// name: BSTArray<MarkerUsedData,BSTArrayHeapAllocator>::Add<unsigned int,Actor *,float>  // src: LE_MAP (??$Add@IPAVActor@@M@?$BSTArray@UMarkerUsedData@@VBSTArrayHeapAllocator@@@@QAEIIPAVActor@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018d300 -- append a 12-byte timed entry {value, key, expiry} to the BSTArray at `arr` (data +0, slot hint +8, count +0x10):
// reserve a slot, default it, optionally resolve the value through sub_140687400(p3), set key and expiry = base + t.
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/_nested.h"
#include "array_allocator_functor.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14018d300_14018d300_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14018d300_14018d300_el {
    unsigned int actorHandle;                 // 00  src: GUESS (medium)
    int key;                          // 04  src: GUESS (medium)
    unsigned int expireTime;                 // 08  src: GUESS (medium)
};
}
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
namespace {
// the allocator functor retail builds: {vtable, array} (HeapAF from array_allocator_functor.h is an invented C++ class --
// a compiler vtable with empty Alloc/Free -- so the grow callee never allocated)
struct RetailAF {
    void* vt;
    void* arr;
};
}
extern "C" float DAT_14324430c;
extern "C" unsigned long long sub_14018d300(clib::BSTArray<void>* arr /* src: GUESS (high) */, int key /* src: GUESS (medium) */, Actor* sourceLink /* src: GUESS (low) */, float t /* src: GUESS (medium) */) {
    // BSTArrayBase::ReserveSlot: returns slot index, or 0xffffffff on failure
    unsigned i = BSTArrayBase_AddUninitialized(&arr->size, AddrOf(RetailAF{BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)arr}), arr->capacity, 0xc);  // src: GUESS (medium)
    unsigned long long r = i;  // src: GUESS (medium) slot index
    if (i != 0xffffffff) {
        char* d = (char*)arr->data;  // src: GUESS (medium) entry base
        *(unsigned*)&((Struct_14018d300_14018d300_el*)d)[r].actorHandle = 0;
        *(unsigned*)&((Struct_14018d300_14018d300_el*)d)[r].expireTime = 0xff7fffff;
        if (sourceLink != 0) {
            s64 tmp;  // src: GUESS (low)
            // TESObjectREFR::GetHandle-style resolve of the actor into a value pointer
            unsigned* v = ((Actor*)sourceLink)->GetActorHandle((unsigned*)&tmp);  // src: GUESS (low) resolved value pointer
            *(unsigned*)&((Struct_14018d300_14018d300_el*)d)[r].actorHandle = *v;
        }
        ((Struct_14018d300_14018d300_el*)d)[r].key = key;
        *(float*)&((Struct_14018d300_14018d300_el*)d)[r].expireTime = AITimer_fTimer + t;
    }
    return r;
}
