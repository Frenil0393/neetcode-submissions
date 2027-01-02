class PeekingIterator : public Iterator {
private:
    bool cached = false;
    int value;

public:
    PeekingIterator(const vector<int>& nums) : Iterator(nums) {
    }

    int peek() {
        if (!cached) {
            value = Iterator::next();
            cached = true;
        }
        return value;
    }

    int next() {
        if (cached) {
            cached = false;
            return value;
        }
        return Iterator::next();
    }

    bool hasNext() const {
        return cached || Iterator::hasNext();
    }
};