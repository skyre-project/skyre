// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/LOADED_REF_DATA.h"
#include "types/TESBoundObject.h"
#include "types/ExtraAnimNoteReceiver.h"
#include "types/BSAnimNoteReceiver.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESAmmo.h"
#include "types/TESObjectLIGH.h"
#include "types/BGSProjectile.h"
#include "types/Struct_1402ffd70.h"
#include "types/TESWorldSpace.h"
#include "task_msg_ref28_spin_guard.h"
#include <math.h>

namespace {
// Struct_1402e0c70_DAT_142078218_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402e0c70_DAT_142078218_el {
    char* name;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_1402e0c70_parent_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e0c70_parent_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e0c70_parent_2) == 0x28, "Struct_1402e0c70_parent_2 layout");
}

namespace {
// Struct_1402e0c70_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e0c70_parent {
    unsigned char _pad_0[0x20];
    unsigned char handleRefBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x44];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402e0c70_parent) == 0x78, "Struct_1402e0c70_parent layout");
}

namespace {
// Struct_1402e0c70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e0c70_this {
    unsigned char _pad_0[0x13];
    unsigned char formFlagsHigh;  // 13  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e0c70_this) == 0x14, "Struct_1402e0c70_this layout");
}
extern "C" {
extern char* DAT_143223e18;  // save/load manager
extern unsigned DAT_14219e55c;  // fallback id
extern char DAT_1420db9f8[];  // TESForm type descriptor
extern char DAT_1420dba80[];  // TESBoundObject type descriptor
extern char DAT_142078218[];  // form-type table, stride 0x18, name pointer at +0
extern char str_141829130[];  // "Found ReferenceHandle extra on invalid %..." format
char* TESForm_GetFormByNumericID(unsigned id);
void* RTDynamicCast_a97da(void* p, long c, void* from, void* to, int flags);
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* ref, void*, bool b);  // 14017fcd0
void TESForm_SetEmpty(char* ref, bool b);
void TESProduceForm_UpdateProduce3D(char* ref, char* x);
void BGSLoadGameBuffer_LoadDataEndian(char* buf, void* dst, unsigned n, unsigned m);
void ExtraDataList_LoadGame(char* holder, char* buf);
char* ExtraDataList_GetAshPileRef(char* holder, void* tmp);
void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* src, void* out);
unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);
void ExtraDataList_SetAshPileRef(char* holder, unsigned* id);
void BSReadWriteLock_LockForRead(void* lock);
void BSReadWriteLock_UnlockForRead(void* lock);
char BaseExtraList_HasExtra(char* holder, unsigned type);
char TESContainer_ContainerCanHoldType(unsigned char type);
void DebugPrint_Stripped_c9850(int level, const char* fmt, const char* a, const char* b, int id);
void BaseExtraList_RemoveExtraByType(char* holder, unsigned type);
void BaseExtraList_RemoveExtraByType_0x15(char* holder);
void InventoryChanges_LoadGame(void* p, char* buf);
void InventoryChanges_Ctor(void* guard, char* ref);
void InventoryChanges_Dtor(void* guard);
void BGSSaveLoadGame_QueueSubBuffer(char* mgr, int a, char* buf, int b);
char ExtraDataList_GetAction(char* holder, int flag);
void ExtraDataList_ClearAction(char* holder, int flag);
void ExtraDataList_SetExtraFlags(char* holder, int flag);
float ExtraDataList_GetObjectHealth(char* holder);
char BGSDestructibleObjectForm_UpdateCurrentDamageStage(char* p, char* ref, int a);
}
namespace {
typedef char* (*VPtr)(char*);
typedef void (*VSet)(char*, char*);
typedef char (*VByte)(char*);
typedef const char* (*VName)(char*);
}
extern "C" void SetGlobal_e9770(bool enter);  // 1405e9770
extern "C" void BipedAnim_dtor(void* p);  // 140217d30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BipedAnim_AttachBipedAmmo(void* h, TESForm* form);  // 14021ad80
extern "C" void Actor_AdjustArrowsInQuiver(void* o, void* hp, char*);  // 1406c8690
extern "C" void Actor_InitLightingPropertyPtr(void* o, void* ctx);  // 140672750
extern "C" char DAT_1431df300[];
extern "C" __declspec(thread) char* tls_backgroundLoading3D;
extern "C" __declspec(thread) char* tls_backgroundLoadingRef;
// module TLS +0x5f8 (current)
namespace {
struct ScopeG {
    ScopeG() { SetGlobal_e9770(true); }
    ~ScopeG() { SetGlobal_e9770(false); }
};
struct Handle {
    volatile long* p;
    __forceinline void Assign(volatile long* v) {
        if (v != p) {
            volatile long* old = p;
            if (v) _InterlockedIncrement(v);
            p = v;
            if (old) {
                if (_InterlockedExchangeAdd(old, -1) == 1) {
                    BipedAnim_dtor((void*)old);
                    operator_delete_sized((void*)old, 0x2778);
                }
            }
        }
    }
    ~Handle() {
        volatile long* o = p;
        if (o) {
            if (_InterlockedExchangeAdd(o, -1) == 1) {
                BipedAnim_dtor((void*)o);
                operator_delete_sized((void*)o, 0x2778);
            }
        }
    }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14219e55c;
extern "C" char DAT_141803418[];
extern "C" char DAT_141827da8[];
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ed510[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long* BaseExtraList_GetExtraByType(long long list, unsigned long long type);  // 14017e840
extern "C" void ExtraDataList_Add(long long list, void* extra);  // 14017e0e0
namespace {
__forceinline void* MMAlloc(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}
}
namespace {
// Struct_1402ffd70_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ffd70_o {
    unsigned char _pad_0[0x90];
    char* unk90;  // 90
    unsigned char _pad_98[0x4C];
    unsigned int unkE4;  // E4
};
static_assert(sizeof(Struct_1402ffd70_o) == 0xE8, "Struct_1402ffd70_o layout");
}
extern "C" float ExtraDataList_GetRadius(void* p);  // 14016c300
extern "C" void* DAT_1431df280;
extern "C" int DAT_1420a8588;
namespace {
__forceinline bool GetBit13(TESObjectREFR* p /* src: GUESS (high) */) { return (p->formFlags >> 13) & 1; }
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int);  // 140154440
extern "C" int BGSListForm_GetItemIndex(void*, TESForm*);  // 140320140
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" float DAT_1420a7418;
extern "C" float DAT_1420a73d0;
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
static __forceinline int RoundMs(float x /* src: GUESS (low) */) {
    int i /* src: GUESS (low) */ = x;
    int r /* src: GUESS (low) */ = i + (0.5f <= x - (float)i);
    return (int)(long long)(float)r;
}
}

// sub_1402e0c70  name: TESObjectREFR::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1402e0c70 -- TESObjectREFR::LoadGame: apply the saved-game change records in buffer a2 (change-flag dword
// at a2+0x40) to the reference a1.
//   0x80      -> saved base object (read id, TESForm -> TESBoundObject cast); if it differs, detach and vtbl+0x420(base)
//   0x200000  -> (non-actor only) sub_1401e64c0(true) then sub_1401eeb10(ref, vtbl+0x380())
//   0x10      -> saved scale (float via sub_140637e70 / sub_140637ef0 for type 0x37) -> sub_1402e6f80
//   0xa6021c40 / 0xa6061840 (actors) -> extra-data list load (+0x70), parent handle fix-up, "invalid ReferenceHandle"
//                                   log + removal of extra type 0x1c
//   0x8000020 -> sub_14016e940, then sub_14023eb70 on the +0x68 holder (sub_14022b2e0) or a temporary guard
//   0x10000000 -> sub_140617dd0(manager, 0, buf, 0)
//   0x400000  -> (non-actor) toggle extra flag 8;  finally the cell-update check on flag byte +0x13 bit 0.
void TESObjectREFR::LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1402e0c70);
    this->TESForm::LoadGame(buf);
    unsigned flags = buf->changeFlags;

    if ((flags >> 7) & 1) {
        unsigned id = 0;
        buf->ReadTag3((int*)&id);
        char* base = (char*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(id), 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);
        if (base != (char*)this->data.objectReference && base) {
            TESObjectREFR_TrySet3D(this, 0, true);
            this->SetObjectReference((TESBoundObject*)base);
        }
    }

    TESObjectREFR* actor = (TESObjectREFR*)((this->formType == FormType::kActorCharacter) ? (char*)this : 0);
    if (!actor && ((buf->changeFlags >> 0x15) & 1)) {
        TESForm_SetEmpty((char*)this, true);
        if ((char*)this->Get3D2())
            TESProduceForm_UpdateProduce3D((char*)this, (char*)this->Get3D2());
    }

    flags = buf->changeFlags;
    if ((flags >> 4) & 1) {
        float frefScale /* name src: FO4_PDB */ = 0.0f;
        if (buf->GetVersion() == 0x37)
            buf->ReadHalfFloats(&frefScale, 4);
        else
            BGSLoadGameBuffer_LoadDataEndian((char*)buf, &frefScale, 4, 4);
        this->SetScale(frefScale);
        flags = buf->changeFlags;
    }

    unsigned mask = actor ? 0xa6061840u : 0xa6021c40u;
    if (mask & flags) {
        ExtraDataList_LoadGame((char*)&this->extraList, (char*)buf);
        char tmp[8];
        Struct_1402e0c70_parent* parent = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetAshPileRef((char*)&this->extraList, tmp), &parent);
        if (parent) {
            unsigned id;
            if (this->_refCount & 0x3ff)
                CreateRefHandle(&id, this);
            else
                id = BSUntypedPointerHandle_16_10_hNull;
            ExtraDataList_SetAshPileRef((char*)&parent->extraList, &id);
        }
        BSReadWriteLock_LockForRead(&this->extraList._lock);
        char hasHandle = BaseExtraList_HasExtra((char*)&this->extraList, 0x1c);
        BSReadWriteLock_UnlockForRead(&this->extraList._lock);
        if (hasHandle && !TESContainer_ContainerCanHoldType(this->data.objectReference->formType)) {
            unsigned formId = this->formID;
            unsigned char type = this->data.objectReference->formType;
            const char* typeName = ((Struct_1402e0c70_DAT_142078218_el*)g_pszNONE)[(unsigned long long)type].name;
            const char* refName = this->GetFormEditorID();
            DebugPrint_Stripped_c9850(5, str_FoundReferenceHandleExtraOnInvalidSRefSX, typeName, refName, formId);
            BaseExtraList_RemoveExtraByType((char*)&this->extraList, 0x1c);
        }
        if (parent && (_InterlockedDecrement((volatile long*)&parent->refCount) & 0x3ff) == 0)
            ((NiRefObject*)&parent->handleRefBase)->DeleteThis();
        flags = buf->changeFlags;
    }

    if (flags & 0x8000020) {
        BaseExtraList_RemoveExtraByType_0x15((char*)&this->extraList);
        InventoryChanges* holder = this->MakeInventoryChanges();
        if (holder) {
            InventoryChanges_LoadGame(holder, (char*)buf);
        } else {
            long long guard[13];  // scoped guard object (sub_14022b760 / sub_14022b850)
            InventoryChanges_Ctor(guard, (char*)this);
            InventoryChanges_LoadGame(guard, (char*)buf);
            InventoryChanges_Dtor(guard);
        }
    }

    if ((buf->changeFlags >> 0x1c) & 1)
        BGSSaveLoadGame_QueueSubBuffer(pSaveLoadGame, 0, (char*)buf, 0);

    TESObjectREFR* actor2 = (TESObjectREFR*)((this->formType == FormType::kActorCharacter) ? (char*)this : 0);
    if (!actor2 && ((buf->changeFlags >> 0x16) & 1)) {
        if (ExtraDataList_GetAction((char*)&this->extraList, 8))
            ExtraDataList_ClearAction((char*)&this->extraList, 8);
        else
            ExtraDataList_SetExtraFlags((char*)&this->extraList, 8);
    }

    if (((Struct_1402e0c70_this*)this)->formFlagsHigh & 1) {
        LOADED_REF_DATA* cellInfo = this->loadedData;
        if (cellInfo && cellInfo->data3D) {
            float v = ExtraDataList_GetObjectHealth((char*)&this->extraList);
            if (v != -1.0f) {
                TESForm* owner = this->data.objectReference->GetModelComponent();
                if (owner && BGSDestructibleObjectForm_UpdateCurrentDamageStage((char*)owner, (char*)this, 0))
                    this->UpdateAddonNodeSounds(0);
            }
        }
    }
}

// sub_1402efe20  name: TESObjectREFR::AttachAmmo  // src: LE_MAP (?AttachAmmo@TESObjectREFR@@QAEXPAVTESAmmo@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402efe20 - within a scoped section, fetch a ref-counted handle from the object (vfunc +0x3f0/+0x3f8),
// hand it to sub_14021ad80, and for a kind-0x3e object forward the handle and context to its processing hooks.
void TESObjectREFR::AttachAmmo(TESAmmo* ammo /* src: GUESS (low) */) {
    SKD_FN(1402efe20);
    NiAVObject* ctx;  // src: GUESS (medium) (scope context pointer)
    if (((char*)this) == tls_backgroundLoadingRef) {
        ctx = (NiAVObject*)tls_backgroundLoading3D;
    } else {
        LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (low)
        if (!loaded) return;
        ctx = loaded->data3D;
    }
    if (ctx) {
        Handle handle;  // src: GUESS (medium) (ref-counted handle)
        handle.p = 0;
        ScopeG scopeGuard;  // src: GUESS (medium) (RAII scope marker)
        TESObjectREFR* kindObj = 0;  // src: GUESS (medium) (set when formType is 0x3E)
        if (this->formType == 0x3E) kindObj = this;
        if (((char*)this) == *(char**)TESObjectREFR_pPlayerRefr) {
            volatile long** handleSlot = (volatile long**)this->GetBiped1(true);  // src: GUESS (low)
            handle.Assign(*handleSlot);
            if (handle.p) BipedAnim_AttachBipedAmmo((void*)handle.p, ammo);
            handleSlot = (volatile long**)this->GetBiped1(false);
            handle.Assign(*handleSlot);
            if (handle.p) BipedAnim_AttachBipedAmmo((void*)handle.p, ammo);
        } else {
            volatile long** handleSlot = (volatile long**)this->GetBiped2();  // src: GUESS (low)
            handle.Assign(*handleSlot);
            if (handle.p) BipedAnim_AttachBipedAmmo((void*)handle.p, ammo);
        }
        if (kindObj) {
            Actor_AdjustArrowsInQuiver(kindObj, &handle, 0);
            BSFadeNode* ctx2 = 0;  // src: GUESS (medium) (context re-fetched for the hooks)
            if (((char*)this) == tls_backgroundLoadingRef) {
                ctx2 = (BSFadeNode*)tls_backgroundLoading3D;
            } else {
                LOADED_REF_DATA* loaded2 = this->loadedData;  // src: GUESS (medium)
                if (loaded2) ctx2 = (BSFadeNode*)(*(char**)&loaded2->data3D);
            }
            Actor_InitLightingPropertyPtr(kindObj, ctx2);
            ((Actor*)kindObj)->UpdateAlpha();  // class: RECORDED (receiver seen in the original game)
        }
    }
}

// sub_1402f5520  name: TESObjectREFR::CreateAnimNoteReceiver  // src: COMMONLIB (vtable slot 0x9a: virtual BSAnimNoteReceiver* CreateAnimNoteReceiver())
// sub_1402f5520 -- TESObjectREFR: get (or lazily create) the ExtraAnimNoteReceiver entry (type 0x69) of the
// extra-data list at this+0x70 and return its receiver object (+0x10).
// Creation: a 0x28-byte BSAnimNoteReceiver {vtbl, id@+8, NiTPrimitiveArray@+0x10 (cap/size/grow)}; its id is the
// ref's handle (sub_14017e640) or the default id DAT_14219e55c when the ref has no handle refs. It is wrapped in
// a 0x18-byte ExtraAnimNoteReceiver ({vtbl, next@+8, receiver@+0x10}) and attached with sub_14017e0e0.
long long TESObjectREFR::CreateAnimNoteReceiver() {
    SKD_FN(1402f5520);
    long long extraDataList = (long long)(&this->extraList);  // src: GUESS (high)
    ExtraAnimNoteReceiver* existingEntry = (ExtraAnimNoteReceiver*)BaseExtraList_GetExtraByType(extraDataList, 0x69);  // src: GUESS (high)
    if (existingEntry)
        return (long long)existingEntry->receiver;  // src: GUESS (low)

    BSAnimNoteReceiver* receiver = (BSAnimNoteReceiver*)MMAlloc(0x28);  // src: GUESS (high)
    // retail reuses this slot as the handle out-param
    unsigned long long handleOut = (unsigned long long)receiver;  // src: GUESS (medium)
    if (receiver) {
        *(unsigned long long*)&receiver->ownerHandle = 0;
        receiver->animNoteReceiverTypes = 0;
        receiver->receiverTypeEntries = 0;
        *(unsigned long long*)&receiver->unk20 = 0;
        *(void**)receiver = BSAnimNoteReceiver_vftable;
        receiver->ownerHandle = 0;
        handleOut = (unsigned long long)&receiver->animNoteReceiverTypes;
        *(unsigned*)&receiver->unk20 = 0;
        *(unsigned*)&receiver->receiverTypeUsedCount = 0x10000;
        receiver->receiverTypeEntries = 0;
        *(void**)&receiver->animNoteReceiverTypes = NiTPrimitiveArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_Ptr_vftable;
    }
    unsigned receiverId;  // src: GUESS (medium)
    if (!this || (this->_refCount & 0x3ff) != 0) {
        CreateRefHandle((unsigned*)&handleOut, this);
        receiverId = handleOut;
    } else {
        receiverId = BSUntypedPointerHandle_16_10_hNull;
    }
    receiver->ownerHandle = receiverId;  // retail does not null-check the allocation here

    ExtraAnimNoteReceiver* extraEntry = (ExtraAnimNoteReceiver*)MMAlloc(0x18);  // src: GUESS (high)
    if (extraEntry) {
        extraEntry->next = 0;
        *(void**)extraEntry = ExtraAnimNoteReceiver_vftable;
        extraEntry->receiver = receiver;
    }
    ExtraDataList_Add(extraDataList, extraEntry);
    return (long long)extraEntry->receiver;  // retail reads [ext+0x10] even when ext == 0
}

// sub_1402ffd70  name: TESObjectREFR::GetRadius  // src: FO4_PDB (TESObjectREFR::GetRadius, name bridge: our GUESS name, sim 0.83, call graph consistent)
// sub_1402ffd70 -- cached float magnitude (cache at obj68+0x24); by obj40 type (0x1f/0x22/0x32)
float TESObjectREFR::GetRadius() {
    SKD_FN(1402ffd70);
    LOADED_REF_DATA* cache = this->loadedData;  // src: GUESS (medium) (cache block from loadedData)
    if (cache) {
        float c = cache->cachedRadius;  // src: GUESS (medium) (cached radius)
        if (0.0f <= c) return c;  // cache hit: value already computed
    }
    float r = 0.0f;  // src: GUESS (medium) (accumulated radius)
    if (GetBit13(this)) r = ExtraDataList_GetRadius(&this->extraList);
    TESBoundObject* o = this->data.objectReference;
    switch (o->formType) {
    case FormType::kLight: {
        unsigned u = ((TESObjectLIGH*)o)->data_E0.radius;  // src: GUESS (low) (light field at +0xE4)
        r = ExtraDataList_GetRadius(&this->extraList);
        r = r + (float)u;
        break;
    }
    case FormType::kStatic:
        if ((char*)o == pMapMarker) {
            float v = ExtraDataList_GetRadius(&this->extraList);  // src: GUESS (medium) (extra-data float)
            bool small;  // src: GUESS (low) (near-zero test)
            if (v > 0.0f)
                small = v < 0.001f;
            else
                small = v > -0.001f;
            r = v;
            if (small) r = (float)iMapMarkerRevealDistance;
        }
        break;
    case FormType::kProjectile: {
        r = 0.0f;
        Struct_1402ffd70* p = (Struct_1402ffd70*)(*(char**)&((BGSProjectile*)o)->data_80.light);  // src: GUESS (low) (pointer at +0x90)
        if (p) r = p->unkE4;
        r = ExtraDataList_GetRadius(&this->extraList) + r;
        break;
    }
    }
    cache = this->loadedData;
    if (cache) cache->cachedRadius = r;  // store result back into the cache
    return r;
}

// sub_14075d9d0  name: TESObjectREFR::IsWorldSpaceInListForm  // src: GUESS (confidence: medium) (looks up form 0x15d, calls BGSListForm::GetItemIndex on the worldspace, returns index >= 0)
bool TESObjectREFR::IsWorldSpaceInListForm() {
    SKD_FN(14075d9d0);
    bool res = false;  // src: GUESS (high)
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x15d);  // src: GUESS (medium)
    TESWorldSpace* worldSpace = this->GetWorldSpace();  // src: GUESS (medium)
    if (form) {
        int cmp = BGSListForm_GetItemIndex(form, worldSpace);  // src: GUESS (medium)
        if (cmp >= 0) res = true;
    }
    return res;
}

// sub_140761ec0  name: TESObjectREFR::WaitForTimedFloatResult  // src: GUESS (confidence: low) (polls GetTickCount against a timeout, releases refcount, returns a float result)
float TESObjectREFR::WaitForTimedFloatResult() {
    SKD_FN(140761ec0);
    // Start tick is the rounded millisecond span of the two float globals.
    static int startTick /* src: GUESS (medium) */ = RoundMs((fBowDrawTime - fArrowBowMinTime) * 1000.0f);
    float result /* src: GUESS (high) */ = 0.0f;
    int refs /* src: GUESS (medium) */ = (this->_refCount);
    while (refs != 0 && !(fabsf(result) > 0.0001f)) {
        char* dataBase /* src: GUESS (low) */ = (char*)&this->sourceFiles;
        char* entry /* src: GUESS (low) */ = dataBase;
        if (*(int*)((char*)this + 0) >= 0) entry = *(char**)((char*)dataBase + 0);
        unsigned long tickNow /* src: GUESS (medium) */ = GetTickCount();
        int heapFlag /* src: GUESS (low) */ = *(int*)((char*)this + 0);
        if ((unsigned long long)(unsigned)(tickNow - startTick) <= *(unsigned long long*)((char*)entry + 8)) {
            char* valueSlot /* src: GUESS (low) */ = dataBase;
            if (heapFlag >= 0) valueSlot = *(char**)((char*)dataBase + 0);
            result = *(float*)((char*)valueSlot + 0);
        }
        if ((this->_refCount) == 1) {
            char* slot /* src: GUESS (low) */ = dataBase;
            if (heapFlag >= 0) slot = *(char**)((char*)dataBase + 0);
            refs = 1;
            if (slot) {
                this->_refCount = 0;
                refs = 0;
            }
        } else {
            char* slot /* src: GUESS (low) */ = dataBase;
            if (heapFlag >= 0) slot = *(char**)((char*)dataBase + 0);
            // Release one reference on the secondary block.
            BSTArrayBase_MoveItems(&this->_refCount, slot, 0, 1, (this->_refCount) - 1, 0x10);
            refs = (this->_refCount) - 1;
            this->_refCount = refs;
        }
    }
    return result;
}
