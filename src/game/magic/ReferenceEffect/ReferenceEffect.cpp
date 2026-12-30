// ReferenceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ReferenceEffect.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/OwnedCameraEffectController.h"
#include "types/MemoryManager.h"
#include "types/BSTempEffect.h"
#include "types/ReferenceEffect.h"
#include "types/TESObjectREFR.h"
#include "types/ReferenceEffectController.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "types/TESObjectCELL.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_RelGuard_1405dbb40_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_1405dbb40_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1405db4e0_vt0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405db4e0_vt0 {
    unsigned char _pad_0[0x380];
    void* unk380;  // 380
};
static_assert(sizeof(Struct_1405db4e0_vt0) == 0x388, "Struct_1405db4e0_vt0 layout");
}

namespace {
// Struct_1405db910_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405db910_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned int refHandle;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1405db910_p) == 0x30, "Struct_1405db910_p layout");
}

namespace {
// Struct_1405db710_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405db710_resolved {
    unsigned char _pad_0[0x60];
    char* cell;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1405db710_resolved) == 0x68, "Struct_1405db710_resolved layout");
}

namespace {
// Struct_1405db4e0_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405db4e0_targetRef {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1405db4e0_targetRef) == 0x14, "Struct_1405db4e0_targetRef layout");
}

// Opaque_1405db4e0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405db4e0_resolved;

namespace {
// Struct_1405db4e0_vt1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405db4e0_vt1 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
    unsigned char _pad_80[0x80];
    void* unk100;  // 100
};
static_assert(sizeof(Struct_1405db4e0_vt1) == 0x108, "Struct_1405db4e0_vt1 layout");
}
extern "C" char DAT_1418fa660[];
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" char vtbl_1418fa660[];
extern "C" unsigned DAT_14219e55c;
extern "C" void* BSTempEffect_dtor_a98e0(void* p);  // 1404a98e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
typedef long long (*FnI)(void*);
typedef unsigned char (*FnB)(void*);

struct HandleRef {
    unsigned* p;
    __forceinline ~HandleRef() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1);
            if (((old - 1) & 0x3ff) == 0) {
                char* obj = (char*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p);
                char* vt = *(char**)obj;
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)obj)->DeleteThis)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
namespace {
// Releases the refcount on the resolved handle object when it goes out of scope.
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1);
            if (((unsigned)(old - 1) & 0x3ffu) == 0) {
                char* o = p + 0x20;
                ((NiRefObject*)o)->DeleteThis();
            }
        }
    }
};
}
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
namespace {
struct RefHold {
    char* p;
    explicit RefHold(char* q) : p(q) {}
    ~RefHold() {
        if (p) {
            unsigned old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FFu) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
typedef void (*Fn3ull)(char*, unsigned long long, unsigned);
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141828b08[];
extern "C" char DAT_141828c28[];
extern "C" void BSTempEffect_FinishLoadGame();  // 1404a9a60
namespace {
struct RelGuard_1405dbb40 {
    char* p;
    ~RelGuard_1405dbb40() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_RelGuard_1405dbb40_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RelGuard_1405dbb40_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Actor;
// Opaque_1405dbc40_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405dbc40_dst;
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30

// sub_1405dafd0  name: ReferenceEffect::ReferenceEffect  // src: FO4_PDB (ReferenceEffect::ReferenceEffect, exact hash of the masked bytes, unique on both sides)
// ReferenceEffect ctor: base init, vtable store, zero fields, FLT_MAX at +0x10; returns self
ReferenceEffect* ReferenceEffect::Construct_1405dafd0() {
    SKD_FN(1405dafd0);
    this->Construct_1404a9860(0, 0.0f);
    *(void**)this = ReferenceEffect_vftable;
    // zero controller pointer (+0x30)
    this->controller = nullptr;
    // zero target + aimAtTarget handles (+0x38, 8 bytes)
    *(unsigned long long*)&this->target = 0;
    // zero finished / ownController / pad42 (+0x40, 2 bytes)
    *(unsigned short*)&this->finished = 0;
    // lifetime = FLT_MAX (bit pattern stored as an integer)
    *(unsigned int*)&this->lifetime = 0x7F7FFFFF;
    return this;
}

// sub_1405db020  name: ReferenceEffect::ReferenceEffect  // src: LE_MAP (??0ReferenceEffect@@QAE@AAVReferenceEffectController@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.7, gap 16.7)
// sub_1405db020 -- constructor of ReferenceEffect: base ctor, vtable, remember the owner (+0x30), resolve the model/effect refs
// from owner virtual slots 11 (+0x58) and 23/24 (+0xb8/+0xc0) into handle words at +0x38/+0x3c, max the lifetime float.
ReferenceEffect* ReferenceEffect::Construct_1405db020(long long* owner /* src: GUESS (medium) owner object whose virtual slots supply the refs */) {
    SKD_FN(1405db020);
    this->Construct_1404a9860(0, 0.0f);
    (*(void**)this) = vtbl_1418fa660;
    *(long long**)&this->controller = owner;
    this->target = 0;
    this->aimAtTarget = BSUntypedPointerHandle_16_10_hNull;
    *(unsigned short*)&this->finished = 0;
    TESObjectREFR* modelRef = (TESObjectREFR*)((char*)((ReferenceEffectController*)owner)->GetTargetReference());  // src: GUESS (medium) model ref from owner slot 11
    unsigned handle;  // src: GUESS (medium) handle word for the model ref
    if (modelRef == 0 || (modelRef->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&handle, modelRef);  // CreateRefHandle
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    this->target = handle;
    if (modelRef != 0) this->cell = modelRef->parentCell;
    if (((ReferenceEffectController*)owner)->EffectShouldFaceTarget() != 0) {
        TESObjectREFR* effectRef = (TESObjectREFR*)(((char* (*)(void*))(*(const TESObjectREFR_vtbl**)owner)->GetRandomAnim)(owner));  // src: GUESS (medium) effect ref from owner slot 24; class: GUESS (confidence: medium) (read, not recorded)
        if (effectRef == 0 || (effectRef->_refCount & 0x3ff) != 0) {
            CreateRefHandle(&handle, effectRef);  // CreateRefHandle
        } else {
            handle = BSUntypedPointerHandle_16_10_hNull;
        }
        this->aimAtTarget = handle;
    }
    *(unsigned*)&this->lifetime = 0x7f7fffffu;  // float max bit pattern (FLT_MAX)
    return this;
}

// sub_1405db120  name: ReferenceEffect::~ReferenceEffect  // src: GUESS (confidence: high) (resets vptr, releases controller, tail-calls base dtor; derived ModelReferenceEffect dtor calls it)
// sub_1405db120: ReferenceEffect dtor - reset vptr/fields, release member at +0x30, tail-call base dtor
void* ReferenceEffect::Destruct() {
    SKD_FN(1405db120);
    (*(void**)this) = ReferenceEffect_vftable;
    this->target = (BSUntypedPointerHandle_16_10_hNull);
    this->aimAtTarget = (BSUntypedPointerHandle_16_10_hNull);
    ReferenceEffectController* ctrl = this->controller;  // src: GUESS (medium)
    if (ctrl) {
        ctrl->RemoveHitEffect(this);
        if (this->ownController) {
            // Owned controller is released a second time through its dtor slot.
            ReferenceEffectController* ctrlAgain = this->controller;  // src: GUESS (medium)
            if (ctrlAgain)
                ((void (*)(void*, int))(*(ReferenceEffectController_vtbl**)(ctrlAgain))->__vecDelDtor)(ctrlAgain, 1);
        }
    }
    this->controller = nullptr;
    return BSTempEffect_dtor_a98e0(this);
}

// sub_1405db4e0  name: ReferenceEffect::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405db4e0: accumulate timer at +0x20, resolve handle, latch flag at +0x40 (returns bool in al)
unsigned int ReferenceEffect::Update_1405db4e0(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1405db4e0);
    this->age = deltaTime + this->age;
    Opaque_1405db4e0_resolved* resolved = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&resolved);
    Struct_1405db4e0_targetRef* targetRef = (Struct_1405db4e0_targetRef*)resolved;  // src: GUESS (medium)
    HandleRef guard;  // src: GUESS (medium)
    guard.p = &targetRef->unk00;
    unsigned char result = 0;  // src: GUESS (low)
    bool shouldLatch = false;  // src: GUESS (medium)
    if (targetRef && !(targetRef->formFlags & 0x820)) {
        Struct_1405db4e0_vt0* targetVtable = (Struct_1405db4e0_vt0*)*(char**)targetRef;
        FnI getNodeFunction = ((FnI)((const TESObjectREFR_vtbl*)targetVtable)->Get3D2);  // class: GUESS (confidence: medium) (read, not recorded)
        if (getNodeFunction(targetRef)) {
            shouldLatch = true;
        } else {
            ReferenceEffectController* controller = this->controller;  // src: GUESS (medium)
            if (controller) {
                Struct_1405db4e0_vt1* controllerVtable = (Struct_1405db4e0_vt1*)*(char**)controller;
                FnI attachRootFunction = ((FnI)((const ReferenceEffectController_vtbl*)controllerVtable)->GetAttachRoot);  // class: GUESS (confidence: medium) (read, not recorded)
                if (attachRootFunction(controller)) {
                    shouldLatch = true;
                } else {
                    FnB allowNoNodeFunction = ((FnB)((const ReferenceEffectController_vtbl*)controllerVtable)->GetAllowNo3D);  // class: GUESS (confidence: medium) (read, not recorded)
                    if (allowNoNodeFunction(controller)) shouldLatch = true;
                }
            }
        }
    }
    if (shouldLatch) {
        result = 1;
        if (this->finished) {
            this->finished = true;
        } else {
            float y = this->lifetime;
            this->finished = (y >= 0.0f && y < this->age) ? 1 : 0;
        }
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1405db5e0  name: ReferenceEffect::Detach  // src: COMMONLIB (vtable slot 0x27: void Detach() override)
// sub_1405db5e0: virtual-dispatch teardown of owned sub-object at +0x30, then null it.
void ReferenceEffect::Detach() {
    SKD_FN(1405db5e0);
    long long ret = ((long long (*)(void*))(*(const ReferenceEffect_vtbl**)this)->DetachImpl)(this);  // src: GUESS (low) (return of DetachImpl, typed void in header)
    ReferenceEffectController* controller = this->controller;
    if (controller) {
        ret = ((long long (*)(void*, void*))(*(ReferenceEffectController_vtbl**)(controller))->RemoveHitEffect)(controller, this);
        // ownController: the controller is destroyed only when this effect owns it
        if (this->ownController) {
            controller = this->controller;
            if (controller)
                ret = ((long long (*)(void*, int))(*(ReferenceEffectController_vtbl**)(controller))->__vecDelDtor)(controller, 1);
        }
    }
    this->controller = nullptr;
    return;  // src: GUESS (low)
}

// sub_1405db710  name: ReferenceEffect::UpdateParentCell  // src: COMMONLIB (vtable slot 0x3a: virtual void UpdateParentCell(NiAVObject* a_object))
// sub_1405db710: handle lookup, cache cell at a1+0x18, conditional vcall (+0x1a8) on resolved object, refcount release.
char ReferenceEffect::UpdateParentCell(NiAVObject* a_object /* src: GUESS (high) (CommonLib UpdateParentCell param name) */) {
    SKD_FN(1405db710);
    unsigned handle = this->target;  // src: GUESS (medium) (handle copied from this->target)
    NiNode* childObj = 0;  // src: GUESS (low) (object picked from cell node children)
    Struct_1405db710_resolved* resolved = 0;  // src: GUESS (medium) (out-param of handle lookup)
    RelGuard relGuard = {0};  // src: GUESS (low)
    char result = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&resolved);
    relGuard.p = (char*)resolved;
    if (resolved) {
        TESObjectCELL* cachedCell = (TESObjectCELL*)resolved->cell;  // src: GUESS (medium) (cell cached from resolved object) [retyped cachedCell -> TESObjectCELL: GUESS (confidence: medium), read off the code]
        this->cell = cachedCell;
        if (a_object && cachedCell) {
            NiNode* cellRoot = TESObjectCELL_Get3D(cachedCell);  // src: GUESS (low) (node returned for cached cell)
            if (cellRoot) {
                NiNode* parentNode = a_object->parent;  // src: GUESS (medium) (parent of a_object)
                if (!parentNode || (parentNode->parent != TESObjectCELL_Get3D(this->cell))) {
                    NiNode* cellNode = TESObjectCELL_Get3D(this->cell);  // src: GUESS (low) (node for this->cell)
                    if (cellNode && cellNode->children.size > 4u)
                        childObj = (NiNode*)((NiAVObject**)cellNode->children.data)[4];
                    result = ((bool (*)(void*, void*, bool))(*(const NiNode_vtbl**)childObj)->AttachChild)(childObj, a_object, true);
                }
            }
        }
    }
    return result;
}

// sub_1405db810  name: ReferenceEffect::SaveGame  // src: COMMONLIB (vtable slot 0x2d: void SaveGame(BGSSaveGameBuffer* a_buf) override)
void ReferenceEffect::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1405db810);
    unsigned targetHandle;  // src: GUESS (medium)
    char* refPtr;  // src: GUESS (low)
    char hasCtrl;  // src: GUESS (low)
    char ctrlFlag;  // src: GUESS (low)

    this->BSTempEffect::SaveGame(buf);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->finished, 1, 1, 0);
    targetHandle = this->target;
    refPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&targetHandle, &refPtr);
    char* ref = refPtr;  // src: GUESS (low)
    ((Fn3ull)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)ref, 0);
    {
        RefHold h(ref);
    }
    if (this->ownController && this->controller != nullptr) {
        ReferenceEffectController* ctrl = this->controller;  // src: GUESS (medium)
        hasCtrl = 1;
        ctrlFlag = (char)(ctrl->EffectAttachesToCamera() != 0) + 1;
    } else {
        hasCtrl = 0;
        ctrlFlag = 0;
    }
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &ctrlFlag, 1, 1, 0);
    if (hasCtrl)
        (*(ReferenceEffectController_vtbl**)(this->controller))->SaveGame(this->controller, buf);
}

// sub_1405db910  name: ReferenceEffect::LoadGame  // src: COMMONLIB (vtable slot 0x2e: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_1405db910: reads form/ref state, sets a1+0x38/+0x41, allocates an owned controller by mode byte, stores it at a1+0x30 and calls its vfunc 0x110.
long long ReferenceEffect::LoadGame_1405db910(BGSLoadGameBuffer* buf) {
    SKD_FN(1405db910);
    char* controller = 0;  // src: GUESS (medium) (stored at this+0x30, vfunc 0x110 called on it)
    OwnedCameraEffectController* scratch;  // src: GUESS (low) (out slot for key read, then allocated pointer)
    uint32_t handle;  // src: GUESS (medium) (out param of CreateRefHandle)
    uint8_t cownedControllerType /* name src: FO4_PDB */;  // name was: mode (GUESS high) (switch selector: 0 none, 1 and 2 allocate)
    uint32_t targetId;  // src: GUESS (medium) (stored into this->target)
    long long result;

    this->BSTempEffect::LoadGame(buf);
    buf->LoadDataEndian(&this->finished, 1);
    controller = 0;
    *(int*)&scratch = 0;
    buf->ReadTag3((int*)&scratch);
    TESForm* form = TESForm_GetFormByNumericID(*(unsigned*)&scratch);  // src: GUESS (low)
    TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
    // Use the ref's handle when it is valid and not flagged, else the default id.
    if (!refr || (refr->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&handle, refr);  // src: GUESS (low)
        targetId = handle;
    } else {
        targetId = BSUntypedPointerHandle_16_10_hNull;
    }
    this->target = targetId;
    buf->LoadDataEndian(&cownedControllerType, 1);
    result = cownedControllerType;
    if (!cownedControllerType) {
        ((char*)this)[0x41] = 0;
        return 0;
    }
    ((char*)this)[0x41] = 1;
    if (cownedControllerType == 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1405db910_p* p = (Struct_1405db910_p*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);
        scratch = (OwnedCameraEffectController*)p;
        if (!p)
            goto L17;
        *(void**)p = OwnedController_vftable;
        p->unk08 = 0;
        p->unk10 = 0;
        p->unk18 = 0;
        p->refHandle = BSUntypedPointerHandle_16_10_hNull;
        p->unk28 = 0;
        controller = (char*)p;
        result = (long long)p;
    } else if (cownedControllerType == 2) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1405db910_p* p = (Struct_1405db910_p*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);
        scratch = (OwnedCameraEffectController*)p;
        if (!p)
            goto L17;
        *(void**)p = OwnedController_vftable;
        p->unk08 = 0;
        p->unk10 = 0;
        p->unk18 = 0;
        p->refHandle = BSUntypedPointerHandle_16_10_hNull;
        p->unk28 = 0;
        *(void**)p = OwnedCameraEffectController_vftable;
        ((char*)p)[0x30] = 0;
        controller = (char*)p;
        result = (long long)p;
    } else {
        goto L17;
    }
L17:
    *(char**)&this->controller = controller;
    if (controller)
        return ((long long (*)(void*, void*))(*(ReferenceEffectController_vtbl**)controller)->LoadGame)(controller, buf);
    return result;
}

// sub_1405dbae0  name: ReferenceEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0x2f: void FinishLoadGame(BGSLoadGameBuffer* a_buf) override)
void ReferenceEffect::FinishLoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(1405dbae0);
    BSTempEffect_FinishLoadGame();
    float savedAge = this->age;  // src: GUESS (medium) preserved across Init()
    unsigned char savedFinished = *(unsigned char*)&this->finished;  // src: GUESS (medium) preserved across Init()
    this->Init();
    char* vtable = *(char**)this;  // src: GUESS (medium) vtable reloaded after Init(); slot 0x140 = Update
    this->age = savedAge;
    *(unsigned char*)&this->finished = savedFinished;
    return (void)(((long long (*)(void*, float))(*(const ReferenceEffect_vtbl**)this)->Update)(this, 0.0f));  // retail: xorps xmm1, xmm1
}

// sub_1405dbb40  name: ReferenceEffect::GetAttachRoot  // src: COMMONLIB (vtable slot 0x3c: virtual NiAVObject* GetAttachRoot())
__int64 ReferenceEffect::GetAttachRoot() {
    SKD_FN(1405dbb40);
    ReferenceEffectController* ctrl = this->controller;  // src: GUESS (medium)
    __int64 result = 0;  // src: GUESS (medium)
    if (ctrl) {
        NiAVObject* vtResult = (*(ReferenceEffectController_vtbl**)(ctrl))->GetAttachRoot(ctrl);  // src: GUESS (low)
        result = (__int64)vtResult;
        if (vtResult)
            return ((__int64)vtResult);  // src: GUESS (low)
    }
    ReferenceEffectController* ctrl2 = this->controller;  // src: GUESS (medium)
    if (ctrl2 && !((unsigned char (*)(void*))(*(ReferenceEffectController_vtbl**)(ctrl2))->GetAllowTargetRoot)(ctrl2))
        return result;
    unsigned handle = this->target;  // src: GUESS (medium)
    char* smartPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &smartPtr);
    RelGuard_1405dbb40 guard = {smartPtr};  // src: GUESS (medium)
    __int64 ret = 0;  // src: GUESS (medium)
    if (smartPtr)
        ret = (__int64)((TESObjectREFR*)smartPtr)->Get3D2();
    return ret;  // src: GUESS (low)
}

// sub_1405dbd90  name: ReferenceEffect::~ReferenceEffect  // src: COMMONLIB (vtable slot 0x0: ~ReferenceEffect() override)
// sub_1405dbd90: ReferenceEffect ctor-dtor body (vtable set, child release at +0x30, base cleanup, optional free)
ReferenceEffect* ReferenceEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405dbd90);
    (*(void**)this) = ReferenceEffect_vftable;
    this->target = (BSUntypedPointerHandle_16_10_hNull);
    this->aimAtTarget = (BSUntypedPointerHandle_16_10_hNull);
    ReferenceEffectController* ctrl = this->controller;  // src: GUESS (high) controller at +0x30
    if (ctrl) {
        ctrl->RemoveHitEffect(this);
        if (this->ownController) {
            ReferenceEffectController* child = this->controller;  // src: GUESS (high) same slot, read as vtable-owned child
            if (child)
                ((void (*)(void*, int))(*(ReferenceEffectController_vtbl**)(child))->__vecDelDtor)(child, 1);
        }
    }
    this->controller = nullptr;
    BSTempEffect_dtor_a98e0(this);
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1405d88c0  name: ReferenceEffect::GetClearWhenCellIsUnloaded  // src: COMMONLIB (vtable slot 0x2b: bool GetClearWhenCellIsUnloaded() const override)
// sub_1405d88c0: forwards virtual call +0xB0 to sub-object at +0x30, or returns true if null
bool ReferenceEffect::GetClearWhenCellIsUnloaded() {
    SKD_FN(1405d88c0);
    ReferenceEffectController* p = this->controller;
    if (p)
        return p->GetClearWhenCellIsUnloaded();
    return true;
}

// sub_1405d88e0  name: ReferenceEffect::GetManagerHandlesSaveLoad  // src: COMMONLIB (vtable slot 0x2a: bool GetManagerHandlesSaveLoad() const override)
// sub_1405d88e0: forwards virtual call +0x70 to child at +0x30, or returns true if null
bool ReferenceEffect::GetManagerHandlesSaveLoad() {
    SKD_FN(1405d88e0);
    ReferenceEffectController* p = this->controller;
    if (p)
        return p->GetManagerHandlesSaveLoad();
    return true;
}

// sub_1405db6e0  name: ReferenceEffect::CheckAge  // src: FO4_PDB (ReferenceEffect::CheckAge, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1405db6e0: ModelReferenceEffect -- still running? true if the flag byte (+0x40) is set, else 0 <= timer(+0x10) < duration(+0x20).
bool ReferenceEffect::CheckAge() {
    SKD_FN(1405db6e0);
    if (*(unsigned char*)&this->finished)
        return true;
    float timer = this->lifetime;  // src: GUESS (medium) timer read from +0x10, compared against 0 and age
    if (timer < 0.0f)
        return false;
    return timer < this->age;
}

// sub_1405dbc40  name: ReferenceEffect::GetAimVectorEndpoint  // src: FO4_PDB (ReferenceEffect::GetAimVectorEndpoint, Diaphora partial match (Local affinity, ratio 0.710), agrees with candidate rank 1)
// sub_1405dbc40: copy a1 position triple to a2; adjust z by vfunc/helper result.
// static
void ReferenceEffect::GetAimVectorEndpoint(TESObjectREFR* apReference /* name src: FO4_PDB */, void* arEndPointOut__p) {
    SKD_FN(1405dbc40);
    Opaque_1405dbc40_dst* arEndPointOut /* name src: FO4_PDB */ = (Opaque_1405dbc40_dst*)arEndPointOut__p;
    if (apReference) {
        TESObjectREFR* srcBytes = apReference;  // src: GUESS (medium)
        unsigned* dstWords = (unsigned*)arEndPointOut;  // src: GUESS (medium)
        // Position triple is copied first; the target adjustment below may change z.
        dstWords[0] = (*(unsigned*)&srcBytes->data.location.x);
        dstWords[1] = (*(unsigned*)&srcBytes->data.location.y);
        TESObjectREFR* target = 0;  // src: GUESS (low)
        dstWords[2] = (*(unsigned*)&srcBytes->data.location.z);
        if (srcBytes->formType == 0x3e)
            target = srcBytes;
        if (target) {
            if (!target->IsDead(0)) {
                float* dstFloats = (float*)arEndPointOut;  // src: GUESS (medium)
                // Raise z by half the actor height.
                dstFloats[2] = (float)(Actor_GetHeight((Actor*)target) * 0.5f) + dstFloats[2];
            }
        } else {
            // No actor target: use the source's root node position instead.
            NiAVObject* root = apReference->Get3D2();  // src: GUESS (low)
            if (root) {
                NiAVObject* rootWords = root;  // src: GUESS (low)
                dstWords[0] = *(unsigned int*)&rootWords->worldBound.center.x;
                dstWords[1] = *(unsigned int*)&rootWords->worldBound.center.y;
                dstWords[2] = *(unsigned int*)&rootWords->worldBound.center.z;
            }
        }
    }
}
