
    class Solution{
    public:
        vector <int> boundary(TreeNode* root){
            vector<int>s;
            if(root==NULL){
                return s;
            }
            if(!isleaf(root)) s.push_back(root->data);
            addleftbowndary(root,s);
            addleaves(root,s);
            addrightbowndary(root,s);
            return s;

        }
        void addleftbowndary(TreeNode*root,vector<int>&s){
            TreeNode* node=root->left;
            while(node){
                if(!isleaf(node)){
                    s.push_back(node->data);
                }
                if(node->left){
                    node=node->left;
                }
                else{
                    node=node->right;
                }
            }
        }
        void addrightbowndary(TreeNode*root,vector<int>&s){
            TreeNode*node1=root->right;
            vector<int>temp;
            while(node1){
                if(!isleaf(node1)){
                    temp.push_back(node1->data);
                }
                 if(node1->right){
                    node1=node1->right;
                }
                else{
                    node1=node1->left;
                }
            }
            for(int i=temp.size()-1;i>=0;i--){
                s.push_back(temp[i]);
            }

        }
        void addleaves(TreeNode* root,vector<int>&s){
            if(isleaf(root)){
                s.push_back(root->data);
            }
            if(root->left) addleaves(root->left,s);
            if(root->right) addleaves(root->right,s);
        }
        bool isleaf(TreeNode* root){
            if(root->left==NULL && root->right==NULL){
                return true;
            }
            return false;
        }
        
    };