// name: BGSLargeRefData::HandleCellAttachDetach  // src: LE_MAP (?HandleCellAttachDetach@BGSLargeRefData@@QAEXPAVTESObjectCELL@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402911a0 -- refresh the references registered for a cell: when loading is not suspended
// (DAT_14207b628 <= DAT_142079eb0) and the cell is valid (not flag +0x40 bit 0, not form flag
// 0x2000), look its grid key ((x << 16) | (u16)y from sub_1402bc660) up in the owner's
// BSTHashMap<u32, {u32 count; u32 ids[]}*> (entries +0x28, capacity +0x0C, sentinel +0x18)
// and, for every listed form id that resolves to a reference passing sub_140290e50, update its
// 3D visibility state (3D flags +0xF4 bit 0, reset of the controller's culling state, vfuncs
// 0x328/0x330 attach/detach) according to `attach` and the base object's vfunc 0x210 /
// DAT_1420b6130 override, then hand it to the cell (sub_1402c9880 attach / sub_1402c9900
// detach) when the reference is persistent-located in that very cell.  Each reference is held
// by a local smart pointer (refcount +0x28, 10-bit, handle object at +0x20).
#include "types/NiObject.h"
#include "ref_release.h"
#include "slot_call.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_flags3d_r: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_flags3d_r {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
}

namespace {
// Struct_1402911a0_loadedData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402911a0_loadedData {
    unsigned char _pad_0[0x28];
    unsigned char loadFlags;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402911a0_loadedData) == 0x29, "Struct_1402911a0_loadedData layout");
}

namespace {
// Struct_1402911a0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402911a0_base {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x6];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_1402911a0_base) == 0x1C, "Struct_1402911a0_base layout");
}
struct TES;

namespace {
// Struct_1402911a0_ctrl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402911a0_ctrl {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of BSFadeNode)
    unsigned char _pad_F8[0x38];
    unsigned int currentFade;  // 130  src: GUESS (low) (field of BSFadeNode)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1402911a0_ctrl) == 0x138, "Struct_1402911a0_ctrl layout");
}
extern "C" unsigned DAT_14207b628;
extern "C" unsigned DAT_142079eb0;
extern "C" char DAT_1420b6130;
extern "C" void* DAT_14219e5e8;
extern "C" TES* DAT_1432303b8;
extern "C" void TESObjectCELL_GetDataXandY(void*, int*, int*);  // 1402bc660
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" void* TESForm_GetFormByNumericID(unsigned);  // 1401e5860
extern "C" bool BGSLargeRefData_IsLargeRef(void*);  // 140290e50
extern "C" bool TESObjectREFR_GetVisibleDistant(void*);  // 1402e49c0
extern "C" unsigned TESWorldSpace_GetKeyForWorldCoord(void*);  // 14030e860
extern "C" bool BGSLargeRefData_ShouldAttachLargeRef(void*);  // 140291110
extern "C" bool ModelLoader_IsReferenceQueued(void*, void*);  // 140196600
extern "C" void* TES_GetWorldSpace(void*);  // 1401a2610
extern "C" void* TESWorldSpace_GetCellFromWorldCoord(void*, void*);  // 14030e8d0
extern "C" void TESObjectCELL_IncQueuedDistantRefCount(void*, void*);  // 1402c9880

namespace {

struct HandleRef {
    void** vt;
    volatile long rc;
};

struct Ref {
    void** vt;
    char pad8[0x18];
    HandleRef h;  // +0x20 (count at +0x28)
    char pad30[0x10];
    char* base;  // +0x40
    char pad48[0xC];
    char loc[0x14];                     // +0x54
    char* loaded;                       // +0x68
};

static_assert(__builtin_offsetof(Ref, base) == 0x40 && __builtin_offsetof(Ref, loc) == 0x54 && __builtin_offsetof(Ref, loaded) == 0x68, "Ref layout");

struct RefPtr {
    Ref* p;
    __forceinline RefPtr(Ref* r) {
        p = r;
        if (r) _InterlockedIncrement(&r->h.rc);
    }
    __forceinline ~RefPtr() {
        if (p) {
            HandleRef* h = &p->h;
            refs::Release((BSHandleRefObject*)h);
        }
    }
};

struct HEntry {
    unsigned key;
    unsigned pad;
    unsigned* val;
    HEntry* next;
};

struct HMap {
    char pad0[0xC];
    unsigned cap;  // +0x0C
    char pad10[8];
    HEntry* sentinel;  // +0x18
    char pad20[8];
    HEntry* entries;  // +0x28
};

__forceinline unsigned& flags3d(Ref* r) { return ((Struct_flags3d_r*)(CallSlot<char*>(&TESObjectREFR_vtbl::Get3D2, r)))->unkF4; }  // class: GUESS (confidence: medium) (read, not recorded)
}

extern "C" void sub_1402911a0(HMap* map, TESObjectCELL* cell, bool attach) {
    if (uLargeRefLODGridSize_General > uGridsToLoad_General) return;
    if (!cell || (*(unsigned char*)&cell->cellFlags & 1) ||
        ((unsigned char)(cell->formFlags >> 13) & 1))
        return;
    int gridX;  // src: GUESS (high) out-param of sub_1402bc660, low word used
    int gridY;  // src: GUESS (high) out-param of sub_1402bc660, low word used
    TESObjectCELL_GetDataXandY(cell, &gridX, &gridY);
    unsigned key = ((int)(short)gridX << 16) | (unsigned short)gridY;
    unsigned bucketHash;  // src: GUESS (medium) hash of grid key
    BSCRC32_CRC_4Bytes(&bucketHash, key);
    HEntry* bucket = map->entries;  // src: GUESS (medium) hash bucket entry
    if (!bucket) return;
    bucket = &bucket[bucketHash & (map->cap - 1)];
    if (!bucket->next) return;
    while (bucket->key != key) {
        bucket = bucket->next;
        if (bucket == map->sentinel) return;
    }
    unsigned* formIdList = bucket->val;  // src: GUESS (medium) {count; ids[]} list
    if (!formIdList || !*formIdList) return;
    unsigned* formIdCursor = formIdList + 1;  // src: GUESS (medium) walks ids[]
    unsigned long long remaining = *formIdList;  // src: GUESS (medium) ids left to visit
    do {
        TESForm* formRef = (TESForm*)TESForm_GetFormByNumericID(*formIdCursor);  // src: GUESS (medium) form looked up by id
        RefPtr ref(formRef ? CallSlot<Ref*>(&TESForm_vtbl::AsReference2, formRef) : 0);  // class: GUESS (confidence: medium) (read, not recorded)
        Ref* r = ref.p;
        if (r && BGSLargeRefData_IsLargeRef(r)) {
            if (CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, r)) {  // class: GUESS (confidence: medium) (read, not recorded)
                if (TESObjectREFR_GetVisibleDistant(r) && !CallSlot<bool>(&TESObjectREFR_vtbl::GetFullLODRef, r)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    if (TESWorldSpace_GetKeyForWorldCoord(r->loc) == key) {
                        bool visible = attach ^ 1;  // src: GUESS (medium) desired 3D visibility
                        if (!visible) {
                            char* base = r->base;
                            if (base && CallSlot<bool>(&TESBoundObject_vtbl::IsMarker, base)) visible = bShowMarkers_Display == 0 ? true : visible;  // class: GUESS (confidence: medium) (read, not recorded)
                        }
                        if (visible) {
                            flags3d(r) |= 1;
                        } else {
                            flags3d(r) &= ~1u;
                            if (CallSlot<void*>(&NiObject_vtbl::AsFadeNode, CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, r))) {  // class: GUESS (confidence: medium) (read, not recorded)
                                Struct_1402911a0_ctrl* ctrl = (Struct_1402911a0_ctrl*)CallSlot<char*>(&NiObject_vtbl::AsFadeNode, CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, r));  // src: GUESS (low) 3D controller; class: GUESS (confidence: medium) (read, not recorded)
                                ctrl->currentFade = 0;
                                ctrl->flags &= ~0x4000u;
                            }
                        }
                    }
                    Struct_1402911a0_loadedData* loadedData = (Struct_1402911a0_loadedData*)r->loaded;  // src: GUESS (medium) loaded data block
                    if (attach) {
                        if (!loadedData || !(loadedData->loadFlags & 1)) CallSlot<void>(&TESObjectREFR_vtbl::InitHavok, r);  // class: GUESS (confidence: medium) (read, not recorded)
                    } else if (loadedData && (loadedData->loadFlags & 1) && !BGSLargeRefData_ShouldAttachLargeRef(r)) {
                        CallSlot<void>(&TESObjectREFR_vtbl::DetachHavok, r);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                } else if (!attach) {
                    if (!BGSLargeRefData_ShouldAttachLargeRef(r)) {
                        flags3d(r) |= 1;
                        Struct_1402911a0_loadedData* loadedData = (Struct_1402911a0_loadedData*)r->loaded;  // src: GUESS (medium) loaded data block
                        if (loadedData && (loadedData->loadFlags & 1)) CallSlot<void>(&TESObjectREFR_vtbl::DetachHavok, r);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                } else {
                    bool visible = false;  // src: GUESS (medium) desired 3D visibility
                    char* base = r->base;
                    if (base && CallSlot<bool>(&TESBoundObject_vtbl::IsMarker, base)) visible = bShowMarkers_Display == 0 ? true : visible;  // class: GUESS (confidence: medium) (read, not recorded)
                    if (visible)
                        flags3d(r) |= 1;
                    else
                        flags3d(r) &= ~1u;
                    Struct_1402911a0_loadedData* loadedData = (Struct_1402911a0_loadedData*)r->loaded;  // src: GUESS (medium) loaded data block
                    if (!loadedData || !(loadedData->loadFlags & 1)) CallSlot<void>(&TESObjectREFR_vtbl::InitHavok, r);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
            if (TESObjectREFR_GetVisibleDistant(r)) {
                Struct_1402911a0_base* base = (Struct_1402911a0_base*)r->base;
                if (!((unsigned char)(base->formFlags >> 6) & 1) && base->formType != 0x26 &&
                    ModelLoader_IsReferenceQueued(ModelLoader_pInstance, r) &&
                    TESWorldSpace_GetCellFromWorldCoord(TES_GetWorldSpace(g_tes), r->loc) == (char*)cell) {
                    if (attach)
                        TESObjectCELL_IncQueuedDistantRefCount(cell, r);
                    else
                        cell->DecQueuedDistantRefCount((TESObjectREFR*)r);
                }
            }
        }
        ++formIdCursor;
    } while (--remaining);
}
