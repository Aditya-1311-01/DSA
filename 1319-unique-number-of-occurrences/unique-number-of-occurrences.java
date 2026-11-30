class Solution {
    public boolean uniqueOccurrences(int[] arr) {
        int n=arr.length;
        HashMap<Integer,Integer> map=new HashMap<>();

        for(int num:arr){
            map.put(num , map.getOrDefault(num,0)+1);
        }

        HashSet<Integer> s=new HashSet<>();

        for(int key:map.keySet()){
            if(s.contains(map.get(key))){
                return false;
            }
            s.add(map.get(key));
        }

        return true;

        
    }
}