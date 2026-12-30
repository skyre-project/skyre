// name: BGSRefAlias::ResolveAndSetRef  // src: GUESS (confidence: low) (resolves a ref via handle lookup, swaps it into holder+0x78+0xB0 with refcount handling, falls back )
// sub_1404339b0: resolves a ref via sub_14032d630/sub_140eb1380/sub_1401a44d0, swaps it into a3->0x78->0xB0 with refcount handling.
#include "types/NiSourceTexture.h"
#include "types/NiRefObject.h"
#include "types/BGSTextureSet.h"
#include <intrin.h>
#include "types/TESTexture.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TES;

namespace {
// Struct_1404339b0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404339b0_target;
struct Struct_1404339b0_holder {
    unsigned char _pad_0[0x78];
    Struct_1404339b0_target* material;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1404339b0_holder) == 0x80, "Struct_1404339b0_holder layout");
// Struct_1404339b0_target: a record only this function uses (the object at holder+0x78; its texture ref at +0xB0); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1404339b0_target {
    unsigned char _pad_0[0xB0];
    NiRefObject* ref;  // B0  texture ref  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404339b0_target) == 0xB8, "Struct_1404339b0_target layout");
// Opaque_1404339b0_ctx: an object the code only passes on, never accesses (unused first argument); src: SHAPE (opaque placeholder, class not known)
struct Opaque_1404339b0_ctx;
}

extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" void TES_CreateTextureImage(TES* a, void* b, void* pp, void* c, unsigned char flag);  // 1401a44d0
extern "C" TES* DAT_1432303b8;
extern "C" NiSourceTexture* DAT_143336428;

extern "C" long long sub_1404339b0(Opaque_1404339b0_ctx* ctx /* src: GUESS (low) */, BGSTextureSet* refSource /* src: GUESS (medium) */, Struct_1404339b0_holder* holder /* src: GUESS (medium) */) {
    void* refPtr[3];  // src: GUESS (medium) out-param slot for the resolved ref
    NiRefObject* newRef;  // src: GUESS (medium) ref being swapped in
    Struct_1404339b0_target* ret;  // src: GUESS (medium) return value
    NiSourceTexture* globalRef;  // src: GUESS (low) global ref fallback
    NiRefObject* oldRef;  // src: GUESS (medium) ref previously stored in holder
    (void)ctx;
    refPtr[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    refPtr[0] = 0;
    ret = (Struct_1404339b0_target*)refSource->GetTESTexture(3);  // src: GUESS (low)
    if (!ret) goto L12;
    {
        clib::BSFixedString* refSlot = &((TESTexture*)ret)->textureName;  // src: GUESS (medium) (sub_14032d630 = the texture set's TESTexture for index 3)
        ret = (Struct_1404339b0_target*)BSFixedString_length(refSlot);  // src: GUESS (low)
        if (!(int)(long long)ret) goto L12;
        TES_CreateTextureImage(g_tes, *(void**)refSlot, refPtr, (void*)1, 1);
    }
    newRef = (NiRefObject*)refPtr[0];
    if (!refPtr[0]) {
        // no resolved ref: fall back to the global ref, taking a reference on it
        globalRef = g_pNiSourceTexture_8;
        if (globalRef) {
            _InterlockedIncrement((volatile long*)&globalRef->_refCount);
            newRef = globalRef;
            refPtr[0] = globalRef;
        }
    }
    ret = holder->material;
    oldRef = ret->ref;
    if ((volatile long*)oldRef != (volatile long*)newRef) {
        // take a reference on the new ref before publishing it, then release the old one
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        ret->ref = newRef;
        if (oldRef) {
            ret = (Struct_1404339b0_target*)(unsigned long long)(unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);
            if ((int)(long long)ret == 1)
                oldRef->DeleteThis();
        }
        goto L12;
    }
    goto L13;
L12:
    newRef = (NiRefObject*)refPtr[0];
L13:
    // drop the local reference taken on newRef
    if (newRef) {
        if (_InterlockedExchangeAdd((volatile long*)&newRef->_refCount, -1) == 1)
            newRef->DeleteThis();
    }
    return (long long)ret;  // src: GUESS (low)
}
