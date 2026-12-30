// BGSDecalNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDecalNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSDecalNode.cpp.
#include "types/BSTriShape.h"
#include "ref_release.h"
#include "types/BGSDecalNode.h"
#include <stdint.h>
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "types/BSTempEffectSimpleDecal.h"
#include "skd_ints.h"
#include "types/BSTempEffect.h"

namespace {
// Struct_140203480_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140203480_cur {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140203480_cur) == 0x8, "Struct_140203480_cur layout");
}
extern "C" void sub_140203750(void*, void*, bool);
namespace {
// Struct_1402033e0_decalArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402033e0_decalArr {
    void* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402033e0_decalArr) == 0x18, "Struct_1402033e0_decalArr layout");
}
extern "C" long long* BSTArray_RefPtr_erase_03c80(void* arr, void* out, void* it);  // 140203c80
namespace {
struct RelPtr {
    char* o;
    ~RelPtr() {
        if (o) refs::ReleaseAt((NiRefObject*&)o);
    }
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void dtor_14010fd00(void*);
extern "C" char vtbl_1417e16e8[];
struct AllocFn23 {
    void* vt;
    void* arr;
};

// sub_1402033b0  name: BGSDecalNode::RemoveTempDecals  // src: FO4_PDB (?RemoveTempDecals@BGSDecalNode@@QEAAXPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 5.4)
// sub_1402033b0 (SkyrimSE.exe 1.7.104.0): f(this+0x128, &arg, true) where arg is the address-taken 2nd param
void BGSDecalNode::RemoveTempDecals(BSTriShape* x) {
    SKD_FN(1402033b0);
    sub_140203750((char*)&this->decals, &((void*)x), true);
}

// sub_1402033e0  name: BGSDecalNode::RemoveDecal  // src: GUESS (confidence: medium) (erases matching entry from decals array)
// Finds and erases the first occurrence of val in the decals array at +0x128.
long long* BGSDecalNode::RemoveDecal_1402033e0(long long val /* src: GUESS (medium) */) {
    SKD_FN(1402033e0);
    unsigned int loopFlags = 0;  // src: GUESS (low)
    Struct_1402033e0_decalArr* decalArr = (Struct_1402033e0_decalArr*)&this->decals;  // src: GUESS (medium)
    s64* erased = nullptr;  // src: GUESS (medium)
    s64 outVal;  // src: GUESS (low)

    *(unsigned int*)&erased = 0;
    long long* cursor = (this->decals.size != 0) ? (long long*)decalArr->elements : nullptr;  // src: GUESS (high)

    for (int scanning = 1;;) {
        unsigned int count = decalArr->count;  // src: GUESS (medium)
        loopFlags |= 1;
        long long* arrEnd = count ? ((long long*)decalArr->elements + count) : nullptr;  // src: GUESS (medium)
        if (cursor == arrEnd || scanning != 1)
            break;
        loopFlags &= ~1u;
        if (*cursor == val) {
            scanning = 0;
            erased = cursor;
            cursor = (long long*)*BSTArray_RefPtr_erase_03c80(decalArr, &outVal, &erased);  // src: GUESS (low)
        } else {
            ++cursor;
            scanning = 1;
        }
    }
    return cursor;  // src: GUESS (low)
}

// sub_140203480  name: BGSDecalNode::RemoveDecal  // src: GUESS (confidence: medium) (erases obj from self->decals array, then detaches it from the NiNode child list via a key)
// sub_140203480 -- remove first occurrence of obj from child array, then register obj by its key
void BGSDecalNode::RemoveDecal_140203480(char** decal /* src: GUESS (medium) */) {
    SKD_FN(140203480);
    RelPtr spill;  // src: GUESS (low) -- ref-counted holder for the detached key
    spill.o = 0;
    Struct_140203480_cur* cur = 0;  // src: GUESS (medium) -- iterator handed to the erase helper
    char tmp[16];  // src: GUESS (low) -- scratch storage for the erase helper
    unsigned size = this->decals.size;  // src: GUESS (medium) -- element count
    void** iter = size ? (void**)this->decals.data : 0;  // src: GUESS (medium)
    bool searching = true;  // src: GUESS (medium) -- cleared once the match is removed
    for (;;) {
        size = this->decals.size;
        void** iterEnd = size ? (void**)this->decals.data + size : 0;  // src: GUESS (medium)
        if (iter == iterEnd || !searching) break;
        if ((char**)*iter == decal) {
            searching = false;
            cur = (Struct_140203480_cur*)iter;
            iter = (void**)*BSTArray_RefPtr_erase_03c80(&this->decals, tmp, &cur);
        } else {
            ++iter;
        }
    }
    NiAVObject* key = (NiAVObject*)(((void* (*)(void*))(*(void***)decal)[0x148 / 8])(decal));  // src: GUESS (low)
    this->NiNode::DetachChild1(key, &spill.o);
}

// sub_1402036e0  name: BGSDecalNode::AddDecal  // src: GUESS (confidence: medium) (grows the decals array via ReserveSlot, stores the object at the slot, and interlocked-increments it)
// BSTArray<NiRefObject*> push_back with addref (functor dtor on unwind only)
void BGSDecalNode::AddDecal(BSTempEffect* refObject /* src: GUESS (medium) stored into decals (BSTempEffect*) */) {
    SKD_FN(1402036e0);
    AllocFn23 fn;  // src: GUESS (medium) allocator functor for the array grow call
    fn.vt = vtbl_1417e16e8;
    fn.arr = &this->decals;
    unsigned idx;  // src: GUESS (medium) slot index returned by the grow call
    try {
        idx = BSTArrayBase_AddUninitialized(&this->decals.size, &fn, this->decals.capacity, 8);
    } catch (...) {
        dtor_14010fd00(&fn);
        throw;
    }
    if (idx != 0xffffffffu) {
        ((long long*)this->decals.data)[(unsigned long long)idx] = (long long)refObject;
        // addref the stored object (refcount lives at +8)
        if (refObject != nullptr) _InterlockedIncrement((long*)&refObject->_refCount);
    }
}
