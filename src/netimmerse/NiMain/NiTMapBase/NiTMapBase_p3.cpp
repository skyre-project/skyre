// NiTMapBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTMapBase.h
#include "types/NiRefObject.h"
#include "types/NiTMapBase.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402d6430_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d6430_dst {
    unsigned char _pad_0[0x8];
    unsigned int key;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* multiBoundNode;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d6430_dst) == 0x18, "Struct_1402d6430_dst layout");
}
extern "C" void BSTHashMap_Clear_d5ba0(void* self);  // 1402d5ba0
extern "C" void crt_NiFree(const char* str);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141824460[];
extern "C" char DAT_1418242e0[];
extern "C" void BSTHashMap_Clear_d5c50(void* self);  // 1402d5c50
extern "C" char DAT_1418243e0[];
extern "C" void NiTPointerMap_RemoveAll_d5db0(void* self);  // 1402d5db0

// sub_1402d36b0  name: NiTMapDFALL::~NiTMapDFALL  // src: GUESS (confidence: medium) (scalar deleting dtor: resets vtbl, runs base and member teardown, conditionally frees 0x20 bytes)
// Scalar deleting dtor for NiTMap-DFALL object: set vtbl, base dtor, member dtor, optional sized free(0x20).
NiTMapBase* NiTMapBase::Destruct_1402d36b0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1402d36b0);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = NiTMapBase_BSUntypedPointerHandle_20_6_vftable_2;  // reset vtbl to this class before base/member teardown
    BSTHashMap_Clear_d5ba0(self);
    crt_NiFree((char*)self[2]);
    if (flags & 1)  // bit 0 = free the storage (sized delete, 0x20 bytes)
        operator_delete_sized(self, 0x20);
    return (NiTMapBase*)self;
}

// sub_1402d3710  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets vtable, calls base dtor, frees owned member at self[2], conditionally frees the object flags bi)
// sub_1402d3710: NiTMapBase<DFALL<...TESForm*...>> scalar-deleting-style dtor: set vtbl, base dtor, free member, optional delete(0x20)
NiTMapBase* NiTMapBase::DeletingDtor_TESForm(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1402d3710);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = NiTMapBase_BSUntypedPointerHandle_20_6_vftable;
    BSTHashMap_Clear_d5c50(self);
    // free the owned member, then optionally free this object (bit 0 of flags)
    crt_NiFree((char*)self[2]);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20u);
    return (NiTMapBase*)self;
}

// sub_1402d37d0  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (vtable store, base dtor call, member release, and flag-bit-0 conditional free scalar deleting dtor)
// Scalar deleting dtor for NiTMapBase<...BSMultiBoundNode> map: vtbl store, base dtor, release member +0x10, optional free(this,0x20).
NiTMapBase* NiTMapBase::DeletingDtor_TESObjectREFR_BSMultiBoundNode(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402d37d0);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        *self = NiTMapBase_6_NiPointer_BSMultiBoundNode_vftable;
        NiTPointerMap_RemoveAll_d5db0(self);
        crt_NiFree((char*)self[2]);
        // bit 0 of flags: also free the object's storage
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x20);
        return (NiTMapBase*)self;
    } catch (...) {
        throw;
    }
}

// sub_1402d6430  name: NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiPointer<BSMultiBoundNode> > >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiPointer<BSMultiBoundNode> >::SetValue  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiPointer<BSMultiBoundNode> > >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiPointer<BSMultiBoundNode> >; the LE vtables of the classes with this slot have it there)
__int64 NiTMapBase::SetValue(char* dst /* src: GUESS (medium) */, unsigned int* srcValue /* src: GUESS (medium) */, __int64* srcPtr /* src: GUESS (medium) */) {
    SKD_FN(1402d6430);
    ((Struct_1402d6430_dst*)dst)->key = *srcValue;
    volatile long* oldObj = *(volatile long**)&((Struct_1402d6430_dst*)dst)->multiBoundNode;  // src: GUESS (medium)
    __int64 ret = *srcPtr;  // src: GUESS (medium)
    if ((__int64)oldObj != ret) {
        // Take a reference on the new object before storing it.
        if (ret)
            _InterlockedIncrement((volatile long*)(ret + 8));
        *(__int64*)&((Struct_1402d6430_dst*)dst)->multiBoundNode = ret;
        // Drop the reference on the old object; free it when the count reaches zero.
        if (oldObj) {
            ret = (unsigned int)_InterlockedExchangeAdd(oldObj + 2, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    volatile long* newObj = (volatile long*)*srcPtr;  // src: GUESS (medium)
    if (*srcPtr) {
        // Release the extra reference taken on the source object; free it on last release.
        if (_InterlockedExchangeAdd(newObj + 2, -1) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)newObj)->DeleteThis)(newObj);
    }
    return ret;  // src: GUESS (low)
}
