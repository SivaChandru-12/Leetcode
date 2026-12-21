static const int N=100005;
class segmenttree{
        vector<int>seg;
        vector<int>arr1;
        public:
        
        segmenttree(const vector<int>&arr)
        {
            arr1=arr;
            if(!arr.empty())
            {
                seg.resize(4*arr.size(),0);
            }
        }
        void build(int node,int start,int end)
    {
        if(start ==end)
        {
            seg[node]=arr1[start];
            return;
        }

        int mid=(start+end)/2;

        build(2*node,start,mid);
        build(2*node+1,mid+1,end);

        seg[node]=seg[2*node]+seg[2*node+1];
    }
   
    
        int query(int node,int start,int end,int l,int r)
        {
            if(start>r||end<l)
            {
                return 0;
            }
            
            if(start>=l&&end<=r)
            {
                return seg[node];
            }
            
            int mid=(start+end)/2;
            
            int left=query(2*node,start,mid,l,r);
            int right=query(2*node+1,mid+1,end,l,r);
            
            return left+right;
            
        }
        void update(int node,int start,int end,int idx,int val)
        {
            if(start==end)
            {
                arr1[idx]=val;
                seg[node]=val;
                return;
            }
            int mid=(start+end)/2;
            if(idx<=mid)
            {
                update(2*node,start,mid,idx,val);
            }
            else
            {
                update(2*node+1,mid+1,end,idx,val);
            }
            seg[node]=(seg[2*node]+seg[2*node+1]);
        }
    };
class NumArray {
    segmenttree st;
    int n;
public:
     NumArray(vector<int>& nums):st(nums),n(nums.size()){
        if(n>0)
        st.build(1,0,n-1);

    }
    
    void update(int index, int val) {
        st.update(1,0,n-1,index,val);
    }
    
    int sumRange(int left, int right) {
        return st.query(1,0,n-1,left,right);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */