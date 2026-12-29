// name: std::_Tree::_Buynode0  // src: GUESS (confidence: high) (call std::_Allocate(self,1) and copy *self into the 3 qwords of the returned block)
// sub_1412b3b80: call sub_1412b4140(self,1) and copy *self into the 3 qwords of the returned block
extern "C" void* std_Allocate(void* allocator, unsigned long long count);  // 1412b4140

extern "C" unsigned long long* sub_1412b3b80(unsigned long long* allocator /* src: GUESS (medium) */) {
    unsigned long long* r;
    try {
        r = (unsigned long long*)std_Allocate(allocator, 1);
    } catch (...) {
        throw;
    }
    r[0] = *allocator;
    r[1] = *allocator;
    r[2] = *allocator;
    return r;
}
