// name: HandleRef::Assign  // src: GUESS (confidence: low) (refcounted ptr copy into handle, stores scale and flag, zeroes +0x10; exact class unclear)
#include "types/BSHandleRefObject.h"
#include "types/BGSProcedureWanderExecState.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
struct BGSAIWorldLocationRefRadius;

namespace {
// Struct_140494e30_handle_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140494e30_handle_2 {
    unsigned char _pad_0[0x20];
    bool unk20;  // 20
};
static_assert(sizeof(Struct_140494e30_handle_2) == 0x21, "Struct_140494e30_handle_2 layout");
}

namespace {
// Struct_140494e30_handle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140494e30_handle {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    float unk14;                        // 14
    unsigned char _pad_18[0x8];
    bool unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140494e30_handle) == 0x28, "Struct_140494e30_handle layout");
}
// Copies a ref-counted pointer into handle; callee sub_140448940 is PackageLocation::CreateLocationRecord.
extern "C" BGSAIWorldLocationRefRadius* BGSAIWorldLocationRefRadius_Allocate(void* ref, float f);  // 140448940

extern "C" long long sub_140494e30(BGSProcedureWanderExecState* handle /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    TESObjectREFR* ptr = obj;  // src: GUESS (high)
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    handle->location = (IAIWorldLocation*)BGSAIWorldLocationRefRadius_Allocate(&ptr, scale);
    long long ret = (long long)ptr;  // src: GUESS (medium)
    if (ptr) {
        BSHandleRefObject* vtblHolder = &static_cast<BSHandleRefObject&>(*ptr);  // src: GUESS (medium)
        long newRefCount = _InterlockedExchangeAdd((volatile long*)&ptr->_refCount, -1) - 1;  // src: GUESS (medium)
        ret = newRefCount;
        if ((newRefCount & 0x3FF) == 0)
            ret = ((long long (*)(void*))(*(const BSHandleRefObject_vtbl**)vtblHolder)->DeleteThis)(vtblHolder);
    }
    *(int*)&handle->delayTimer = 0;
    handle->minDist = scale;
    (((Struct_140494e30_handle_2*)handle)->unk20) = flag;
    return ret;  // src: GUESS (low)
}
