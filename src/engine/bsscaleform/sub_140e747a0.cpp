// name: BSScaleform::ObjectMap::TryAddEntry  // src: GUESS (confidence: low) (map at self+0x18 checked for key, inserts a new record only on miss, returns success flag)
// sub_140e747a0: map lookup on a1+0x18 keyed by a2; on miss, builds a record from a3 and a4-a7 via sub_140e748f0 with refcount releases.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct GString;

// Opaque_140e747a0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e747a0_key;

// Opaque_140e747a0_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e747a0_source;

// Opaque_140e747a0_srcRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e747a0_srcRef;

namespace {
// Struct_140e747a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e747a0_self {
    unsigned char _pad_0[0x18];
    void* stringMap;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e747a0_self) == 0x20, "Struct_140e747a0_self layout");
}

extern "C" void* GString_ctor_fc990(void* self, void* a2);  // 140cfc990
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" long long BSTCaseInsensitiveStringMap_GetValuePtr(void* map, void* key);  // 140e744b0
extern "C" unsigned long long HashMap_FindOrInsert_748f0(void* map, void* key, void* out);  // 140e748f0
extern "C" void* DAT_143275ae0;

namespace {
__forceinline void release_ref(unsigned long long p, long d) {
    if (_InterlockedExchangeAdd((volatile long*)((p & 0xFFFFFFFFFFFFFFFCull) + 8), d) + d == 0) {
        void* o = GMemory_pGlobalHeap;
        ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, (void*)(p & 0xFFFFFFFFFFFFFFFCull));
    }
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140e747a0(Struct_140e747a0_self* self /* src: GUESS (high) */, Opaque_140e747a0_key* key /* src: GUESS (medium) */, Opaque_140e747a0_source* source /* src: GUESS (medium) */, int extra /* src: GUESS (low) */, float valA /* src: GUESS (low) */, float valB /* src: GUESS (low) */, float valC /* src: GUESS (low) */) {
    // splitlocal_fix: retail stack record rsp+0x28..0x40 {sourceString +0x0, firstFloat +0x8, secondFloat +0xc, thirdFloat +0x10, extraCode +0x14} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x8 + 0x20];
    using slf_v13_t0 = unsigned long long;
    slf_v13_t0& sourceString = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);
    static_assert(sizeof(slf_v13_t0) <= 0x8, "splitlocal_fix: sourceString overruns its retail slot");
    using slf_v13_t1 = float;
    slf_v13_t1& firstFloat = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x8);
    static_assert(sizeof(slf_v13_t1) <= 0x4, "splitlocal_fix: firstFloat overruns its retail slot");
    using slf_v13_t2 = float;
    slf_v13_t2& secondFloat = *reinterpret_cast<slf_v13_t2*>(slf_v13 + 0x8 + 0xc);
    static_assert(sizeof(slf_v13_t2) <= 0x4, "splitlocal_fix: secondFloat overruns its retail slot");
    using slf_v13_t3 = float;
    slf_v13_t3& thirdFloat = *reinterpret_cast<slf_v13_t3*>(slf_v13 + 0x8 + 0x10);
    static_assert(sizeof(slf_v13_t3) <= 0x4, "splitlocal_fix: thirdFloat overruns its retail slot");
    using slf_v13_t4 = int;
    slf_v13_t4& extraCode = *reinterpret_cast<slf_v13_t4*>(slf_v13 + 0x8 + 0x14);
    static_assert(sizeof(slf_v13_t4) <= 0x4, "splitlocal_fix: extraCode overruns its retail slot");
    unsigned long long tmpRef /* src: GUESS (low) */, keyRef /* src: GUESS (medium) */;
    char result /* src: GUESS (medium) */;
    long minusOne /* src: GUESS (high) */ = -1;
    if (!self->stringMap || !key)
        return 0;
    GString_ctor_fc990(&keyRef, key);
    if (BSTCaseInsensitiveStringMap_GetValuePtr(self->stringMap, &keyRef)) {
        result = 0;
    } else {
        Opaque_140e747a0_srcRef* srcRef /* src: GUESS (low) */ = (Opaque_140e747a0_srcRef*)GString_ctor_fc990(&tmpRef, source);
        GString_ctor_fc640((GString*)&sourceString, srcRef);
        firstFloat = valA;
        thirdFloat = valC;
        secondFloat = valB;
        extraCode = extra;
        release_ref(tmpRef, minusOne);
        HashMap_FindOrInsert_748f0(self->stringMap, &keyRef, &sourceString);
        result = 1;
        release_ref(sourceString, minusOne);
    }
    release_ref(keyRef, minusOne);
    return result;
}
