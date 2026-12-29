// name: BSTArray_Entry::push_back  // src: GUESS (confidence: high) (reserves a slot via BSTArrayBase::ReserveSlot then copy-constructs Entry into it)
// sub_14127a730: BSTArray<Entry>::push_back (64-byte element with base Rec + uint64 + BSString)
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct BSStr;
struct Rec;
struct IAllocatorFunctor;
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];

namespace {

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    ~IAllocatorFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct Rec {
    char pad[0x28];
    __forceinline Rec(const Rec& rhs) {
        BSPlatform_ContentId_ContentId_Copy(this, &rhs);
    }
    __forceinline ~Rec() {}
};

struct BSStr {
    const char* data;
    uint32_t lenAndCap;
    __forceinline BSStr(const BSStr& rhs) : data(0), lenAndCap(0) {
        const char* s = rhs.data ? rhs.data : str_Empty_19;
        BSString_Set_0d710(this, s, 0);
    }
    __forceinline ~BSStr() {}
};

struct Entry : Rec {
    uint64_t field28;
    BSStr str;
    __forceinline Entry(const Entry& rhs)
        : Rec(rhs), field28(rhs.field28), str(rhs.str) {}
};

struct ArrayHeader {
    Entry* data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
};

}  // namespace

extern "C" unsigned sub_14127a730(ArrayHeader* array /* src: GUESS (medium) */, const Entry* item /* src: GUESS (medium) */) {
    unsigned idx;
    {
        IAllocatorFunctor fn;
        fn.vtbl = vtbl_1417e16e8;
        fn.alloc = array;
        idx = BSTArrayBase_AddUninitialized(&array->size, &fn, array->cap, 0x40u);
    }
    Entry* slot = &array->data[idx];
    __assume(slot != 0);
    new (slot) Entry(*item);
    return idx;
}
