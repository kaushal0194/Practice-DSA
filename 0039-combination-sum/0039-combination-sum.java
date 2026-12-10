class Solution {
    public List<List<Integer>> combinationSum(int[] candidates, int target) {
        List<List<Integer>> list=new ArrayList<>();
        Arrays.sort(candidates);
        solve(list,new ArrayList<>(),candidates,target,0);
        return list;
    }
    void solve(List<List<Integer>> list,List<Integer> templist,int[] nums,int target,int start){
        if(target<0) return;
        else if(target==0){
            list.add(new ArrayList<>(templist));
        }
        for(int i=start;i<nums.length;i++){
            templist.add(nums[i]);
            solve(list,templist,nums,target-nums[i],i);
            templist.remove(templist.size()-1);
        }
    }
}