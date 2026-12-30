// Inventory3DManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Inventory3DManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Inventory3DManager.cpp.
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/BSFadeNode.h"
#include "types/NiObject.h"
#include <stddef.h>
#include "types/NiExtraData.h"
#include "types/TESForm.h"
#include "types/UI3DSceneManager.h"
#include "types/Inventory3DManager.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESModel.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectREFR.h"
#include "types/NewInventoryMenuItemLoadTask.h"
#include "types/TESModelTextureSwap.h"
#include "types/Struct_140352f10.h"
#include "types/NiRefObject.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_14093ed30_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093ed30_elem {
    unsigned char _pad_0[0x28];
    void* model;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093ed30_elem) == 0x30, "Struct_14093ed30_elem layout");
}

namespace {
// Struct_14093f1c0_topForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093f1c0_topForm {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093f1c0_topForm) == 0x1B, "Struct_14093f1c0_topForm layout");
}

namespace {
// Struct_14093f1c0_r3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093f1c0_r3 {
    unsigned char _pad_0[0x20];
    unsigned int rotationZZ;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093f1c0_r3) == 0x24, "Struct_14093f1c0_r3 layout");
}

namespace {
// Struct_14093ed30_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093ed30_target {
    unsigned char _pad_0[0xEC];
    unsigned int flags;  // EC  src: GUESS (low)
};
static_assert(sizeof(Struct_14093ed30_target) == 0xF0, "Struct_14093ed30_target layout");
}

// Opaque_14093e720_keyNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14093e720_keyNode;

namespace {
// Struct_14093f1c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093f1c0_node {
    unsigned char _pad_0[0x48];
    unsigned char rotation[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float rotationRowB;                        // 58  src: GUESS (medium)
    unsigned char _pad_5C[0xC];
    unsigned int rotationZZ;                 // 68  src: GUESS (medium)
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
    unsigned char _pad_78[0x6C];
    float centerX;                        // E4  src: GUESS (medium)
    float centerY;                        // E8  src: GUESS (medium)
    float centerZ;                        // EC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093f1c0_node) == 0xF0, "Struct_14093f1c0_node layout");
}

namespace {
// Struct_14093f1c0_topNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093f1c0_topNode {
    unsigned char _pad_0[0xF4];
    unsigned char nodeFlags;  // F4  src: GUESS (medium)
    unsigned char _pad_F5[0x3];
};
static_assert(sizeof(Struct_14093f1c0_topNode) == 0xF8, "Struct_14093f1c0_topNode layout");
}
namespace {
typedef int64_t i64;
struct M3 {
    float m[9];
};
struct Vec3 {
    float x, y, z;
};
}
extern "C" float DAT_141b5bdc4;
extern "C" M3 DAT_1420ced98;
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" i64 DAT_14332fe68;
extern "C" bool RemoveScabbard_237f0(long long* node);  // 1402237f0
extern "C" __int64 Inventory3DManager_UnloadModel(Inventory3DManager* self, __int64 a2);  // 14093eb20
extern "C" void sub_14093f480(char* a1, __int64 a2, __int64 a3, void* a4, int a5, float a6);
extern "C" void BSTSmallArray_LoadedInventoryModel_7_DestroyItems(char* container, unsigned int index, unsigned int count);  // 14093f8d0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void NiMatrix3_FromEulerAnglesXYZ(M3* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" NiExtraData* NiObjectNET_GetExtraData(char* self, i64* keyPtr);  // 140eeae90
extern "C" bool bhkWorld_SetMotion(void* obj, int value, unsigned char b, char force, unsigned char extra);  // 14104cb90
extern "C" void ExtraDataList_SetCount(char* self, unsigned short v);  // 140160760
extern "C" void* BGSMenuDisplayObject_GetFormAsMenuDisplayObject(TESForm* apForm);  // 1401d90d0
extern "C" void TESModelTextureSwap_SwapTextures(TESModelTextureSwap* src, long long dst);  // 1401ed800
extern "C" void ExtraDataList_LockedReset(char* self, unsigned char flag);  // 140242020
extern "C" char* TESObjectREFR_GetTESModel(char* self);  // 1402eebe0
extern "C" NiObject* NiObject_Clone_dc850(void** self);  // 140edc850
// NiObject::Clone
namespace {

struct RefObject {
    void** vtbl;
    volatile long refCount;
};

struct NiPtr {
    RefObject* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        if (p) {
            refs::ReleaseAt((NiRefObject*&)p);
        }
    }
};

}
extern "C" float DAT_1420badf0;
extern "C" float DAT_1420bae08;
extern "C" float DAT_1420bae20;
extern "C" float DAT_1420bae38;
extern "C" float DAT_1420bae50;
extern "C" float DAT_14327560c;
namespace {

struct RefObject_14093efe0 {
    void** vftable;
    volatile long refCount;
};

struct RefGuard {
    RefObject_14093efe0* p;
    volatile long* rc;

    __forceinline RefGuard(RefObject_14093efe0* obj) : p(obj), rc(&obj->refCount) {
        if (obj) {
            _InterlockedIncrement(rc);
        }
    }

    __forceinline ~RefGuard() noexcept {
        if (p) {
            if (_InterlockedExchangeAdd(rc, -1) == 1) {
                ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
    }
};

struct Entry {
    uint64_t pad00;
    uint64_t pad08;
    RefObject_14093efe0* obj;
    uint32_t pad18;
    float val1C;
};

}
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" void NiMatrix3_FromEulerAnglesZYX(unsigned int* self, float param_2, float param_3, float param_4);  // 140ede800
extern "C" float NiTransform_MakeIdentity(char* a);  // 140ef5b60
extern "C" Struct_140352f10* SendUIMessage_6eb60(char* a1, int msgType, char payloadFlag);  // 14116eb60
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct NiTransform {
    float rot[9];
    float x;
    float y;
    float z;
    float scale;
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct PtrGuard {
    char* p;
    __forceinline PtrGuard(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)(ptr + 8));
        }
    }
    __forceinline ~PtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

}

// sub_14093e720  name: Inventory3DManager::AddLoadedModel  // src: LE_MAP (?AddLoadedModel@Inventory3DManager@@IAEXPAVTESForm@@PAVTESBoundObject@@AAV?$NiPointer@VNiAVObject@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14093e720: initializes a node's transform/flags and appends a ref-counted entry into a 7-element ring/array
void Inventory3DManager::AddLoadedModel(TESForm* src /* src: GUESS (low) */, TESForm* param3 /* src: GUESS (low) */, void** nodeSlot /* src: GUESS (medium) */) {
    SKD_FN(14093e720);
    NiObject* node = (NiObject*)*nodeSlot;  // src: GUESS (medium)
    if (!node)
        return;

    BSFadeNode* entry = node->AsFadeNode();  // src: GUESS (medium)
    if (entry)
        *(&entry->flags02) |= 0x10;

    if (src->formType == 0x29) {
        NiAVObject* keyOwner = (NiAVObject*)*nodeSlot;  // src: GUESS (medium)
        Opaque_14093e720_keyNode* keyNode = (Opaque_14093e720_keyNode*)((long long* (*)(char*))(*(const NiAVObject_vtbl**)keyOwner)->AsNode)((char*)keyOwner);  // src: GUESS (low)
        RemoveScabbard_237f0((long long*)keyNode);
    }

    NiAVObject* nodeObj = (NiAVObject*)*nodeSlot;  // src: GUESS (medium)
    Vec3 zeroOffset;  // src: GUESS (low)
    zeroOffset.x = 0.0f;
    *(int*)&zeroOffset.y = 0;
    NiAVObject_Update(nodeObj, &zeroOffset);

    unsigned short* extra = (unsigned short*)NiObjectNET_GetExtraData((char*)*nodeSlot, &g_strINV);  // src: GUESS (medium)
    if (extra) {
        float scale = kFloat_0p001;  // src: GUESS (low)
        float z = (float)extra[0x10] * scale;  // src: GUESS (low)
        float y = (float)extra[0x0F] * scale;  // src: GUESS (low)
        float x = (float)extra[0x0E] * scale;  // src: GUESS (low)
        M3 mat;  // src: GUESS (medium)
        NiMatrix3_FromEulerAnglesXYZ(&mat, x, y, z);
        *(M3*)&((NiAVObject*)(*nodeSlot))->local.rotate.entry[0][0] = mat;
    } else {
        *(M3*)&((NiAVObject*)(*nodeSlot))->local.rotate.entry[0][0] = NiMatrix3_IDENTITY;
    }

    bhkWorld_SetMotion(*nodeSlot, 4, 1, 0, 1);

    float f = ((NiAVObject*)(*nodeSlot))->worldBound.radius;  // src: GUESS (low)
    this->UpdateModelTransform((float**)nodeSlot, f);
    UI3DSceneManager_pInstance->AttachChild((NiAVObject*)(*nodeSlot), this->currentLightScheme);

    if (this->loadedModelCount == 7) {
        char* p = (char*)&this->loadedModels.unk08;
        if (this->loadedModels.unk00 >= 0)
            p = *(char**)p;
        Inventory3DManager_UnloadModel(this, (__int64)p);

        unsigned int count = this->loadedModelCount;  // src: GUESS (medium)
        char* endPtr;  // src: GUESS (medium)
        if (count == 0) {
            endPtr = 0;
        } else {
            endPtr = (char*)&this->loadedModels.unk08;
            if (this->loadedModels.unk00 >= 0)
                endPtr = *(char**)endPtr;
        }

        int cap = this->loadedModels.unk00;  // src: GUESS (medium)
        char* bufField = (char*)&this->loadedModels.unk08;  // src: GUESS (medium)
        char* basePtr = bufField;  // src: GUESS (medium)
        if (cap >= 0)
            basePtr = *(char**)bufField;

        ptrdiff_t idx = (endPtr - basePtr) >> 5;  // src: GUESS (medium)
        if (count == 1) {
            if (cap >= 0)
                bufField = *(char**)bufField;
            if (bufField) {
                BSTSmallArray_LoadedInventoryModel_7_DestroyItems((char*)&this->loadedModels, 0, 1);
                this->loadedModelCount = 0;
            }
        } else {
            BSTSmallArray_LoadedInventoryModel_7_DestroyItems((char*)&this->loadedModels, idx, 1);
            int moveCount = this->loadedModelCount - (unsigned int)idx - 1;  // src: GUESS (medium)
            if (this->loadedModels.unk00 >= 0)
                bufField = *(char**)bufField;
            BSTArrayBase_MoveItems(&this->loadedModelCount, bufField, idx, (int)idx + 1, moveCount, 0x20);
            --this->loadedModelCount;
        }
    }

    NiAVObject* obj = (NiAVObject*)*nodeSlot;  // src: GUESS (medium)
    NiAVObject* ref = obj;  // src: GUESS (medium)
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    ref = obj;
    sub_14093f480((char*)&this->loadedModels, (__int64)src, (__int64)param3, &ref, this->currentLightScheme, f);
}

// sub_14093ed30  name: Inventory3DManager::FinishItemLoadTask  // src: FO4_PDB (?FinishItemLoadTask@Inventory3DManager@@IEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14093ed30: attaches/initializes 3D model cloning and havok/node setup for a queued reference task
void Inventory3DManager::FinishItemLoadTask() {
    SKD_FN(14093ed30);
    NiPtr sp;
    RefObject* clone = nullptr;  // src: GUESS (medium)

    TESObjectWEAP* baseForm = (TESObjectWEAP*)*(char**)((char*)this->loadTask + 0x78);  // src: GUESS (low)
    unsigned char formType = baseForm->formType;  // src: GUESS (medium)
    Struct_14093ed30_target* target = nullptr;  // src: GUESS (low)

    if (formType == 0x16 || formType == 0x77 || formType == 0x12) {
        void* helper = BGSMenuDisplayObject_GetFormAsMenuDisplayObject(baseForm);  // src: GUESS (low)
        if (!helper)
            goto cleanup;
        target = (Struct_14093ed30_target*)(*(char*(__fastcall**)(void*))(*(char**)helper + 0x20))(helper);
    } else if (formType == 0x29) {
        target = (Struct_14093ed30_target*)baseForm->firstPersonModelObject;
    } else if (formType == 0x1B) {
        target = (Struct_14093ed30_target*)baseForm->putdownSound;
    } else {
        target = (Struct_14093ed30_target*)baseForm;
    }

    if (target) {
        unsigned char kind = baseForm->formType;  // src: GUESS (low)
        RefObject* cloned = nullptr;  // src: GUESS (medium)
        if (kind == 0x16 || kind == 0x77 || kind == 0x12) {
            cloned = (*(RefObject * (__fastcall**)(char*, void*))(*(char**)target + 0x250))((char*)target, nullptr);
        } else if (kind == 0x1B) {
            NewInventoryMenuItemLoadTask* container = this->loadTask;  // src: GUESS (low)
            if ((int)container->resourceHandles < 0) {
                Struct_14093ed30_elem* elem = (Struct_14093ed30_elem*)container->unk60.data;
                cloned = (RefObject*)NiObject_Clone_dc850((void**)elem->model);
            } else {
                Struct_14093ed30_elem* elem = (Struct_14093ed30_elem*)*(char**)container->unk60.data;
                cloned = (RefObject*)NiObject_Clone_dc850((void**)elem->model);
            }
        } else {
            TESObjectREFR* owner = this->tempRef;  // src: GUESS (low)
            if (!owner)
                goto cleanup;
            bool wasFlagSet = false;  // src: GUESS (medium)
            if (kind == 0x1F) {
                unsigned int flags = target->flags;  // src: GUESS (medium)
                wasFlagSet = ((flags >> 5) & 1) != 0;
                target->flags = flags | 0x20u;
                owner = this->tempRef;
            }
            owner->SetObjectReference((TESBoundObject*)target);
            RefObject* newRef = (*(RefObject * (__fastcall**)(char*, char*))(*(char**)target + 0x250))((char*)target, (char*)this->tempRef);  // src: GUESS (medium)
            if (newRef) {
                _InterlockedIncrement(&newRef->refCount);
                clone = newRef;
                sp.p = newRef;
            }
            if (kind == 0x1F) {
                // restore the flag that was saved before the call
                if (wasFlagSet)
                    target->flags |= 0x20u;
                else
                    target->flags &= ~0x20u;
            }
            TESModel* helperObj = (TESModel*)TESObjectREFR_GetTESModel((char*)this->tempRef);  // src: GUESS (low)
            if (helperObj) {
                TESModelTextureSwap* child = (TESModelTextureSwap*)helperObj->GetAsModelTextureSwap();  // src: GUESS (low)
                if (child)
                    TESModelTextureSwap_SwapTextures(child, (long long)clone);
            }
            goto after_clone;
        }

        if (!cloned)
            goto cleanup;
        _InterlockedIncrement(&cloned->refCount);
        sp.p = cloned;
        clone = cloned;

    after_clone:
        if (clone) {
            this->AddLoadedModel(baseForm, (TESForm*)target, (void**)&sp.p);
            if (this->loadedModelCount > 0) {
                char* arrayData = (char*)&this->loadedModels.unk08;  // src: GUESS (medium)
                if (this->loadedModels.unk00 >= 0)
                    arrayData = (char*)this->loadedModels.unk08;
                unsigned int idx = this->loadedModelCount - 1;  // src: GUESS (medium)
                BSFadeNode* entry = (BSFadeNode*)(*(void**)(arrayData + ((size_t)idx << 5) + 0x10));  // src: GUESS (low)
                if (entry) {
                    TESObjectREFR* manager = this->tempRef;  // src: GUESS (low)
                    if (manager) {
                        unsigned char typeCode = baseForm->formType;  // src: GUESS (low)
                        if (typeCode != 0x16 && typeCode != 0x77 && typeCode != 0x12) {
                            manager->AttachEnchantmentVisuals(entry, baseForm, (BaseExtraList*)&this->originalExtra);
                            ExtraDataList_LockedReset((char*)&this->originalExtra, 1);
                            TESObjectREFR* list = this->tempRef;  // src: GUESS (low)
                            if ((&list->extraList) != nullptr)
                                ExtraDataList_SetCount((char*)&list->extraList, 0x64);
                        }
                    }
                }
            }
        }
    }

cleanup:
    RefObject* held = (RefObject*)this->loadTask;  // src: GUESS (medium)
    if (held) {
        this->loadTask = nullptr;
        if (_InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            ((PolymorphicObject*)held)->DeletingDtor(1);
        }
    }
}

// sub_14093efe0  name: Inventory3DManager::UpdateZoom  // src: LE_MAP (?UpdateZoom@Inventory3DManager@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 11.8)
// Updates camera/view interpolation state on the object and dispatches the active entry to sub_14093e9d0.
void Inventory3DManager::UpdateZoom() {
    SKD_FN(14093efe0);
    float interpSpeed = this->zoomDistance;  // src: GUESS (medium)
    if (interpSpeed == 0.0f) {
        return;
    }

    float targetX = fInventory3DItemZoomX_Interface;  // src: GUESS (medium)
    float targetY = fInventory3DItemZoomY_Interface;  // src: GUESS (medium)
    float targetZ = fInventory3DItemZoomZ_Interface;  // src: GUESS (medium)
    float blend = (fInventory3DItemZoomSpeed_Interface * g_TweenMenuCameraState_Update_float * interpSpeed) + this->zoomProgress;  // src: GUESS (medium)
    this->zoomProgress = blend;

    // Clamp progress to [0,1] and stop the interpolation once it reaches an end.
    if (blend > 1.0f) {
        this->zoomProgress = 1.0f;
        blend = 1.0f;
        *(uint32_t*)&this->zoomDistance = 0;
    } else if (blend < 0.0f) {
        *(uint32_t*)&this->zoomProgress = 0;
        blend = 0.0f;
        *(uint32_t*)&this->zoomDistance = 0;
    } else if (blend == 0.0f || blend == 1.0f) {
        *(uint32_t*)&this->zoomDistance = 0;
    }

    float curZ = this->itemPos.z;  // src: GUESS (medium)
    float curY = this->itemPos.y;  // src: GUESS (medium)
    float newZ = curZ + (blend * (targetZ - curZ));  // src: GUESS (medium)
    float newY = curY + (blend * (targetY - curY));  // src: GUESS (medium)
    float newX = ((targetX - this->itemPos.x) * blend) + this->itemPos.x;  // src: GUESS (medium)

    this->itemPosCopy.x = newX;
    this->itemPosCopy.y = newY;
    this->itemPosCopy.z = newZ;
    this->itemScaleCopy = ((fInventory3DItemZoomScale_Interface - this->itemScale) * this->zoomProgress) + this->itemScale;

    if (this->loadedModelCount != 0) {
        Entry* entries = (Entry*)&this->loadedModels.unk08;  // src: GUESS (medium) [retyped member Inventory3DManager::loadedModels.unk08 (void*, 8 bytes): GUESS (confidence: low), read off the code]
        if (this->loadedModels.unk00 >= 0) {
            entries = *(Entry**)entries;
        }
        uint32_t index = this->loadedModelCount;  // src: GUESS (medium)
        RefObject_14093efe0* refObj = entries[index - 1].obj;  // src: GUESS (medium)
        RefGuard guard(refObj);  // src: GUESS (medium)
        if (refObj) {
            index = this->loadedModelCount;
        }
        float* argObj = (float*)refObj;  // src: GUESS (medium)
        Entry* entries2 = (Entry*)&this->loadedModels.unk08;  // src: GUESS (medium)
        if (this->loadedModels.unk00 >= 0) {
            entries2 = (Entry*)this->loadedModels.unk08;
        }
        this->UpdateModelTransform(&argObj, entries2[index - 1].val1C);
    }

    this->startedZoom = 0;
}

// sub_14093f1c0  name: Inventory3DManager::RotateModel  // src: FO4_PDB (?RotateModel@Inventory3DManager@@QEAAXAEBVNiPoint2@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14093f1c0: applies a pivoted rotation to the top entry's node transform and notifies the manager
void Inventory3DManager::RotateModel(float* angles /* src: GUESS (medium) */) {
    SKD_FN(14093f1c0);
    if (this->loadedModelCount == 0)
        return;

    int32_t capacity = this->loadedModels.unk00;  // src: GUESS (medium) sign bit selects inline buffer
    char* inlineBuf = (char*)&this->loadedModels.unk08;  // src: GUESS (medium)
    char* entries = (capacity < 0) ? inlineBuf : *(char**)inlineBuf;  // src: GUESS (medium)
    uint64_t entryOff = (uint64_t)(this->loadedModelCount - 1) << 5;  // src: GUESS (medium) last entry index * 32

    Struct_14093f1c0_topNode* topNode = (Struct_14093f1c0_topNode*)*(char**)(entries + entryOff + 0x10);  // src: GUESS (medium)
    if ((topNode->nodeFlags & 1) != 0)
        return;

    char* entries2 = (capacity < 0) ? inlineBuf : *(char**)&this->loadedModels.unk08;  // src: GUESS (low)
    Struct_14093f1c0_topForm* topForm = (Struct_14093f1c0_topForm*)*(char**)(entries2 + entryOff);  // src: GUESS (medium)
    if (topForm->formType == 0x1f)
        return;

    char* entries3 = (capacity < 0) ? inlineBuf : *(char**)&this->loadedModels.unk08;  // src: GUESS (low)
    Struct_14093f1c0_node* node = (Struct_14093f1c0_node*)*(char**)(entries3 + entryOff + 0x10);  // src: GUESS (medium)

    PtrGuard guard(((char*)node));  // src: GUESS (medium) keeps node alive for this scope

    float dz = node->centerZ - node->translateZ;  // src: GUESS (medium)
    float dy = node->centerY - node->translateY;  // src: GUESS (medium)
    float dx = node->centerX - node->translateX;  // src: GUESS (medium)

    NiTransform tNeg;  // src: GUESS (medium) pivot offset (negative)
    NiTransform tPos;  // src: GUESS (medium) pivot offset (positive)
    *(uint64_t*)&tNeg.x = 0;
    tNeg.z = 0.0f;
    *(uint64_t*)&tPos.x = 0;
    tPos.z = 0.0f;
    NiTransform_MakeIdentity((char*)&tNeg);
    NiTransform_MakeIdentity((char*)&tPos);
    tNeg.x = -dx;
    tNeg.y = -dy;
    tNeg.z = -dz;
    tPos.x = dx;
    tPos.y = dy;
    tPos.z = dz;

    NiTransform tRot;  // src: GUESS (medium) rotation from angles
    *(uint64_t*)&tRot.x = 0;
    tRot.z = 0.0f;
    NiTransform_MakeIdentity((char*)&tRot);
    tRot.x = NiPoint3_ZERO;
    tRot.y = g_HighProcessData_ctor_float;
    tRot.z = g_HighProcessData_ctor_float_2;
    tRot.scale = 1.0f;
    NiMatrix3_FromEulerAnglesZYX((unsigned int*)&tRot, angles[0], 0.0f, angles[1]);

    NiTransform tCur;  // src: GUESS (medium) copy of node's current transform
    tCur.x = NiPoint3_ZERO;
    tCur.y = g_HighProcessData_ctor_float;
    tCur.z = g_HighProcessData_ctor_float_2;
    tCur.scale = 1.0f;
    _mm_storeu_ps(&tCur.rot[0], _mm_loadu_ps((const float*)&node->rotation));
    _mm_storeu_ps(&tCur.rot[4], _mm_loadu_ps(&node->rotationRowB));
    *(uint32_t*)&tCur.rot[8] = node->rotationZZ;

    NiTransform out1;  // src: GUESS (low) scratch output of matrix multiply
    NiTransform out2;  // src: GUESS (low) scratch output of matrix multiply
    NiTransform out3;  // src: GUESS (low) scratch output of matrix multiply
    float* pivotedRot = NiTransform_times((float*)&tPos, (float*)&out1, (float*)&tRot);  // src: GUESS (low)
    float* unpivotedRot = NiTransform_times(pivotedRot, (float*)&out2, (float*)&tNeg);  // src: GUESS (low)
    float* composedXform = NiTransform_times(unpivotedRot, (float*)&out3, (float*)&tCur);  // src: GUESS (low)

    __m128 row0 = _mm_loadu_ps(composedXform);  // src: GUESS (low)
    _mm_storeu_ps(&tCur.rot[0], row0);
    __m128 row1 = _mm_loadu_ps(composedXform + 4);  // src: GUESS (low)
    _mm_storeu_ps(&tCur.rot[4], row1);
    uint32_t row2 = ((Struct_14093f1c0_r3*)composedXform)->rotationZZ;  // src: GUESS (low)
    *(uint32_t*)&tCur.rot[8] = row2;

    float nz = node->translateZ + composedXform[11];  // src: GUESS (medium)
    float ny = node->translateY + composedXform[10];  // src: GUESS (medium)
    float nx = node->translateX + composedXform[9];  // src: GUESS (medium)
    node->translateX = nx;
    node->translateY = ny;
    node->translateZ = nz;
    _mm_storeu_ps((float*)&node->rotation, row0);
    _mm_storeu_ps(&node->rotationRowB, row1);
    node->rotationZZ = row2;

    SendUIMessage_6eb60((char*)&g_pInterfaceStrings->inventoryMenu, 0, 1);
}
