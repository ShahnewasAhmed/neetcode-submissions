class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> nums;
        for(auto ele: tokens){
            if(ele == "+" && nums.size()>=2){
                int a = nums.top();
                nums.pop();
                int b = nums.top();
                nums.pop();
                int add = a+b;
                nums.push(add);
            }
            else if(ele == "-" && nums.size()>=2){
                int a = nums.top();
                nums.pop();
                int b = nums.top();
                nums.pop();
                int minus = b-a;
                nums.push(minus);
            }
            else if(ele == "*" && nums.size()>=2){
                int a = nums.top();
                nums.pop();
                int b = nums.top();
                nums.pop();
                int prod = a*b;
                nums.push(prod);
            }
            else if(ele == "/" && nums.size()>=2){
                int a = nums.top();
                nums.pop();
                int b = nums.top();
                nums.pop();
                int div = b/a;
                nums.push(div);
            }
            else nums.push(stoi(ele));
        }
        return nums.top();
    }
};
