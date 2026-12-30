// name: AddRecordToGlobalArray  // src: GUESS (confidence: low) (appends 0x28-byte record to global BSTArray via ReserveSlot, addrefs payload at +8, then cleans up l)
// sub_14050af30: TLS-tagged append of a 0x28-byte refcounted record to global array, then cleanup of last element.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14050af30_DAT_1431f4e10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050af30_DAT_1431f4e10_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14050af30_DAT_1431f4e10_el) == 0x28, "Struct_14050af30_DAT_1431f4e10_el layout");
}

namespace {
// Struct_14050af30_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050af30_payload {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050af30_payload) == 0x10, "Struct_14050af30_payload layout");
}

// Opaque_14050af30_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050af30_payload;

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" long long BGSDistantTreeBlock_AllocateStaticDataForTreeType(void* elem);  // 14050c410

extern "C" char DAT_1417e16e8[];
extern "C" void* DAT_1431f4e10;
extern "C" unsigned DAT_1431f4e20;
extern "C" unsigned DAT_1431f4e18;
extern "C" unsigned DAT_14369a278;

namespace {

struct Rec {
    unsigned w[7];
    void* p;
};

struct Functor {
    void* vt;
    void** data;
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned v) {
        char* tls = *(char**)((char*)__readgsqword(0x58) + (size_t)g_tls_index * 8);  // src: GUESS (medium) per-thread base of tag slot
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};

}  // namespace

extern "C" long long sub_14050af30(Rec* src /* src: GUESS (high) */) {
    TagScope tag(0x57);  // src: GUESS (medium) RAII guard that sets and restores the TLS tag
    Functor f;  // src: GUESS (medium) allocator functor passed to ReserveSlot
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.data = &BSTArray_BGSDistantTreeBlock_TreeTypes;
    unsigned idx = BSTArrayBase_AddUninitialized(&g_BGSDistantTreeBlock_BSTArrayBase, &f, g_AddRecordToGlobalArray_int, 0x28);  // src: GUESS (medium) slot index returned by ReserveSlot
    if (idx != 0xFFFFFFFFu) {
        Rec* dst = (Rec*)BSTArray_BGSDistantTreeBlock_TreeTypes + idx;  // src: GUESS (medium) new element slot
        dst->w[0] = src->w[0];
        dst->w[1] = src->w[1];
        dst->w[2] = src->w[2];
        dst->w[3] = src->w[3];
        dst->w[4] = src->w[4];
        dst->w[5] = src->w[5];
        dst->w[6] = src->w[6];
        dst->p = src->p;
        Opaque_14050af30_payload* payload = (Opaque_14050af30_payload*)src->p;  // src: GUESS (medium) refcounted object pointer
        if (payload)
            _InterlockedIncrement((volatile long*)((Struct_14050af30_payload*)payload)->refCount);  // addref at +8
        dst->p = payload;
    }
    unsigned last = g_BGSDistantTreeBlock_BSTArrayBase - 1;  // src: GUESS (medium) index of last element
    return BGSDistantTreeBlock_AllocateStaticDataForTreeType(((Struct_14050af30_DAT_1431f4e10_el*)BSTArray_BGSDistantTreeBlock_TreeTypes)[(size_t)last].unk00);
}
