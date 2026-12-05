class Twitter {
public:
    vector<pair<int,int>> tweets;
    unordered_map<int, unordered_set<int>> following;
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        tweets.push_back({userId,tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        int a=0;
        int b=tweets.size()-1;
        vector<int> ans;
        while( b>=0 && a<10){
            if(tweets[b].first == userId || following[userId].count(tweets[b].first)){
                a++;
                ans.push_back(tweets[b].second);
            }
            b--;
        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */