// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 11: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/InventoryChanges.h"
#include "types/BSExtraData.h"
#include "types/ExtraContainerChanges.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/ExtraDataList.h"
#include "types/ExtraOutfitItem.h"
#include "types/BaseExtraList.h"
#include "types/BGSOutfit.h"
#include "types/ExtraLargeRefOwnerCells.h"
#include "types/TESObjectCELL.h"
#include "types/ExtraCellWaterType.h"
#include "types/ExtraLeveledItemBase.h"
#include "types/ExtraLevCreaModifier.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "types/ExtraCombatStyle.h"
#include <intrin.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include "types/ExtraHeadTrackingWeight.h"
#include "types/ExtraFavorCost.h"
#include "types/ExtraForcedLandingMarker.h"
#include "types/ExtraAliasInstanceArray.h"
#include "types/BGSRefAlias.h"
#include "types/TESQuest.h"
#include "types/BGSSaveLoadGame.h"
#include "types/NiRefObject.h"
#include "types/ExtraReferenceHandle.h"
#include "types/TESPackage.h"
#include "types/ActorPackageData.h"
#include "types/Struct_140181c40.h"
#include "types/TrespassPackage.h"
#include "types/ExtraTresPassPackage.h"
#include "types/ExtraPlayerCrimeList.h"
#include "types/ExtraPackageData.h"
#include "types/ExtraPackage.h"
#include "types/ExtraItemDropper.h"
#include "types/Struct_140178f70.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void*, int);  // 14017e840
extern "C" void* ExtraContainerChanges_ctor(void*, void*);  // 140181320
// Opaque_140162440_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140162440_mem;
extern "C" char* ExtraDistantData_ctor(void*);  // 140182920
extern "C" void ExtraDataList_Add(void*, void*);  // 14017e0e0
extern "C" char vtbl_1417e9d38[];
extern "C" void ThreadSafeArrayRemove_7fb50(void*, TESObjectCELL*);  // 14017fb50
extern "C" void ExtraDataList_RemoveExtra(void*, void*, bool);  // 14017fa30
// Opaque_1401669d0_waterType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401669d0_waterType;
extern "C" char vtbl_1417ea8b8[];
extern "C" void BaseExtraList_RemoveExtraByType(BaseExtraList*, int);  // 14017f8b0
// Opaque_140166fc0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140166fc0_base;
extern "C" char vtbl_1417e9e78[];
extern "C" char vtbl_1417ea1b8[];
namespace {
}
namespace {
struct TagScope_140169500 {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_140169500(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_140169500() { core1_tlsAllocTag = old; }
};

struct LockScope {
    char* lock;  // src: GUESS (medium)
    __forceinline LockScope(char* l) : lock(l) { ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)l); }
    __forceinline ~LockScope() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct ExtraHasNoRumors {
    void* vftbl;
    void* next;
    bool noRumors;  // src: GUESS (medium)  // flag at +0x10
    char pad[7];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ExtraHasNoRumors(bool b) : vftbl(vtbl_1417ea1b8), next(0), noRumors(b) {}
};
}
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417ea3b8[];
namespace {

struct TagScope_140171580 {
    unsigned* slot;
    unsigned old;
    TagScope_140171580() {
        slot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *slot;
        *slot = 0x61;
    }
    ~TagScope_140171580() { *slot = old; }
};

struct LockGuard {
    char* p;
    LockGuard(char* l) : p(l) { ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)l); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};

}
namespace {
}
// Opaque_1401718e0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401718e0_arg;
namespace {
struct TagScope_1401718e0 {
    unsigned* slot;
    unsigned old;
    TagScope_1401718e0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1401718e0() { *slot = old; }
};
}
extern "C" void ExtraGuardedRefData_RemoveGuard(void* self, void* a);  // 1401867e0
extern "C" bool sub_1401868e0(char* a);
extern "C" float DAT_141b5be28;
extern "C" unsigned DAT_14219e55c;
struct Cls23;
extern "C" Cls23* ExtraAliasInstanceArray_ctor(Cls23* self);  // 14017b060
extern "C" void ExtraAliasInstanceArray_AddAlias(long long self, TESQuest* param_2, BGSRefAlias* param_3, long long param_4);  // 140187650
// BSReadWriteLock::UnlockForWrite
namespace {
struct TagScope_1401728e0 {
    int* slot;
    int old;
    TagScope_1401728e0() {
        char* tls = (char*)__readgsqword(0x58);
        slot = (int*)(((char**)tls)[(unsigned long long)g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x61;
    }
    ~TagScope_1401728e0() { *slot = old; }
};
}
extern "C" BGSSaveLoadGame* DAT_143223e18;
namespace {
struct TagScope_140172a00 {
    unsigned* p;
    unsigned old;
    TagScope_140172a00(unsigned* s) : p(s), old(*s) { *s = 0x61; }
    ~TagScope_140172a00() { *p = old; }
};
}
namespace {
// Struct_140172e00_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172e00_target {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x5C];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140172e00_target) == 0x78, "Struct_140172e00_target layout");
}
namespace {
// Struct_140172e00_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172e00_smartPtr {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140172e00_smartPtr) == 0x18, "Struct_140172e00_smartPtr layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
namespace {
struct RelGuard {
    char* p;  // src: GUESS (medium) refcounted temp, released in dtor
    ~RelGuard() {
        if (p) {
            unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;  // src: GUESS (medium) refcount after decrement
            if ((remaining & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" long long ExtraAliasInstanceArray_GetAliasID(long long* self, long long key);  // 1401889d0
namespace {
// Struct_140178f70_curObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140178f70_curObj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x5C];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140178f70_curObj) == 0x78, "Struct_140178f70_curObj layout");
}
// Opaque_140178f70_listener: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140178f70_listener;
extern "C" unsigned DAT_142076e90;
extern "C" unsigned DAT_142076f60;
extern "C" unsigned DAT_142076e18;
extern "C" unsigned DAT_142076e80;
extern "C" void ExtraDataList_AddDroppedItem(char* xlist, TESObjectREFR* refr);  // 140166310
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool TESObjectREFR_HasAlias(Actor* p);  // 1402e6a40
extern "C" void TESObjectREFR_MarkAsDeleted(TESObjectREFR* self);  // 1402f3980
extern "C" TESObjectREFR* BGSLoadFormData_GetReference(char* self);  // 1406374d0
extern "C" Actor* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" char* sub_1406e13b0(char* a, char* b, char* c);
extern "C" void Crime_AddtoActorKnowList(char* self, unsigned* v);  // 1407b7210
namespace {
// Scoped holder that releases a refcounted ref when it leaves scope.
struct RefrPtr {
    char* rcPtr;  // src: GUESS (low)
    __forceinline RefrPtr() : rcPtr(nullptr) {}  // src: GUESS (low)
    __forceinline ~RefrPtr() {
        char* v = rcPtr;  // src: GUESS (low)
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}

// sub_140161520  name: ExtraDataList::SetOrCreateTyped  // src: GUESS (confidence: medium) (sets the type-0x15 extra or allocates and registers a new one)
// sub_140161520 -- set-or-create extra-data of type 0x15 holding `value` on `self`, under allocation-tag scope 0x61 and the
// object's lock at +0x18: update the existing one's +0x10 or allocate 0x18 bytes (ctor sub_140181320) and register it
// (sub_14017e0e0).
void ExtraDataList::SetOrCreateTyped(InventoryChanges* value /* src: GUESS (medium) */) {
    SKD_FN(140161520);
    TagScope tag(0x61);  // src: GUESS (low) allocation-tag scope, label only
    LockN lk((char*)&this->_lock);  // lock lives at +0x18 (same address as before)
    if (value != 0) {
        ExtraContainerChanges* existing = (ExtraContainerChanges*)BaseExtraList_GetExtraByType(this, 0x15);  // src: GUESS (medium) extra of type 0x15, if present
        if (existing != 0) {
            existing->changes = value;  // update the existing extra's +0x10 slot
        } else {
            BSExtraData* mem = (BSExtraData*)MMAlloc(0x18);  // src: GUESS (medium) raw block for the new extra
            BSExtraData* obj = mem;  // src: GUESS (medium) ctor result, or raw block if alloc failed
            if (mem) obj = (BSExtraData*)ExtraContainerChanges_ctor(mem, value);
            this->Add(obj);  // ExtraDataList::Add
        }
    }
}

// sub_140162440  name: ExtraDataList::SetDistantData  // src: GUESS (confidence: medium) (get-or-create of type 0x13 ExtraDistantData, then copies 3 floats into it)
// sub_140162440 -- ExtraDataList: get-or-create the extra of type 0x13 (0x20 bytes, ctor sub_140182920) under tag scope 0x61 and
// the list lock (+0x18), then copy the 3-float vector `v` into it (+0x10..+0x18).
void ExtraDataList::SetDistantData_140162440(unsigned* v) {
    SKD_FN(140162440);
    TagScope tag(0x61);
    LockN lk((char*)&this->_lock);
    BSExtraData* extra = (BSExtraData*)((char* (*)(void*, int))BaseExtraList_GetExtraByType)(this, 0x13);  // src: GUESS (medium)
    if (extra == 0) {
        Opaque_140162440_mem* mem = (Opaque_140162440_mem*)MMAlloc(0x20);  // src: GUESS (medium)
        if (mem)
            extra = (BSExtraData*)ExtraDistantData_ctor(mem);  // src: GUESS (low)
        else
            extra = 0;  // src: GUESS (low)
        this->Add(extra);  // src: GUESS (low)
    }
    *(unsigned*)((char*)extra + 0x10) = v[0];
    *(unsigned*)((char*)extra + 0x14) = v[1];
    *(unsigned*)((char*)extra + 0x18) = v[2];
}

// sub_1401627a0  name: ExtraDataList::SetOutfitItemExtra  // src: LE_MAP (?SetOutfitItemExtra@ExtraDataList@@QAEXPAVBGSOutfit@@@Z, rv5 R2 re-pair (was ExtraOutfitItem::ExtraOutfitItem))
// sub_1401627a0 -- ExtraDataList: set the ExtraOutfitItem (type 0x8e) id from src+0x14 under tag scope 0x61 and the list
// lock; creates the 0x18-byte extra (vtable 0x1417e9d38) when absent.
void ExtraDataList::SetOutfitItemExtra(BGSOutfit* src /* src: GUESS (high) */) {
    SKD_FN(1401627a0);
    BaseExtraList* self = (BaseExtraList*)this;
    TagScope tag(0x61);  // src: GUESS (medium)
    LockN lk((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (medium)
    // Reuse the existing outfit-item extra if there is one; otherwise create it.
    ExtraOutfitItem* outfitExtra = (ExtraOutfitItem*)self->GetExtraByType(0x8e);  // src: GUESS (medium)
    if (outfitExtra == 0) {
        ExtraOutfitItem* newExtra = (ExtraOutfitItem*)MMAlloc(0x18);  // src: GUESS (medium)
        if (newExtra) {
            uint32_t formID = src->formID;  // src: GUESS (high)
            newExtra->next = 0;
            *(void**)newExtra = vtbl_1417e9d38;
            newExtra->id = formID;
            ExtraDataList_Add(self, newExtra);
        } else {
            ExtraDataList_Add(self, 0);
        }
    } else {
        outfitExtra->id = src->formID;
    }
}

// sub_1401633b0  name: ExtraDataList::RemoveLargeRefOwnerCell  // src: LE_MAP (?RemoveLargeRefOwnerCell@ExtraDataList@@QAEXPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401633b0 -- ExtraDataList: if `v` is set and an extra of type 0xa5 exists, update it with sub_14017fb50(e, v) and
// remove it (sub_14017fa30(self, e, 1)) when its count (+0x20) dropped to zero; under tag scope 0x61 and the list lock.
void ExtraDataList::RemoveLargeRefOwnerCell(TESObjectCELL* newData /* src: GUESS (low) */) {
    SKD_FN(1401633b0);
    TagScope tag(0x61);  // src: GUESS (medium)
    LockN lk(&this->_lock);  // src: GUESS (medium)
    if (newData != 0) {
        ExtraLargeRefOwnerCells* extra = (ExtraLargeRefOwnerCells*)BaseExtraList_GetExtraByType(this, 0xa5);  // src: GUESS (medium)
        if (extra != 0) {
            ThreadSafeArrayRemove_7fb50(extra, newData);
            if ((int)extra->ownerCells.size == 0) {
                GUARD(ExtraDataList_RemoveExtra(this, extra, true));
            }
        }
    }
}

// sub_1401669d0  name: ExtraDataList::SetWaterType  // src: LE_MAP (?SetWaterType@ExtraDataList@@QAEXPAVTESWaterForm@@@Z, rv5 R2 re-pair (was ExtraCellWaterType::ExtraCellWaterType))
// sub_1401669d0 -- ExtraDataList: set the ExtraCellWaterType-style extra (type 3, vtable 0x1417ea8b8, 0x18 bytes) to `v`, or remove it
// (sub_14017f8b0(self, 0x3)) when `v` is null; under tag scope 0x61 and the list lock (+0x18).
void ExtraDataList::SetWaterType(void* waterType__p) {
    SKD_FN(1401669d0);
    BaseExtraList* self = (BaseExtraList*)this;
    Opaque_1401669d0_waterType* waterType /* src: GUESS (medium) */ = (Opaque_1401669d0_waterType*)waterType__p;
    TagScope tag(0x61);
    LockN lk((char*)&((ExtraDataList*)self)->_lock);
    if (waterType != 0) {
        // Reuse the existing type-3 extra if present; otherwise allocate and attach a new one.
        ExtraCellWaterType* existing = (ExtraCellWaterType*)self->GetExtraByType(0x3);  // src: GUESS (high)
        if (existing) {
            *(void**)&existing->water = waterType;
        } else {
            ExtraCellWaterType* newExtra = (ExtraCellWaterType*)MMAlloc(0x18);  // src: GUESS (high)
            if (newExtra) {
                newExtra->next = 0;
                *(void**)newExtra = vtbl_1417ea8b8;
                newExtra->water = 0;
            }
            *(void**)&newExtra->water = waterType;
            ExtraDataList_Add(self, newExtra);
        }
    } else {
        self->RemoveExtraByType(0x3);
    }
}

// sub_140166fc0  name: ExtraDataList::SetLeveledItemBase  // src: LE_MAP (?SetLeveledItemBase@ExtraDataList@@QAEXPAVTESLevItem@@@Z, rv5 R2 re-pair (was ExtraLeveledItemBase::ExtraLeveledItemBase))
// sub_140166fc0 -- ExtraDataList: set the ExtraLeveledItemBase extra (type 0x90, vtable 0x1417e9e78, 0x18 bytes) to `v`, or remove it
// (sub_14017f8b0(self, 0x90)) when `v` is null; under tag scope 0x61 and the list lock (+0x18).
void ExtraDataList::SetLeveledItemBase(void* base__p) {
    SKD_FN(140166fc0);
    BaseExtraList* self = (BaseExtraList*)this;
    Opaque_140166fc0_base* base /* src: GUESS (medium) */ = (Opaque_140166fc0_base*)base__p;
    TagScope tag(0x61);
    LockN lk((char*)&((ExtraDataList*)self)->_lock);
    if (base != 0) {
        ExtraLeveledItemBase* leveledExtra = (ExtraLeveledItemBase*)self->GetExtraByType(0x90);  // src: GUESS (medium)
        if (leveledExtra) {
            *(void**)&leveledExtra->levItem = base;
        } else {
            ExtraLeveledItemBase* newExtra = (ExtraLeveledItemBase*)MMAlloc(0x18);  // src: GUESS (medium)
            if (newExtra) {
                newExtra->next = 0;
                *(void**)newExtra = vtbl_1417e9e78;
                newExtra->levItem = 0;
            }
            *(void**)&newExtra->levItem = base;
            ExtraDataList_Add(self, newExtra);
        }
    } else {
        self->RemoveExtraByType(0x90);
    }
}

// sub_1401693b0  name: ExtraDataList::GetLevCreaModifier  // src: FO4_PDB (ExtraDataList::GetLevCreaModifier, tufill sim 1.00)
// sub_1401693b0 (SkyrimSE.exe 1.7.104.0): form-id getter: lookup(id=0x1e) -> s32 @+0x10, else 4
int ExtraDataList::GetLevCreaModifier() {
    SKD_FN(1401693b0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraLevCreaModifier* entry = (ExtraLevCreaModifier*)self->GetExtraByType(0x1e);  // src: GUESS (medium) (lookup result for id 0x1e)
    if (entry) return entry->modifier;
    return 4;
}

// sub_140169500  name: ExtraDataList::SetNoRumors  // src: LE_MAP (?SetNoRumors@ExtraDataList@@QAEX_N@Z, rv5 R2 re-pair (was ExtraHasNoRumors::ExtraHasNoRumors))
// sub_140169500: set or add ExtraHasNoRumors (0x4D) on BaseExtraList
void ExtraDataList::SetNoRumors(bool noRumors /* src: GUESS (high) */) {
    SKD_FN(140169500);
    ExtraDataList* self = this;
    TagScope_140169500 tag(0x61);  // src: GUESS (medium)  // TLS alloc tag for this extra
    LockScope lock((char*)&self->_lock);  // src: GUESS (medium)  // list lock at +0x18
    ExtraHasNoRumors* ex = (ExtraHasNoRumors*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)self, 0x4D);  // src: GUESS (medium)  // existing ExtraHasNoRumors
    if (ex) {
        ex->noRumors = noRumors;
    } else {
        ExtraHasNoRumors* p = new ExtraHasNoRumors(noRumors);  // src: GUESS (medium)
        ((void* (*)(char* self, BSExtraData* arg))ExtraDataList_Add)((char*)self, (BSExtraData*)p);
    }
}

// sub_140171580  name: ExtraDataList::SetCombatStyle  // src: LE_MAP (?SetCombatStyle@ExtraDataList@@QAEXPAVTESCombatStyle@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140171580: sets TLS tag 0x61, takes lock at a1+0x18, links/creates a child record for a2, releases lock, restores tag.
void ExtraDataList::SetCombatStyle(s64 child /* src: GUESS (medium) */) {
    SKD_FN(140171580);
    TagScope_140171580 tag;  // src: GUESS (medium) RAII thread tag scope set to 0x61
    LockGuard lk((char*)&this->_lock);  // src: GUESS (medium) lock guard over this+0x18
    if (child) {
        ExtraCombatStyle* existing = (ExtraCombatStyle*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)this, 0x65);  // src: GUESS (medium) lookup of existing child record
        if (existing) {
            *(long long*)&existing->combatStyle = child;
        } else {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            ExtraCombatStyle* newRec = (ExtraCombatStyle*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) freshly allocated child record
            if (newRec) {
                newRec->next = 0;
                ((long long*)newRec)[0] = (long long)ExtraCombatStyle_vftable;
                *(long long*)&newRec->combatStyle = child;
            }
            this->Add(newRec);
        }
    } else {
        ((void (*)(long long param_1, unsigned long long param_2))BaseExtraList_RemoveExtraByType)((long long)this, 0x65);
    }
}

// sub_1401718e0  name: ExtraDataList::RemoveGuard  // src: FO4_PDB (ExtraDataList::RemoveGuard, grow rv6 G3)
long long ExtraDataList::RemoveGuard(void* arg__p) {
    SKD_FN(1401718e0);
    ExtraDataList* self /* src: GUESS (medium) */ = this;
    Opaque_1401718e0_arg* arg /* src: GUESS (low) */ = (Opaque_1401718e0_arg*)arg__p;
    unsigned tlsIndex = (g_tls_index);  // src: GUESS (high) (TLS slot index global)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) (per-thread block from TLS)
    TagScope_1401718e0 tag((unsigned*)&tlsBlock->memContext, 0x61);  // src: GUESS (medium) (scope tag restored on exit)
    char* lock = (char*)&self->_lock;  // src: GUESS (high) (lock member at +0x18)
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)lock);
    s64 result = 0;  // src: GUESS (low) (return value, stays 0 on the early path)
    long long* obj = ((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)self, 0x78);  // src: GUESS (medium) (allocated object)
    if (obj) {
        ExtraGuardedRefData_RemoveGuard(obj, arg);
        if (sub_1401868e0((char*)obj)) {
            ExtraDataList_RemoveExtra(self, obj, true);
        }
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
    return result;
}

// sub_140171cf0  name: ExtraDataList::GetHeadTrackingWeight  // src: FO4_PDB (ExtraDataList::GetHeadTrackingWeight, tufill sim 1.00)
// sub_140171cf0: returns float field +0x10 of sub_14017e840(a1, 0x94), or the global default DAT_141b5be28 if null.
float ExtraDataList::GetHeadTrackingWeight() {
    SKD_FN(140171cf0);
    BaseExtraList* owner /* src: GUESS (low) */ = (BaseExtraList*)this;
    ExtraHeadTrackingWeight* entry = (ExtraHeadTrackingWeight*)owner->GetExtraByType(0x94);  // src: GUESS (medium) (lookup result, null-checked below)
    if (entry)
        return entry->weight;
    return kFloat_1_copy10;
}

// sub_140171e60  name: ExtraDataList::GetFavorCost  // src: FO4_PDB (ExtraDataList::GetFavorCost, tufill sim 1.00)
// sub_140171e60 -- keyed record getter: sub_14017e840(self, id=0x97) then read field at +0x10.
float ExtraDataList::GetFavorCost() {
    SKD_FN(140171e60);
    BaseExtraList* self /* src: GUESS (high) */ = (BaseExtraList*)this;
    ExtraFavorCost* record = (ExtraFavorCost*)self->GetExtraByType(0x97);  // src: GUESS (medium) (keyed lookup result, null when missing)
    if (record != nullptr) {
        return record->cost;
    }
    return 0.0f;
}

// sub_1401722a0  name: ExtraDataList::GetForcedLandingMarker  // src: FO4_PDB (ExtraDataList::GetForcedLandingMarker, tufill sim 1.00)
// sub_1401722a0 -- read the int-valued extra-data entry type 0xa4 into *out, defaulting to
// DAT_14219e55c when absent; returns out.
unsigned* ExtraDataList::GetForcedLandingMarker(unsigned* outValue /* src: GUESS (medium) */) {
    SKD_FN(1401722a0);
    BaseExtraList* extraList /* src: GUESS (medium) */ = (BaseExtraList*)this;
    ExtraForcedLandingMarker* extraEntry = (ExtraForcedLandingMarker*)extraList->GetExtraByType(0xa4);  // src: GUESS (medium)
    if (extraEntry) {
        // int payload sits at +0x10 of the extra-data entry
        *outValue = extraEntry->landingMarker;
        return outValue;  // src: GUESS (low)
    }
    *outValue = BSUntypedPointerHandle_16_10_hNull;
    return outValue;  // src: GUESS (low)
}

// sub_1401728e0  name: ExtraDataList::AddAliasToExtraInstanceArray  // src: FO4_PDB (order: between 140172810 and 140172b40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 227, here 280)
void ExtraDataList::AddAliasToExtraInstanceArray(TESQuest* quest /* src: GUESS (low) */, BGSRefAlias* refAlias /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */) {
    SKD_FN(1401728e0);
    TagScope_1401728e0 tag;
    // +0x18 is ExtraDataList::_lock; the raw address is kept so the null check below is unchanged.
    char* lock = (char*)&this->_lock;  // src: GUESS (high)
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)lock);
    long long* cached = ((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)this, 0x88);  // src: GUESS (medium)
    if (!cached) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ExtraAliasInstanceArray* created = (ExtraAliasInstanceArray*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
        if (created)
            cached = (long long*)ExtraAliasInstanceArray_ctor((Cls23*)created);
        else
            cached = 0;
        this->Add((BSExtraData*)cached);
    }
    ExtraAliasInstanceArray_AddAlias((long long)cached, quest, refAlias, arg4);
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
}

// sub_140172a00  name: ExtraDataList::RemoveAliasFromExtraInstanceArray  // src: FO4_PDB (order: between 140172810 and 140172b40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 203, here 198)
// sub_140172a00: sets TLS tag 0x61 for the call scope, builds a 0x88-byte object via sub_14017e840, initializes it, and conditionally finalizes it.
void ExtraDataList::RemoveAliasFromExtraInstanceArray(BGSRefAlias* data /* src: GUESS (low) */) {
    SKD_FN(140172a00);
    TagScope_140172a00 tag((unsigned*)(*((char**)__readgsqword(0x58) + (g_tls_index)) + 0x768));  // src: GUESS (medium)
    // the lock lives at +0x18 (ExtraDataList::_lock)
    char* lock = (char*)&this->_lock;  // src: GUESS (high)
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)lock);
    ExtraAliasInstanceArray* obj = (ExtraAliasInstanceArray*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)this, 0x88);  // src: GUESS (medium)
    if (obj) {
        obj->RemoveAlias(data);
        if (!obj->aliases.size && !(((pSaveLoadGame->globalFlags) >> 1) & 1)) {
            ((void (*)(long long param_1, unsigned long long param_2))BaseExtraList_RemoveExtraByType)((long long)this, 0x88);
        }
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
}

// sub_140172e00  name: ExtraDataList::HasAlias  // src: FO4_PDB (order: between 140172d30 and 140172ec0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 190, here 185)
// sub_140172e00: resolves a 0x1C-keyed record's flag source, looks up a 0x88 record, returns its flag != 0, releases a refcounted temp.
bool ExtraDataList::HasAlias() {
    SKD_FN(140172e00);
    RelGuard guard;  // src: GUESS (medium) holds smart-pointer temp
    guard.p = 0;
    ExtraReferenceHandle* record0x1C = (ExtraReferenceHandle*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)this, 0x1c);  // src: GUESS (medium) record keyed 0x1C
    unsigned int flagSource;  // src: GUESS (medium) handle used to resolve a smart pointer
    if (record0x1C)
        flagSource = record0x1C->containerRef;
    else
        flagSource = (BSUntypedPointerHandle_16_10_hNull);
    Struct_140172e00_smartPtr* smartPtr = 0;  // src: GUESS (medium) out-param from GetSmartPointer
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&flagSource, (char**)&smartPtr);
    Struct_140172e00_target* target = (Struct_140172e00_target*)smartPtr;  // src: GUESS (medium) resolved object
    guard.p = (char*)target;
    BaseExtraList* lookupBase;  // src: GUESS (medium) object to search for the 0x88 record [retyped lookupBase -> BaseExtraList: GUESS (confidence: medium), read off the code]
    if (target && (target->formFlags & 0x20))
        lookupBase = (BaseExtraList*)&target->extraList;
    else
        lookupBase = (BaseExtraList*)this;
    ExtraAliasInstanceArray* record0x88 = (ExtraAliasInstanceArray*)lookupBase->GetExtraByType(0x88);  // src: GUESS (medium) record keyed 0x88
    bool result = record0x88 && (int)record0x88->aliases.size != 0;  // src: GUESS (medium) flag != 0
    return result;
}

// sub_140172ec0  name: ExtraDataList::IsEssentialFromAlias  // src: FO4_PDB (ExtraDataList::IsEssentialFromAlias, Diaphora partial match (Local affinity, ratio 0.753), agrees with candidate rank 1)
// sub_140172ec0 -- keyed-record forward: r = BaseExtraList::GetExtraByType(self, 0x88); if (r) tail-call sub_1401888b0(r).
unsigned char ExtraDataList::IsEssentialFromAlias() {
    SKD_FN(140172ec0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraAliasInstanceArray* record = (ExtraAliasInstanceArray*)self->GetExtraByType(0x88);  // src: GUESS (low)
    if (record != nullptr) {
        return record->IsEssential();
    }
    return 0;
}

// sub_140172f20  name: ExtraDataList::GetAliasID  // src: FO4_PDB (ExtraDataList::GetAliasID, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.781), agrees with candidate rank 1)
// sub_140172f20: allocate/lookup 0x88-byte object via sub_14017e840; if found, tail-call sub_1401889d0(obj, a2), else return -1.
long long ExtraDataList::GetAliasID(long long apQuest /* name src: FO4_PDB */) {
    SKD_FN(140172f20);
    BaseExtraList* lookupKey /* src: GUESS (low) */ = (BaseExtraList*)this;
    long long* obj = (long long*)lookupKey->GetExtraByType(0x88);  // src: GUESS (medium) (0x88-byte object returned by the allocator/lookup)
    if (obj)
        return ExtraAliasInstanceArray_GetAliasID(obj, apQuest);
    return 0xFFFFFFFFLL;
}

// sub_140178f70  name: ExtraDataList::InitLoadGame  // src: FO4_PDB (ExtraDataList::InitLoadGame, grow rv6 G3)
// sub_140178f70 -- dispatch reference change-events to the extra-data listeners selected by the object's +0x40 flag mask
void ExtraDataList::InitLoadGame(Struct_140178f70* refr /* src: GUESS (medium) */) {
    SKD_FN(140178f70);
    BaseExtraList* self /* src: GUESS (medium) */ = (BaseExtraList*)this;
    Actor* changedRef = (Actor*)BGSLoadFormData_GetReference((char*)&refr->unk28[0]);  // src: GUESS (medium)
    Actor* srcRef = BGSLoadFormData_GetActor((char*)&refr->unk28[0]);
    unsigned handle1;  // src: GUESS (low)
    if (!srcRef || (srcRef->_refCount & 0x3ff) != 0)
        CreateRefHandle(&handle1, srcRef);
    else
        handle1 = BSUntypedPointerHandle_16_10_hNull;

    RefrPtr topRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&handle1, &topRef.rcPtr);  // src: GUESS (low)

    if (changedRef) {
        if ((g_ExtraDataList_InitLoadGame_int_3 & refr->changeFlags) != 0) {
            ExtraItemDropper* listNode = (ExtraItemDropper*)self->GetExtraByType(0x38);  // src: GUESS (medium)
            if (listNode) {
                RefrPtr curRef;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer(&listNode->dropper, &curRef.rcPtr);  // src: GUESS (low)
                Struct_140178f70_curObj* curObj = (Struct_140178f70_curObj*)curRef.rcPtr;  // src: GUESS (medium)
                if (!curObj || ((curObj->formFlags >> 5) & 1) != 0) {
                    self->RemoveExtraByType(0x38);
                    if (!TESObjectREFR_HasAlias(changedRef))
                        TESObjectREFR_MarkAsDeleted(changedRef);
                } else {
                    ExtraDataList_AddDroppedItem((char*)&curObj->extraList, changedRef);
                }
            }
        }

        if (topRef.rcPtr) {
            if ((g_ExtraDataList_InitLoadGame_int_4 & refr->changeFlags) != 0) {
                ExtraPackageData* handlerList = (ExtraPackageData*)self->GetExtraByType(0x6c);  // src: GUESS (medium)
                if (handlerList) {
                    ActorPackageData* handler = handlerList->actorPackageData;  // src: GUESS (medium)
                    if (handler) {
                        ExtraPackage* eventList = (ExtraPackage*)self->GetExtraByType(0x19);  // src: GUESS (medium)
                        if (eventList) {
                            unsigned short flags = refr->bufferFlags;  // src: GUESS (low)
                            bool wasSet = ((flags >> 5) & 1) != 0;  // src: GUESS (low)
                            refr->bufferFlags = flags | 0x20;  // temporarily set bit 5 while the handler runs
                            char eventBuf[80];  // src: GUESS (low)
                            sub_1406e13b0(eventBuf, (char*)refr, (char*)eventList->package);
                            ((void (*)(char*, char*))(*(ActorPackageData_vtbl**)handler)->InitLoadGame)((char*)handler, eventBuf);
                            ExtraPackage* eventList2 = (ExtraPackage*)self->GetExtraByType(0x19);  // src: GUESS (medium)
                            TESPackage* arg = nullptr;  // src: GUESS (low)
                            if (eventList2)
                                arg = eventList2->package;
                            ((void (*)(char*, char*))(*(ActorPackageData_vtbl**)handler)->ResetPackData)((char*)handler, (char*)arg);
                            if (wasSet)
                                refr->bufferFlags |= 0x20;
                            else
                                refr->bufferFlags &= 0xffdf;
                        } else {
                            self->RemoveExtraByType(0x6c);
                        }
                    }
                }
            }

            if ((g_ExtraDataList_InitLoadGame_int & refr->changeFlags) != 0) {
                ExtraTresPassPackage* notifyList = (ExtraTresPassPackage*)self->GetExtraByType(0x1a);  // src: GUESS (medium)
                if (notifyList) {
                    TrespassPackage* notifyTarget = notifyList->pack;  // src: GUESS (medium)
                    if (notifyTarget)
                        notifyTarget->InitLoadGame((BGSLoadFormBuffer*)refr);
                }
            }

            if ((g_ExtraDataList_InitLoadGame_int_2 & refr->changeFlags) != 0) {
                ExtraPlayerCrimeList* listenerList = (ExtraPlayerCrimeList*)self->GetExtraByType(0x34);  // src: GUESS (medium)
                if (listenerList) {
                    for (Struct_140181c40* it = (Struct_140181c40*)listenerList->crimes; it; it = it->next) {  // src: GUESS (medium)
                        Opaque_140178f70_listener* listener = (Opaque_140178f70_listener*)it->unk00;  // src: GUESS (medium)
                        if (listener) {
                            unsigned handle2;  // src: GUESS (low)
                            if (!srcRef || (srcRef->_refCount & 0x3ff) != 0)
                                BSPointerHandleManager_GetHandle(&handle2, srcRef);
                            else
                                handle2 = BSUntypedPointerHandle_16_10_hNull;
                            Crime_AddtoActorKnowList((char*)listener, &handle2);
                        }
                    }
                }
            }
        }
    }
}
