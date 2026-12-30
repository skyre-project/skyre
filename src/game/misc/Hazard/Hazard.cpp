// Hazard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Hazard.h
#include "types/NiLight.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1407ed910.h"
#include "types/TESModel.h"
#include "types/BGSHazard.h"
#include "types/NiRefObject.h"
#include "types/Hazard.h"
#include <intrin.h>
#include <windows.h>
#include "types/BSPortalGraph.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiObjectNET.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
#include "types/FixedStrings.h"
#include "types/TESObjectLIGH.h"
#include "types/ShaderReferenceEffect.h"
#include "field_vcall_ref_lock_dyn_cast.h"

namespace {
// Struct_1407eda30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407eda30_self {
    unsigned char _pad_0[0xA0];
    unsigned char hazardDBHandle[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Hazard)
};
static_assert(sizeof(Struct_1407eda30_self) == 0xA8, "Struct_1407eda30_self layout");
}

namespace {
// Struct_1407edf50_hazard: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407edf50_hazard {
    unsigned char _pad_0[0x40];
    unsigned char model[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407edf50_hazard) == 0x48, "Struct_1407edf50_hazard layout");
}

namespace {
// Struct_1407ed880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ed880_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* hazardVtbl;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x68];
    unsigned long long ownerActor;           // A8  src: GUESS (low) (field of Hazard)
    unsigned long long lifetime;           // B0  src: GUESS (low) (field of Hazard)
    unsigned long long radius;           // B8  src: GUESS (low) (field of Hazard)
    unsigned char _pad_C0[0x18];
    unsigned long long unkD8;  // D8
};
static_assert(sizeof(Struct_1407ed880_self) == 0xE0, "Struct_1407ed880_self layout");
}

namespace {
// Struct_1407ed910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ed910_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* hazardVtbl;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x68];
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* unkB8;                        // B8
    unsigned char _pad_C0[0x18];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_1407ed910_self) == 0xE0, "Struct_1407ed910_self layout");
}

namespace {
// Struct_1407ee700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ee700_self {
    unsigned char _pad_0[0xAC];
    unsigned int age;  // AC  src: GUESS (low) (field of Hazard)
};
static_assert(sizeof(Struct_1407ee700_self) == 0xB0, "Struct_1407ee700_self layout");
}

// Opaque_1407ed910_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ed910_owner;

// Opaque_1402dd7d0_handleArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402dd7d0_handleArg4;

namespace {
// Struct_1407ee680_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ee680_self {
    unsigned char _pad_0[0xA8];
    int ownerActor;                          // A8  src: GUESS (low) (field of Hazard)
    unsigned char age[0x8];           // AC  src: GUESS (low) (field of Hazard)
    unsigned char targetTimer[0x8];           // B4  src: GUESS (low) (field of Hazard)
    int magnitude;                          // BC  src: GUESS (low) (field of Hazard)
    unsigned char _pad_C0[0x8];
    void* light;                        // C8  src: GUESS (low) (field of Hazard)
    int soundHandle;                          // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x8];
    int flags;  // DC  src: GUESS (low) (field of Hazard)
};
static_assert(sizeof(Struct_1407ee680_self) == 0xE0, "Struct_1407ee680_self layout");
}
extern "C" void* TESObjectREFR_ctor(void* self, void* param_2, void* param_3, void* param_4);  // 1402dd7d0
extern "C" char DAT_1419405d8[];
extern "C" char DAT_141940b08[];
extern "C" char DAT_141940b20[];
extern "C" char DAT_141940b38[];
// sub_1407ed910: constructs Hazard object at this (vtables, field init, sub-init calls), returns this.
struct Obj;
extern "C" int DAT_14219e55c;
extern "C" void TESObjectREFR_SetObjectReference(char* self, void* v);  // 1402f0c00
extern "C" void TESObjectREFR_SetLocationOnReference(Obj* self, const float* pos);  // 1402f0ef0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void TESObjectREFR_SetActorCause(char* self, long long);  // 140300c90
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" int DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" unsigned long long TESObjectCELL_GetPortalGraph(char* a);  // 1402caec0
extern "C" unsigned char TESObjectREFR_RemoveMasterParticleAddonNodes(NiNode* self);  // 1402e5f10
extern "C" bool TESObjectREFR_HasAddonFlags(void* a);  // 1402e63b0
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" void BSPortalGraph_DetachAlwaysRenderChild(BSPortalGraph* self, char* p);  // 140fda4e0
extern "C" void Hazard_Manager_Add(char* self, char* key);  // 1407ed000
extern "C" void* RTDynamicCast_a97da(void* obj, long kind, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420e2a70[];
extern "C" char DAT_1420dba80[];
extern "C" void* DAT_143230a28;
// Writes six fields of self into buf via sub_140639f00, looks up a handle, then releases the ref-counted result.
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void sub_140639f00_x(char* buf, const void* src, unsigned n, unsigned r9, unsigned stk);
#pragma comment(linker, "/alternatename:sub_140639f00_x=sub_140639f00")
extern "C" void sub_140639b00_x(char* s, unsigned long long other, unsigned r8);
#pragma comment(linker, "/alternatename:sub_140639b00_x=sub_140639b00")
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" void Hazard_AttachLight(char* self);  // 1407ee770
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool TESDataHandler_IsFormIDCreated(char* a, char* b);  // 1401c3680
extern "C" char* DAT_14219ded8;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1407ee770_resolvedRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ee770_resolvedRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ee770_resolvedRef) == 0x10, "Struct_1407ee770_resolvedRef layout");
}
namespace {
// Struct_1407ee770_oldCached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ee770_oldCached {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ee770_oldCached) == 0xC, "Struct_1407ee770_oldCached layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_c8c10(void*, void*);  // 1405c8c10
extern "C" void Hazard_KillNow(void*);  // 1407eec00
// 1407eec00
BSA33_DEFINE_REFG20()
struct ProcessLists;
namespace {
}
extern "C" char DAT_1420a87b0[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_143230774[];
extern "C" char* BGSHazard_GetData(void* a);  // 140261fb0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" int ProcessLists_ForHighProcessArray_FindTargetsHighProcessVisitor(ProcessLists* a, void* b);  // 1407ef290
extern "C" long long FindTargetsHighProcessVisitor_call(void* a, void* b);  // 1407ef530
namespace {
// Struct_1407eeb90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407eeb90_unk00 {
    unsigned char _pad_0[0x350];
    unsigned char unk350[0x8];  // 350  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407eeb90_unk00) == 0x358, "Struct_1407eeb90_unk00 layout");
}
namespace {
// Struct_1407eeb90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407eeb90_entry {
    unsigned char _pad_0[0xC];
    unsigned int loadStateFlags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407eeb90_entry) == 0x10, "Struct_1407eeb90_entry layout");
}
namespace {
// Struct_1407eeb90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407eeb90_self {
    Struct_1407eeb90_unk00* unk00;  // 00
    unsigned char _pad_8[0x98];
    Struct_1407eeb90_entry* artEntry;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1407eeb90_self) == 0xA8, "Struct_1407eeb90_self layout");
}

// sub_1407ed880  name: Hazard::Hazard  // src: FO4_PDB (order: between 1407ecf20 and 1407edf50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 181, here 137)
// sub_1407ed880: Hazard object constructor (base init, vtable stores, zeroed fields, flag bytes).
Hazard* Hazard::Construct_1407ed880() {
    SKD_FN(1407ed880);
    Struct_1407ed880_self* self = (Struct_1407ed880_self*)this;  // src: GUESS (medium)
    ((void* (*)(void*))TESObjectREFR_ctor)(self);
    self->vtbl = Hazard_vftable;
    self->hazardVtbl = Hazard_vftable_BSHandleRefObject;
    self->unk30 = Hazard_vftable_BSTEventSink;
    self->unk38 = Hazard_vftable_IAnimationGraphManagerHolder;
    // Clear the state block (0xA0-0xD8) before the -1 sentinel at 0xD0.
    this->hazardDBHandle.entry = nullptr;
    self->ownerActor = 0;
    self->lifetime = 0;
    self->radius = 0;
    this->hazard = nullptr;
    this->light = nullptr;
    *(unsigned char*)&this->sound.assumeSuccess = 0;
    self->unkD8 = 0;
    this->sound.soundID = 0xFFFFFFFFu;
    this->formType = 0x46;
    return (Hazard*)self;  // src: GUESS (low)
}

// sub_1407ed910  name: Hazard::Hazard  // src: FO4_PDB (order: between 1407ecf20 and 1407edf50; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 305, here 277)
// sub_1407ed910: constructs Hazard object at this (vtables, field init, sub-init calls), returns this.
Hazard* Hazard::Construct_1407ed910(Struct_1407ed910* objRef /* src: GUESS (medium) */, Opaque_1407ed910_owner* owner /* src: GUESS (medium) */, Opaque_1402dd7d0_handleArg4* pos /* src: GUESS (medium) */, int* actorCause /* src: GUESS (medium) */) {
    SKD_FN(1407ed910);
    Struct_1407ed910_self* self = (Struct_1407ed910_self*)this;
    TESObjectREFR_ctor(self, objRef, owner, pos);
    self->vtbl = Hazard_vftable;
    self->hazardVtbl = Hazard_vftable_BSHandleRefObject;
    self->unk30 = Hazard_vftable_BSTEventSink;
    self->unk38 = Hazard_vftable_IAnimationGraphManagerHolder;
    this->hazardDBHandle.entry = 0;
    self->unkA8 = 0;
    self->unkB0 = 0;
    self->unkB8 = 0;
    *(void**)&this->hazard = objRef;
    this->light = nullptr;
    this->sound.soundID = -1;
    *(unsigned char*)&this->sound.assumeSuccess = 0;
    self->unkD8 = 0;
    this->formType = 0x46;
    TESObjectREFR_SetObjectReference((char*)self, objRef);
    TESObjectREFR_SetLocationOnReference((Obj*)self, (const float*)pos);
    int causeLevel;  // src: GUESS (low)
    if (actorCause)
        causeLevel = *actorCause;
    else
        causeLevel = BSUntypedPointerHandle_16_10_hNull;
    this->ownerActor = causeLevel;
    TESObjectREFR_SetActorCause((char*)self, (long long)actorCause);  // retail: rdx = a5 (the ActorCause*), SetActorCause(a5)
    if (owner)
        ((TESObjectCELL*)owner)->AddReference((TESObjectREFR*)self, 0);
    *(int*)&self->unkB0 = objRef->unk88;
    return (Hazard*)self;
}

// sub_1407eda30  name: Hazard::~Hazard  // src: LE_MAP (??1Hazard@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void** Hazard::Destruct_1407eda30() {
    SKD_FN(1407eda30);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = Hazard_vftable;
    self[4] = Hazard_vftable_BSHandleRefObject;
    self[6] = Hazard_vftable_BSTEventSink;
    self[7] = Hazard_vftable_IAnimationGraphManagerHolder;
    NiRefObject* sharedBlock = (NiRefObject*)self[0x19];  // src: GUESS (medium) refcounted block at +0xC8
    if (sharedBlock && _InterlockedExchangeAdd((volatile long*)&sharedBlock->_refCount, -1) == 1)
        sharedBlock->DeleteThis();
    NiPointer_Release_9adc0(((Struct_1407eda30_self*)self)->hazardDBHandle);
    return ((TESObjectREFR*)self)->Destruct();
}

// sub_1407edf50  name: Hazard::Initialize  // src: COMMONLIB (vtable slot 0xa2: virtual void Initialize())
// sub_1407edf50: sets TLS tag word +0x768 to 0x5e, calls vfunc on this+0xC0+0x40 and sub_140fc8e80, then restores the tag.
int Hazard::Initialize() {
    SKD_FN(1407edf50);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8);  // src: GUESS (medium) (TLS slot base)
    TagScope tagGuard((unsigned*)&tls->memContext, 0x5e);  // src: GUESS (medium) (restores tag on exit)
    unsigned callInfo[3] = {0, 3, 0x1010001};  // src: GUESS (low) (opaque config words passed to callee)
    TESModel* subObj = (TESModel*)((Struct_1407edf50_hazard*)this->hazard)->model;  // src: GUESS (medium) (sub-object at this+0xC0+0x40)
    char* name = (char*)subObj->GetModel();  // src: GUESS (medium) (string returned by vfunc, passed as name)
    return BSModelDB_Request(name, &this->hazardDBHandle, callInfo, 0);
}

// sub_1407edff0  name: Hazard::Release3DRelatedData  // src: COMMONLIB (vtable slot 0x6b: void Release3DRelatedData() override)
// sub_1407edff0: post-init chain on a[0] object via vslot 0x380/0x18, with guarded calls on a1+0x60 and a1+0xd0.
// locals: src: GUESS (confidence: medium) (named from their use)
void Hazard::Release3DRelatedData_1407edff0() {
    SKD_FN(1407edff0);
    TESObjectREFR* const self_ = this;
    self_->TESObjectREFR::Release3DRelatedData();
    NiAVObject* avObject = self_->Get3D2();
    if (avObject) {
        NiNode* node = avObject->AsNode();
        if (node && TESObjectREFR_HasAddonFlags(node))
            TESObjectREFR_RemoveMasterParticleAddonNodes(node);
        this->DetachLight();
        BSSoundHandle_Stop((int*)&this->sound);
        TESObjectCELL* parentCell = self_->parentCell;
        if (parentCell) {
            BSPortalGraph* portalGraph = (BSPortalGraph*)TESObjectCELL_GetPortalGraph((char*)parentCell);
            if (portalGraph)
                BSPortalGraph_DetachAlwaysRenderChild(portalGraph, (char*)avObject);
        }
    }
}

// sub_1407ee2f0  name: Hazard::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1407ee2f0: cache BGSHazard cast of a1+0x40 into a1+0xC0, set a1+0xB0/0xB8, tail-call sub_1407ed000.
void Hazard::InitItemImpl() {
    SKD_FN(1407ee2f0);
    this->TESObjectREFR::InitItemImpl();
    BGSHazard* hazard = (BGSHazard*)RTDynamicCast_a97da(this->data.objectReference, 0, (void*)TESBoundObject_TypeDescriptor, (void*)BGSHazard_TypeDescriptor, 0);  // src: GUESS (medium)
    this->hazard = hazard;
    *(unsigned int*)&this->lifetime = 0xBF800000u;
    this->radius = hazard->data.radius;
    Hazard_Manager_Add((char*)Hazard_Manager_pInstance, (char*)this);
}

// sub_1407ee360  name: Hazard::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
long long Hazard::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407ee360);
    RefRelease g;
    g.p = 0;
    this->TESObjectREFR::SaveGame((char*)apSaveGameBuffer);
    sub_140639f00_x((char*)apSaveGameBuffer, &this->age, 4u, 4u, 0u);
    sub_140639f00_x((char*)apSaveGameBuffer, &this->lifetime, 4u, 4u, 0u);
    sub_140639f00_x((char*)apSaveGameBuffer, &this->targetTimer, 4u, 4u, 0u);
    sub_140639f00_x((char*)apSaveGameBuffer, &this->radius, 4u, 4u, 0u);
    sub_140639f00_x((char*)apSaveGameBuffer, &this->magnitude, 4u, 4u, 0u);
    sub_140639f00_x((char*)apSaveGameBuffer, &this->flags, 4u, 4u, 0u);
    sub_140639b00_x((char*)apSaveGameBuffer, (unsigned long long)this->hazard, 0u);
    int handle = this->ownerActor;  // src: GUESS (low)
    TESObjectREFR* smartPtr = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)&handle, (char**)&smartPtr);
    g.p = (char*)smartPtr;
    sub_140639b00_x((char*)apSaveGameBuffer, (unsigned long long)smartPtr, 0u);
    return 0;
}

// sub_1407ee4b0  name: Hazard::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407ee4b0: reads a hazard/actor form record from a stream into object fields (+0xa8, +0xac..+0xdc, +0xc0)
// body: MUDCRAB (unmapped/support/Hazard_7ee4b0.cpp)
void Hazard::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407ee4b0);
    BGSLoadGameBuffer* buf = (BGSLoadGameBuffer*)apLoadGameBuffer;
    unsigned int formId;  // src: GUESS (medium)
    unsigned int refResult;  // src: GUESS (low)
    // version gate: records from version 10 on carry an extra leading field
    if (buf->GetVersion() >= 0xA)
        this->TESObjectREFR::LoadGame((BGSLoadFormBuffer*)buf);
    // self is treated as a byte-offset base: offsets below are raw bytes into the object
    buf->LoadDataEndian(&this->age, 4u, 4u);
    buf->LoadDataEndian(&this->lifetime, 4u, 4u);
    buf->LoadDataEndian(&this->targetTimer, 4u, 4u);
    buf->LoadDataEndian(&this->radius, 4u, 4u);
    buf->LoadDataEndian(&this->magnitude, 4u, 4u);
    buf->LoadDataEndian(&this->flags, 4u, 4u);
    formId = 0;
    buf->ReadTag3((int*)&formId);
    *(void**)&this->hazard = RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, TESForm_TypeDescriptor, BGSHazard_TypeDescriptor, 0);  // src: GUESS (low)
    formId = 0;
    buf->ReadTag3((int*)&formId);
    Actor* ref = (Actor*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (low)
    unsigned int value;  // src: GUESS (medium)
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&refResult, ref);  // src: GUESS (low)
        value = refResult;
    } else {
        value = (BSUntypedPointerHandle_16_10_hNull);
    }
    this->ownerActor = value;
    return;  // src: GUESS (low)
}

// sub_1407ee630  name: Hazard::FinishLoadGame  // src: COMMONLIB (vtable slot 0x11: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407ee630: flag-gated dispatch on a1 (vfunc +0x358 or ee770 + ee9d0 tail)
void Hazard::FinishLoadGame(BGSLoadFormBuffer* changeBuf__p /* src: GUESS (high) */) {
    SKD_FN(1407ee630);
    Hazard* self /* src: GUESS (high) */ = this;
    Hazard_Manager_Add(((char*)Hazard_Manager_pInstance), (char*)self);
    // Flags 0x820 select a virtual call at +0x358 (slot 0x6B, past the header's vtable).
    if ((self->formFlags & 0x820) != 0)
        return (void)(self->Release3DRelatedData());
    Hazard_AttachLight((char*)self);
    return (void)(self->StartSounds());
}

// sub_1407ee680  name: Hazard::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407ee680: init/reset object fields at +0xA8..+0xDC, release refcounted ptr at +0xC8, tail-call sub_140cc96a0(this+0xD0)
void Hazard::Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407ee680);
    TESObjectREFR* hazard = this;
    Struct_1407ee680_self* self = (Struct_1407ee680_self*)hazard;
    // Base TESObjectREFR::Revert runs first, then this class resets its own fields.
    hazard->TESObjectREFR::Revert(apLoadGameBuffer);
    self->ownerActor = BSUntypedPointerHandle_16_10_hNull;
    (*(unsigned long long*)&self->age) = 0;
    (*(unsigned long long*)&self->targetTimer) = 0;
    self->magnitude = 0;
    self->flags = 0;
    // Release the refcounted object held at +0xC8 before the final reset call.
    NiRefObject* refObj = (NiRefObject*)self->light;  // src: GUESS (medium) (refcounted object at +0xC8)
    if (refObj) {
        self->light = 0;
        // Drop the reference; the last holder calls the object's release slot.
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
    }
    // Tail call: reset the sound handle at +0xD0 (BSSoundHandle::Stop).
    return (void)(BSSoundHandle_Stop(&self->soundHandle));
}

// sub_1407ee700  name: Hazard::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) override)
// sub_1407ee700: if *a2 equals sub_1401544f0()->qword[+0x450], set bit 0x2 in *(a1+0xac); return 0.
BSEventNotifyControl Hazard::ProcessEvent(BSAnimationGraphEvent* a_event /* src: GUESS (medium) */) {
    SKD_FN(1407ee700);
    Struct_1407ee700_self* self /* src: GUESS (medium) */ = (Struct_1407ee700_self*)this;
    // Compare the event's first qword against the singleton's cached value at +0x450.
    unsigned long long expected = *(unsigned long long*)(&FixedStrings_GetSingleton()->endAnim);  // src: GUESS (medium)
    if (*((unsigned long long*)a_event) == expected)
        self->age |= 2u;  // flag bit 0x2 on the object
    return BSEventNotifyControl::kContinue;
}

// sub_1407ee8d0  name: Hazard::IsPermanent  // src: COMMONLIB (vtable slot 0xa4: virtual bool IsPermanent() const)
// sub_1407ee8d0: returns !sub_1401c3680(global, *(uint32_t*)(a1 + 0x14))
bool Hazard::IsPermanent() {
    SKD_FN(1407ee8d0);
    return !TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(unsigned long long)this->formID);
}

// sub_1407ef6e0  name: Hazard::~Hazard  // src: COMMONLIB (vtable slot 0x0: ~Hazard() override)
void* Hazard::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407ef6e0);
    Hazard* hazard /* src: GUESS (high) */ = this;
    Hazard* self = hazard;  // src: GUESS (medium)
    (*(void**)self) = Hazard_vftable;
    *(void**)&static_cast<BSHandleRefObject&>(*self) = Hazard_vftable_BSHandleRefObject;
    *(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*self) = Hazard_vftable_BSTEventSink;
    *(void**)&static_cast<IAnimationGraphManagerHolder&>(*self) = Hazard_vftable_IAnimationGraphManagerHolder;
    NiLight* refCounted = self->light;  // src: GUESS (medium)
    // Release the refcounted member; call its vtable Release when the count hits zero.
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        ((NiRefObject*)refCounted)->DeleteThis();
    NiPointer_Release_9adc0(&self->hazardDBHandle);
    hazard->Destruct();  // src: GUESS (low)
    // Bit 0 of flags requests a sized delete of the object (size 0xE0).
    if (flags & 1)
        operator_delete_sized(hazard, 0xe0);
    return hazard;  // src: GUESS (low)
}

// sub_1407ee740  name: Hazard::SetActorCause  // src: COMMONLIB (vtable slot 0x50: void SetActorCause(ActorCause* a_cause) override)
// Sets field at +0xA8 from the optional dword pointer or default global, then tail-calls sub_140300c90.
void Hazard::SetActorCause_1407ee740(unsigned int* causeHandle /* src: GUESS (medium) */) {
    SKD_FN(1407ee740);
    if (causeHandle)
        this->ownerActor = *causeHandle;
    else
        this->ownerActor = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    this->TESObjectREFR::SetActorCause_140300c90((ActorCause*)causeHandle);
}

// sub_1407ee770  name: Hazard::AttachLight  // src: FO4_PDB (Hazard::AttachLight, Diaphora partial match (Same rare KOKA hash, ratio 0.821), agrees with candidate rank 1)
long long Hazard::AttachLight() {
    SKD_FN(1407ee770);
    TESObjectREFR* ref /* src: GUESS (medium) */ = (TESObjectREFR*)this;
    Hazard* const self_ = (Hazard*)ref;
    TESForm* self = ref;  // src: GUESS (medium) object whose +0xc0/+0xc8 fields are used
    long long resolvedRef = (long long)((Hazard*)ref)->Get3D2();  // virtual call at slot 0x70  // src: GUESS (medium)
    if (resolvedRef) {
        TESObjectLIGH* resolver = (TESObjectLIGH*)(long long)((BGSHazard*)self_->hazard)->data.light;  // src: GUESS (low)
        if (resolver) {
            resolvedRef = (long long)resolver->GenDynamic((long long*)ref, (long long*)resolvedRef, 1, 1, 0);  // GenDynamic  // src: GUESS (medium)
            volatile Struct_1407ee770_oldCached* oldCached = (Struct_1407ee770_oldCached*)*(volatile long**)&self_->light;  // src: GUESS (medium)
            if ((long long)oldCached != resolvedRef) {
                if (resolvedRef)
                    _InterlockedIncrement((volatile long*)((Struct_1407ee770_resolvedRef*)resolvedRef)->refCount);  // take a ref on the new one
                *(long long*)&self_->light = resolvedRef;
                if (oldCached) {
                    resolvedRef = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldCached->refCount, -1);  // release old
                    if ((int)resolvedRef == 1)
                        return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldCached)->DeleteThis)((void*)oldCached);  // last ref: destroy
                }
            }
        }
    }
    return resolvedRef;  // src: GUESS (low)
}

// sub_1407ee940  name: Hazard::QueuedClear  // src: LE_MAP (?QueuedClear@Hazard@@SAXABUBSPackedTask@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407ee940 -- resolve the handle id stored at this+8 (sub_1405c8c10(&id, &ref)); if it resolves run
// sub_1407eec00(ref) on the object and release the temporary ref.
// static
void Hazard::QueuedClear(ShaderReferenceEffect* self) {
    SKD_FN(1407ee940);
    unsigned id = self->_refCount;  // src: GUESS (medium) handle id read at +8
    RefG20 ref;  // src: GUESS (medium) temporary ref filled by the resolver
    ref.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_c8c10(&id, &ref.p);
    if (ref.p != 0)
        Hazard_KillNow(ref.p);
}

// sub_1407eeab0  name: Hazard::FindTargets  // src: FO4_PDB (?FindTargets@Hazard@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 5.0)
// sub_1407eeab0: scale a1's float by the global, square it, look up a refcounted object, then dispatch.
long long Hazard::FindTargets() {
    SKD_FN(1407eeab0);
    Hazard* ref /* src: GUESS (medium) */ = this;
    // splitlocal_fix: retail stack record rsp+0x28..0x3c {targetPair +0x0, radiusSq +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v4[0x8 + 0x20];
    using slf_v4_t0 = char* [2];
    slf_v4_t0& targetPair = *reinterpret_cast<slf_v4_t0*>(slf_v4 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v4_t0) <= 0x10, "splitlocal_fix: targetPair overruns its retail slot");
    using slf_v4_t1 = volatile float;
    slf_v4_t1& radiusSq = *reinterpret_cast<slf_v4_t1*>(slf_v4 + 0x8 + 0x10);  // src: GUESS (medium)
    static_assert(sizeof(slf_v4_t1) <= 0x4, "splitlocal_fix: radiusSq overruns its retail slot");
    targetPair[0] = 0;
    targetPair[1] = (char*)ref;
    radiusSq = 0.0f;
    if (ref) {
        float scaled = *(float*)fBSUnitsPerFoot * ref->radius;  // src: GUESS (medium)
        radiusSq = scaled * scaled;
        unsigned handleId = ref->ownerActor;  // src: GUESS (medium) (BSPointerHandle id)
        char* handleObj = 0;  // src: GUESS (medium) (filled by BSPointerHandle::get)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &handleObj);
        targetPair[0] = handleObj;
        if (handleObj) {
            char* refCounted = handleObj + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)(handleObj + 0x28), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)refCounted)->DeleteThis();
        }
    }
    if ((BGSHazard_GetData(ref->hazard)[0x14] & 1) == 0)
        ProcessLists_ForHighProcessArray_FindTargetsHighProcessVisitor(ProcessLists_pInstance, targetPair);
    return FindTargetsHighProcessVisitor_call(targetPair, hPlayer);
}

// sub_1407eeb90  name: Hazard::GetHazardArtReady  // src: FO4_PDB (order: between 1407ee8d0 and 1407f2150; same size, bytes alike, no other candidate close; FO4 size 95, here 95)
// Guarded check on this+0xa0 and vfunc calls (+0x380 query, +0x350 action); returns char.
char Hazard::GetHazardArtReady() {
    SKD_FN(1407eeb90);
    Struct_1407eeb90_self* self = (Struct_1407eeb90_self*)this;
    if (self->artEntry == 0) return 1;
    if (((TESObjectREFR*)self)->Get3D2() != nullptr) return 1;
    Struct_1407eeb90_entry* entry = self->artEntry;  // src: GUESS (low) pointer at +0xa0, shape only
    if (!entry) return 0;
    unsigned bits = entry->loadStateFlags;  // src: GUESS (low) bitfield word at +0xc
    if (((bits & 0x70000000u) + 0xd0000000u) & 0xefffffffu) return 0;
    ((Hazard*)self)->Load3D(0);
    return 1;
}
