// name: std::vector<0x60>::_Buy  // src: GUESS (confidence: high) (reserve n 0x60-byte elements into a {begin,cur,end} triple; returns true on allocation)
// sub_1412734c0: reserve n 0x60-byte elements into a {begin,cur,end} triple; returns true on allocation
#include <stddef.h>
extern "C" __declspec(noreturn) void std_vector_Xlen_74180(void* a1);
extern "C" void* (*alloc_143356368)(size_t size);  // the allocator the library was given

extern "C" char sub_1412734c0(void** self /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (low) */) {
    self[0] = 0;
    self[1] = 0;
    self[2] = 0;
    if (capacity) {
        if (capacity > 0x2AAAAAAAAAAAAAAull)
            std_vector_Xlen_74180(self);
        unsigned long long sz = 0x60ull * capacity;
        void* p = alloc_143356368(sz);
        self[0] = p;
        self[1] = p;
        self[2] = (char*)self[0] + sz;
        return 1;
    }
    return 0;
}
