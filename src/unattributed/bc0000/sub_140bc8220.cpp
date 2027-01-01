// name: ResolveHandleTargetRef  // src: GUESS (confidence: low) (takes handle/target pair, resolves via sub_1405471e0 or a counted ref around sub_1405569c0, then dis)
// sub_140bc8220 -- resolve a handle/target pair: either via sub_1405471e0 (a5 == 0x10000000) or by taking a
// counted reference (CAS refcount, step 0x1000) around sub_1405569c0, then dispatch to sub_140bc4800.
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_140bc7980.h"
#include "types/BSResourceEntry.h"
#include "mem_tag_field_ref_release.h"
struct Opaque_140bc8220_ctx;
struct Opaque_140bc8220_hint;
struct Opaque_140bc8220_v6;
extern "C" {
unsigned BSQueuedResourceCollection_FindOrLoadResource(void*, void*, void*, void*, void*);
void BSTAtomicSmartPointer_CompareExchange_569c0(void*, void*, void*);
void BSFixedString_Release(void*);
void BShkbHkxDB_DBTraits_Create(void*, void*, void*, void*, void*);
}
namespace {
struct Cnt {
    void** vt; /* src: GUESS (low) */
    long long pad; /* src: GUESS (low) */
    volatile long rc; /* src: GUESS (medium) */
};
static __forceinline void Inc(Cnt* o /* src: GUESS (low) */) {
    long old = o->rc, t;  // src: GUESS (low)
    do {
        t = old;
        old = _InterlockedCompareExchange(&o->rc, t + 0x1000, t);
    } while (old != t);
}
static __forceinline void Dec(Cnt* o /* src: GUESS (low) */, Cnt*& cur /* src: GUESS (low) */) {
    long old = o->rc, t, nv;  // src: GUESS (low)
    do {
        t = old;
        nv = t - 0x1000;
        old = _InterlockedCompareExchange(&o->rc, nv, t);
    } while (old != t);
    if ((nv & 0xfffff000) == 0) ((PolymorphicObject*)cur)->DeletingDtor(1);
}
struct Tmp {
    void* p; /* src: GUESS (low) */
    ~Tmp() { BSFixedString_Release(this); }
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_140bc8220(Struct_140bc7980* handle /* src: GUESS (low) */, BSResourceEntry* target /* src: GUESS (medium) */,
                                  Opaque_140bc8220_hint* hint /* src: GUESS (low) */, Opaque_140bc8220_ctx* ctx /* src: GUESS (low) */,
                                  int flags /* src: GUESS (medium) */) {
    Opaque_140bc8220_v6* hintRecord = (Opaque_140bc8220_v6*)(hint);  // src: GUESS (low)
    unsigned result = 1;  // src: GUESS (medium)
    Cnt* ref = 0;  // src: GUESS (medium)
    if (flags == 0x10000000) {
        result = BSQueuedResourceCollection_FindOrLoadResource(handle, target, hint, handle->unk160, &ref);
    } else {
        // take a counted reference on the target's object while the callee runs
        Cnt* streamRef = (Cnt*)target->resourceStream;  // src: GUESS (low)
        Cnt* held = streamRef;  // src: GUESS (low)
        if (held) Inc(held);
        BSTAtomicSmartPointer_CompareExchange_569c0(target, &streamRef, &ref);
        if (held) Dec(held, streamRef);
    }
    Cnt* live = ref;  // src: GUESS (low)
    if (live) {
        Tmp tmp;
        tmp.p = 0;  // src: GUESS (low)
        if (!hintRecord && ((unsigned char (*)(void*, void*))(*(const BSResource__Stream_vtbl**)ref)->DoGetName)(ref, &tmp.p)) hintRecord = (Opaque_140bc8220_v6*)(tmp.p);  // class: RECORDED (receiver seen in the original game)
        BShkbHkxDB_DBTraits_Create(&ref, hintRecord, ctx, &target->loadedObject, &target->loadRequest);
        result = 0;
        live = ref;
    }
    if (live) Dec(live, ref);
    return result;
}
