class Solution {
    public List<List<Integer>> subsets(int[] nums) {
        Arrays.sort(nums);
        List<List<Integer>> ans=new ArrayList<>();
        solve(ans,new ArrayList<>(),nums,0);
        return ans;
    }
    void solve(List<List<Integer>> ans,List<Integer> templist,int[] arr,int start){
        ans.add(new ArrayList<>(templist));
        for(int i=start;i<arr.length;i++){
            templist.add(arr[i]);
            solve(ans,templist,arr,i+1);
            templist.remove(templist.size()-1);
        }
    }
}