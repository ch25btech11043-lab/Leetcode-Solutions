class Twitter {
public:
    struct Tweet {
        int tweetId;
        int time;
        Tweet* next;

        Tweet(int id, int t) {
            tweetId = id;
            time = t;
            next = nullptr;
        }
    };

    unordered_map<int, Tweet*> tweets;
    unordered_map<int, unordered_set<int>> following;
    int timer = 0;

    Twitter() {
        
    }

    void postTweet(int userId, int tweetId) {
        Tweet* node = new Tweet(tweetId, timer++);

        node->next = tweets[userId];
        tweets[userId] = node;
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, Tweet*>> pq;
        vector<int> ans;

        if(tweets[userId]) {
            pq.push({tweets[userId]->time, tweets[userId]});
        }

        for(auto user : following[userId]) {
            if(tweets[user]) {
                pq.push({tweets[user]->time, tweets[user]});
            }
        }

        while(!pq.empty() && ans.size() < 10) {
            auto curr = pq.top();
            pq.pop();

            Tweet* node = curr.second;
            ans.push_back(node->tweetId);

            if(node->next) {
                pq.push({node->next->time, node->next});
            }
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