// BSStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStream.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSStream.cpp.
#include "types/MemoryManager.h"
#include "types/BSStream.h"
#include <intrin.h>
#include "types/NiStream.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
struct NiObject;
struct NiStream;
extern "C" void NiPosKey_LoadBinary(void* elem, NiStream* arg);  // 140f6fcc0
extern "C" char vtbl_141a6a110[];
extern "C" char vtbl_1418d7560[];
extern "C" NiObject* NiObject_ctor(NiObject*);  // 140edcbc0
extern "C" void NiRefObject_dtor_13980(void*);  // 140213980
extern "C" bool NiStream_SaveStream(NiStream*);  // 140ee6670
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct RC {
    void** vt;
    volatile long rc;
};
__forceinline void Release(RC* p) {
    if (_InterlockedExchangeAdd(&p->rc, -1) == 1)
        ((void (*)(RC*))p->vt[1])(p);
}
struct ObjBase {
    void* vt;
    long rc;
    __forceinline ObjBase() { NiObject_ctor((NiObject*)this); }
};
struct PtrArray {
    void* arrVt;
    void* arrData;
    unsigned arrUsed;
    unsigned arrCap;
    __forceinline PtrArray() {
        arrUsed = 0;
        arrCap = 0x10000;
        arrData = 0;
        arrVt = vtbl_1418d7560;
    }
    __forceinline ~PtrArray() { NiRefObject_dtor_13980(this); }
};
struct Mid : ObjBase {
    __forceinline Mid() { vt = vtbl_141a6a110; }
};
struct NodeRefs : Mid {
    PtrArray arr;
    static void* operator new(unsigned long long n) {
        return MemoryManager::Instance().Allocate(n, 0, 0);
    }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    __forceinline NodeRefs() {}
};
}

MADE_BY_ARRAY(NiStepPosKey, 0x10, 140f93560, 140f93570);

// sub_140f93010  name: NiStepPosKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiStepPosKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 4.7 above the next one)
// Allocates a count-prefixed array of 16-byte elements, constructs them, and calls sub_140f6fcc0 on each.
unsigned long long* BSStream::CreateFromStream(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f93010);
    made::NiStepPosKey* elements = new made::NiStepPosKey[count];  // src: GUESS (low)
    for (unsigned int i = 0; i < count; i++)
        NiPosKey_LoadBinary((void*)&elements[i], this);
    return (unsigned long long*)elements;
}

// sub_140fd2300  name: BSStream::SaveStream  // src: COMMONLIB (vtable slot 0x10: void SaveStream() override)
// sub_140fd2300 - BSStream::Save1 (NiStream vtable slot 0x10): when the stream has a
// skip-filter set (+0x620), build a fresh BSNodeReferences object (0x28 bytes: NiObject base,
// then an empty NiTPrimitiveArray<NiAVObject*> at +0x10), hold it in the ref-counted pointer at
// +0x628 and register the stream's node references with it (sub_140ee3de0); run the base save
// (sub_140ee6670) and drop the references object again. Returns the base save result.
unsigned int BSStream::SaveStream_140fd2300() {
    SKD_FN(140fd2300);
    if (this->objectRefMap) {
        NodeRefs* n = new NodeRefs;
        RC* old = (RC*)this->nodeReferences;
        if (old != (RC*)n) {
            if (n)
                _InterlockedIncrement(&((RC*)n)->rc);
            *(RC**)&this->nodeReferences = (RC*)n;
            if (old)
                Release(old);
        }
        this->InsertObject((NiSkinPartition*)this->nodeReferences);
    }
    char r = NiStream_SaveStream(this);
    RC* cur = (RC*)this->nodeReferences;
    if (cur) {
        this->nodeReferences = nullptr;
        Release(cur);
    }
    return (unsigned int)(unsigned char)(r);
}
