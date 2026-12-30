#include <stddef.h>
#include "global_names.h"  // global names
// name: CombatGroup::NotifyMembers  // src: GUESS (confidence: low) (iterates a pointer array at +0x30 count +0x40, calls element vfunc+0x18 with context and index; owne)
// sub_141225c40: calls vfunc+0x18 on each element of this->array (count at +0x40) via a scrap-array temp.

namespace {
// Struct_141225c40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141225c40_self {
    unsigned char _pad_0[0x30];
    void* entries;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int count;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141225c40_self) == 0x48, "Struct_141225c40_self layout");
}
struct ScrapArray;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
struct ScrapTmp {
    int v[2];  // BSTArrayBase size block: +0x18 of the scrap array below
    __forceinline ScrapTmp() { BSTArrayBase_ctor(this); }
    __forceinline ~ScrapTmp() { BSTArrayBase_dtor_e0ca0(this); }
};
}

extern "C" void sub_141225c40(void* owner /* src: GUESS (low) */, void* context /* src: GUESS (low) */) {
    Struct_141225c40_self* self = (Struct_141225c40_self*)owner;  // src: GUESS (medium) object the function works on
    unsigned int count = self->count;  // src: GUESS (medium) element count at +0x40
    if (count) {
        // ONE BSScrapArray (retail SP-0x30): {ScrapHeap, data, capacity} hdr +0, size block tmp +0x18 (retail passes
        // array+0x18 to 0970/09f0/0ca0); they were separate locals
        struct {
            struct {
                __int64 lo;
                __int64 hi;
                int c;
            } h;
            ScrapTmp t;
        } scrap;  // src: GUESS (medium)
        static_assert(sizeof(scrap) == 0x20, "BSScrapArray");
        auto& hdr = scrap.h;  // src: GUESS (medium)
        hdr.lo = 0;
        hdr.hi = 0;
        hdr.c = 0;
        ScrapTmp& sizeBlk = scrap.t;  // src: GUESS (medium)
        sizeBlk.v[0] = 0;
        void** args[2];  // src: GUESS (low)
        args[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        args[1] = (void**)&hdr;
        char ok = BSTArrayBase_InitialReserve(&sizeBlk, args, count, 1u);  // src: GUESS (low) nonzero on success
        args[0] = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
        sizeBlk.v[0] = ok ? (int)count : sizeBlk.v[0];
        ptrdiff_t index = 0;  // src: GUESS (medium)
        __int64 byteOffset = 0;  // src: GUESS (medium)
        while (count) {
            void* element = *(void**)((char*)self->entries + byteOffset);  // src: GUESS (medium) array element
            (*(void (**)(void*, void*, __int64))(*(char**)element + 0x18))(element, context, index + hdr.hi);
            ++index;
            byteOffset += 8;
            --count;
        }
        if (hdr.hi) {
            BSScrapArrayAllocator_Deallocate(&hdr);
            sizeBlk.v[0] = 0;
        }
    }
}
