// name: BSTArray<NiPointer<TESObjectREFR>,BSTArrayHeapAllocator>::Add<TESObjectREFR *>  // src: FO4_PDB (??$Add@PEAVTESObjectREFR@@@?$BSTArray@V?$NiPointer@VTESObjectREFR@@@@VBSTArrayHeapAllocator@@@@QEAAIPEAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 22.3, 13.9 above the next one)
// sub_1402db7c0 -- BSTArray<T*, heap> push with AddRef (rc at +0x28).
#include "types/TESObjectREFR.h"
#include "mem_tag_ref8_release_rwlock.h"

namespace {
// Struct_1402db7c0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1402db7c0_a0 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}
extern "C" void sub_1402db7c0(long long* self, TESObjectREFR* val /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    AllocFunctor fn = {vtbl_1417e16e8, self};
    unsigned idx = BSTArrayBase_AddUninitialized(self + 2, &fn, ((Struct_1402db7c0_a0*)self)->unk08, 8);
    if (idx != 0xffffffffu) {
        ((TESObjectREFR**)(*self))[(unsigned long long)idx] = val;
        // AddRef: refcount lives at offset 0x28 (_refCount)
        if (val) _InterlockedIncrement((volatile long*)&val->_refCount);
    }
}
