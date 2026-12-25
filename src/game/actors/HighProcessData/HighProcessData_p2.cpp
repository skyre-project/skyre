// HighProcessData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HighProcessData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with HighProcessData.cpp.
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/HighProcessData.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" int DAT_14219e55c;
extern "C" float DAT_1420a0118;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
namespace {
struct Ref {
    char* ref;  // src: GUESS (medium) (object whose +0x20 block is a refcounted handle)
    ~Ref() {
        if (ref) {
            char* refCountBlock = ref + 0x20;  // src: GUESS (low) (refcount block at +0x20)
            if ((((unsigned)_InterlockedExchangeAdd((long*)&((NiRefObject*)refCountBlock)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)refCountBlock)->DeleteThis();
        }
    }
};
}
extern "C" unsigned int* CreateRefHandle(void* out, TESObjectREFR* obj);  // 14017e640

// sub_14071ea00  name: HighProcessData::RefreshHeadTrackTarget  // src: GUESS (confidence: medium) (refreshes head track cache from 6-slot table)
// sub_14071ea00 -- refresh cached handle/colour block from the 6-slot handle table (+0x140..+0x154,
// validity flags at +0x158..), looks the resolved handle up and copies a vec3 out of the object.
void HighProcessData::RefreshHeadTrackTarget() {
    SKD_FN(14071ea00);
    s64 idx = 5;  // src: GUESS (medium)
    int* slot = (int*)&this->headTrackTarget[5];  // src: GUESS (medium)
    int handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
    do {
        if (handle != BSUntypedPointerHandle_16_10_hNull) break;
        if (this->headTracked[idx]) handle = *slot;
        slot = slot - 1;
        idx = idx - 1;
    } while (-1 < idx);
    if ((int)this->lastTarget != handle) {
        this->forceRotate = 0;
        this->lastTarget = handle;
        TESObjectREFR* resolvedRef = 0;  // src: GUESS (medium)
        // BSPointerHandle::GetAndInvalidate: resolves the handle, returning a ref with a held count
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &resolvedRef);
        Ref guard;  // src: GUESS (low)
        guard.ref = (char*)resolvedRef;
        if (resolvedRef) {
            float scratch[6];  // src: GUESS (low)
            int* pos = (int*)resolvedRef->GetLookingAtLocation(scratch);  // src: GUESS (low)
            *(int*)&this->headTrackTargetOffset.x = pos[0];
            *(int*)&this->headTrackTargetOffset.y = pos[1];
            *(int*)&this->headTrackTargetOffset.z = pos[2];
        }
        *(int*)&this->headTrackTargetOffsetTimer = 0;
        this->headTrackHoldOffsetHoldTimer = fAIHeadTrackDialogueStayInOffsetMin;
    }
}

// sub_14071f9c0  name: HighProcessData::SetHeadTrackTarget  // src: GUESS (confidence: medium) (writes headTracked[idx] and headTrackTarget[idx])
// sub_14071f9c0 -- set slot idx: store "is type 0x3e" flag at +0x158+idx, store the object's handle
// (or the null handle) at +0x140+idx*4, and refresh via sub_14071ea00 if flagged.
void HighProcessData::SetHeadTrackTarget(int idx /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(14071f9c0);
    bool flag;  // src: GUESS (medium)
    int h;  // src: GUESS (medium)
    TESObjectREFR* t = 0;  // src: GUESS (medium)
    if (obj) {
        if (obj->formType == 0x3e) t = obj;
        if (t) {
            flag = 1;
            goto have;
        }
    }
    flag = 0;
have:
    this->headTracked[idx] = flag;
    if (!obj || (obj->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&h, obj);
    } else {
        h = BSUntypedPointerHandle_16_10_hNull;
    }
    this->headTrackTarget[idx] = h;
    if (flag) this->RefreshHeadTrackTarget();
}
