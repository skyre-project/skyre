// name: BSTArray::BSTArray  // src: GUESS (confidence: high) (runs the allocator and array base constructors; paired with the BSTArray destructor for the navmesh grid cells)
#include <new>

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

namespace {
struct Mem {
    __forceinline Mem() { BSTArrayBase_ctor(this); }
    ~Mem() {}
};
struct Base {
    char d[0x10];
    __forceinline Base() { BSTArrayHeapAllocator_ctor(this); }
    ~Base() {}
};
struct Obj : Base {
    Mem m;
    Obj() {}
};
}

// Construct object in place: base init at +0, member init at +0x10; returns self.
extern "C" char* sub_1411de870(char* self /* src: GUESS (high) */) {
    __assume(self != 0);
    new (self) Obj();
    return self;  // src: GUESS (low)
}
