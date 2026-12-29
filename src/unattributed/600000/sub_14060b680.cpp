// name: DestroyThreeBSTArrayContainer  // src: GUESS (confidence: low) (thin wrapper calling the inlined ~Obj on three BSTArray members; owner class unidentified)
// sub_14060b680: destructor for container with three BSTArray members
#include <stdint.h>

extern "C" void ClearContentFileEntries(void* array);  // 14060ca70
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {
struct ArrAlloc {
    void* data;
    void* alloc;
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct Arr : ArrAlloc {
    unsigned int size;
    unsigned int pad;
    __forceinline ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Obj {
    void* vtbl;
    Arr a0;
    Arr a1;
    long long field38;
    Arr a2;
    __forceinline ~Obj() {
        ClearContentFileEntries(&a0);
        field38 = -1;
    }
};
}  // namespace

extern "C" void sub_14060b680(Obj* self /* src: GUESS (high) */) {
    self->Obj::~Obj();
}
