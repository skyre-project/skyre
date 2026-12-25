// BNetAccountInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BNetAccountInfo.h
#include "types/BNetAccountInfo.h"
#include <stdint.h>
extern "C" void FreeBlockAndNull(void** pp);
extern "C" void BSTArrayBase_dtor_e0ca0();
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);
extern "C" void BSTArrayHeapAllocator_dtor();
// 140ce0f30
namespace {
struct StrField {
    void* p[2];
    __forceinline ~StrField() {
        FreeBlockAndNull(p);
    }
};

struct ArrAlloc {
    void* p[2];
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrField {
    ArrAlloc alloc;
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArrField() {
        if (alloc.p[0]) {
            BSTArrayHeapAllocator_Deallocate(alloc.p);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct AccountObj {
    StrField s0;
    StrField s1;
    char flag;
    char pad[7];
    ArrField arr;
};
}

// sub_1405758f0  name: BNetAccountInfo::~BNetAccountInfo  // src: GUESS (confidence: medium) (runs member destructors in place two string fields, array with allocator, storage not freed; class n)
// sub_1405758f0: destructor for BNet account creation / info struct
void BNetAccountInfo::Destruct_1405758f0() {
    SKD_FN(1405758f0);
    AccountObj* self /* src: GUESS (high) */ = (AccountObj*)this;
    // Runs the member destructors in place; the storage is not freed here.
    self->AccountObj::~AccountObj();
}
