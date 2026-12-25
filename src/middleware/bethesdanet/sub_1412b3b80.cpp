// name: std::_Tree::_Buynode0  // src: GUESS (confidence: high) (call std::_Allocate(self,1) and copy *self into the 3 qwords of the returned block)
// sub_1412b3b80: call sub_1412b4140(self,1) and copy *self into the 3 qwords of the returned block
extern "C" void* std_Allocate(void* a1, unsigned long long a2);  // 1412b4140

extern "C" unsigned long long* sub_1412b3b80(unsigned long long* a1) {
    unsigned long long* r;
    try {
        r = (unsigned long long*)std_Allocate(a1, 1);
    } catch (...) {
        throw;
    }
    r[0] = *a1;
    r[1] = *a1;
    r[2] = *a1;
    return r;
}
