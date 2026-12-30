// OwnedController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OwnedController.h
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/OwnedController.h"
#include <intrin.h>
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405dc0c0_handleObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405dc0c0_handleObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // +20  src: GUESS (medium)
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1405dc170_handleRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405dc170_handleRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // +20  src: GUESS (medium)
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
struct TESForm;
extern "C" void ReferenceEffectController_dtor_dbe70(void* a);  // 1405dbe70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" long long BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* a, void* b, int c);  // 14017ad80
extern "C" long long BGSLoadGameBuffer_LoadFormID(BGSLoadGameBuffer* obj, void* out);  // 14017a940
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flag);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbd58[];
extern "C" char DAT_1420dbd30[];

// sub_1402f9030  name: OwnedController::`scalar deleting destructor'  // src: LE_MAP (??_GOwnedController@@UAEPAXI@Z, matched by vtable slot 0x0 of OwnedController)
OwnedController* OwnedController::DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 = delete after destruction) */) {
    SKD_FN(1402f9030);
    // unk28 holds a refcounted helper object; refcount at +8, vtable at +0
    NiRefObject* refObject = (NiRefObject*)this->attachRootOverride;  // src: GUESS (medium)
    if (refObject && _InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1)
        refObject->DeleteThis();
    ReferenceEffectController_dtor_dbe70(this);
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1405dc0c0  name: OwnedController::GetTargetReference  // src: LE_MAP (?GetTargetReference@OwnedController@@UBEPAVTESObjectREFR@@XZ, matched by vtable slot 0xb of OwnedController +1 more)
__int64 OwnedController::GetHandleTarget() {
    SKD_FN(1405dc0c0);
    char* handleObj = 0;  // src: GUESS (medium)
    try {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->targetHandle, &handleObj);
        if (handleObj) {
            NiRefObject* heldObj = (NiRefObject*)&((Struct_1405dc0c0_handleObj*)handleObj)->handleRefObject[0];  // src: GUESS (low)
            long remaining = _InterlockedExchangeAdd((volatile long*)&((Struct_1405dc0c0_handleObj*)handleObj)->refCount[0], -1) - 1;  // src: GUESS (medium)
            if ((remaining & 0x3FF) == 0)
                heldObj->DeleteThis();
            return (__int64)handleObj;
        }
        return (__int64)handleObj;
    } catch (...) {
        throw;
    }
}

// sub_1405dc170  name: OwnedController::GetFacingTarget  // src: LE_MAP (?GetFacingTarget@OwnedController@@UBEPAVTESObjectREFR@@XZ, matched by vtable slot 0x18 of OwnedController +1 more)
// Takes a smart-pointer reference via sub_14017ed00 and releases it, returning the target pointer.
__int64 OwnedController::GetFacingTarget_1405dc170() {
    SKD_FN(1405dc170);
    try {
        char* handleRef = 0;  // src: GUESS (medium) out-param of sub_14017ed00
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->facingTargetHandle, &handleRef);
        if (handleRef) {
            NiRefObject* refSlot = (NiRefObject*)&((Struct_1405dc170_handleRef*)handleRef)->handleRefObject[0];  // src: GUESS (low) address of the object pointer field
            // Refcount is at +0x28; the low 10 bits gate the final release.
            if ((_InterlockedDecrement((volatile long*)&((Struct_1405dc170_handleRef*)handleRef)->refCount[0]) & 0x3ff) == 0)
                refSlot->DeleteThis();
        }
        return (__int64)handleRef;
    } catch (...) {
        throw;
    }
}

// sub_1405dc1f0  name: OwnedController::GetAttachRoot  // src: LE_MAP (?GetAttachRoot@OwnedController@@UBEPAVNiAVObject@@XZ, matched by vtable slot 0xf of OwnedController +1 more)
// sub_1405dc1f0: return cached obj+0x28 or resolve via vfunc +0x58 and forward to vfunc +0x380 on result.
void* OwnedController::GetTargetObject() {
    SKD_FN(1405dc1f0);
    // cached value at +0x28; if empty, fall back to the target reference
    void* target = this->attachRootOverride;  // src: GUESS (medium)
    if (!target) {
        target = this->GetTargetReference();
        if (target)
            return ((TESObjectREFR*)target)->Get3D2();
    }
    return target;  // src: GUESS (low)
}

// sub_1405dc230  name: OwnedController::SaveGame  // src: LE_MAP (?SaveGame@OwnedController@@MAEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x21 of OwnedController)
// sub_1405dc230: copies a1+8 and a1+0x20 dwords via sub_14017ad80 and forwards a1+0x10/+0x18 qwords to sub_140639b00 on a2.
void OwnedController::Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405dc230);
    int32_t value;  // src: GUESS (medium) reused temp for the two dword fields
    value = this->targetHandle;
    BGSSaveGameBuffer_WriteRefHandle(apSaveGameBuffer, &value, 0);
    apSaveGameBuffer->WriteTag3((unsigned long long)this->shader);
    apSaveGameBuffer->WriteTag3((unsigned long long)this->art);
    value = this->facingTargetHandle;
    BGSSaveGameBuffer_WriteRefHandle(apSaveGameBuffer, &value, 0);
}

// sub_1405dc2a0  name: OwnedController::LoadGame  // src: LE_MAP (?LoadGame@OwnedController@@MAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x22 of OwnedController)
// sub_1405dc2a0: resolves two TESForm->type casts into a1+0x10/+0x18, then tail-calls sub_14017a940(a2, a1+0x20).
long long OwnedController::Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405dc2a0);
    unsigned formKey;  // src: GUESS (medium)
    TESForm* form;  // src: GUESS (medium)
    TESForm* form2;  // src: GUESS (medium)
    apLoadGameBuffer->LoadFormID_14017a940((unsigned*)&this->targetHandle);
    formKey = 0;
    apLoadGameBuffer->ReadTag3((int*)&formKey);
    form = TESForm_GetFormByNumericID(formKey);
    // sub_1415a97da is RTDynamicCast; the result is stored as the first attached-root slot
    *(void**)&this->shader = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESEffectShader_TypeDescriptor, 0);
    formKey = 0;
    apLoadGameBuffer->ReadTag3((int*)&formKey);
    form2 = TESForm_GetFormByNumericID(formKey);
    this->art = RTDynamicCast_a97da(form2, 0, TESForm_TypeDescriptor, BGSArtObject_TypeDescriptor, 0);
    return BGSLoadGameBuffer_LoadFormID(apLoadGameBuffer, &this->facingTargetHandle);
}

// sub_1405dc130  name: OwnedController::GetHitEffectArt  // src: COMMONLIB (vtable slot 0xc)
void* OwnedController::GetHitEffectArt_1405dc130() {
    SKD_FN(1405dc130);
    return this->art;
}

// sub_1405dc140  name: OwnedController::GetHitEffectShader  // src: COMMONLIB (vtable slot 0xd)
TESEffectShader* OwnedController::GetHitEffectShader() {
    SKD_FN(1405dc140);
    return this->shader;
}
