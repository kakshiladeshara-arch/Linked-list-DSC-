
class BrowserHistory {
public:

    vector<string> history;
    int curr;

    BrowserHistory(string homepage) {
        history.push_back(homepage);
        curr = 0;
    }

    void visit(string url) {
        curr++;

        history.resize(curr);

        history.push_back(url);
    }

    string back(int steps) {

        curr = max(0, curr - steps);

        return history[curr];
    }

    string forward(int steps) {

        curr = min((int)history.size() - 1, curr + steps);

        return history[curr];
    }
};
