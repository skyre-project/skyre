// CombatInventoryItemMagic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemMagic.h
#include "types/MagicCaster.h"
#include "types/NiRefObject.h"
#include "types/CombatController.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/TESForm.h"
#include "types/BGSEquipSlot.h"
#include "types/CombatInventoryItem.h"
#include "types/MagicItem.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_14082d3c0.h"
#include "types/Struct_140827b50.h"
#include "global_names.h"  // global names
#include "types/TESCombatStyle.h"
#include "types/Struct_14041edd0.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatMagicItemData.h"

namespace {
// Struct_release_ref_a0_7: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_a0_7 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14082e890_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082e890_base_2 {
    unsigned char _pad_0[0x40];
    float currentAV;  // 40  src: GUESS (low) (field of CombatInventoryItemMagic)
};
static_assert(sizeof(Struct_14082e890_base_2) == 0x44, "Struct_14082e890_base_2 layout");
}

namespace {
// Struct_14082ec80_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082ec80_state {
    unsigned char _pad_0[0x28];
    unsigned long long currentSpell;  // 28  src: GUESS (low) (field of MagicCaster)
};
static_assert(sizeof(Struct_14082ec80_state) == 0x30, "Struct_14082ec80_state layout");
}

namespace {
// Struct_14082ee90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082ee90_entry {
    unsigned char _pad_0[0x58];
    long long effects;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14082ee90_entry) == 0x70, "Struct_14082ee90_entry layout");
}

namespace {
// Struct_14082e840_equipData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082e840_equipData {
    unsigned char _pad_0[0x20];
    void* parentSlots;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    unsigned char flags;  // 38  src: GUESS (low) (field of BGSEquipSlot)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_14082e840_equipData) == 0x40, "Struct_14082e840_equipData layout");
}

namespace {
// Struct_14082e890_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082e890_base {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x18];
    float unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14082e890_base) == 0x48, "Struct_14082e890_base layout");
}
extern "C" char DAT_141948200[];
extern "C" unsigned int MagicSystem_GetMagicCastingSource(void* o);  // 1401536e0
extern "C" int MagicUtilities_GetAssociatedResource(MagicItem* o, int flag);  // 1405d51c0
extern "C" float CombatInventoryItemMagic_CalculateScore_2eaf0(void* a, MagicItem* b, unsigned int c, float d);  // 14082eaf0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_GetIsDualCasting(char* self);  // 1406d6b30
namespace {
struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct Guard {
    char* ref;
    char* val;
    ~Guard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* dst /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" int MagicItem_GetEffectItemIndex(MagicItem* lhs /* src: GUESS (low) */, void* rhs /* src: GUESS (low) */);  // 140151c60
namespace {
typedef void (*Copy5Fn)(char*, const void*, unsigned, unsigned, unsigned);
// Wrapper over BGSSaveGameBuffer::SaveDataEndian (sub_140639f00) that writes a 4-byte value.
__forceinline void copy4(char* buf /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned zero /* src: GUESS (medium) */) {
    ((Copy5Fn)BGSSaveGameBuffer_SaveDataEndian)(buf, src, 4u, 4u, zero);
}
}
// sub_14082fa90: scalar-deleting dtor thunk for CII (base dtor, then optional sized free of 0x50 bytes)
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct CombatController;
struct MagicItem;
struct TESAmmo;
struct TESForm;
struct TESObjectREFR;
namespace {
// Struct_14082e9f0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082e9f0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14082e9f0_unk20) == 0x10, "Struct_14082e9f0_unk20 layout");
}
namespace {
// Struct_14082e9f0_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082e9f0_refCounted {
    unsigned char _pad_0[0x20];
    Struct_14082e9f0_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082e9f0_refCounted) == 0x30, "Struct_14082e9f0_refCounted layout");
}
extern "C" void CombatUtilities_CalculateItemRanges(TESObjectREFR* p, TESForm* form, void* pa, void* pb, TESAmmo* pc);  // 14086aca0
struct CombatMagicItemData;
extern "C" CombatMagicItemData* CombatMagicItemData_ctor(CombatMagicItemData* out, const MagicItem* apMagic, CombatController* apCombatController);  // 140832a90
extern "C" bool CombatMagicItemData_GatherData(CombatMagicItemData* out);  // 140832b20
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a1f48;
extern "C" float DAT_1420a34a8;
namespace {
// Drops one reference on the object at p+0x20; the last release calls its vtbl slot 1.
__forceinline void release_ref(char* p) {
    if (p) {
        char* q = (char*)&((Struct_release_ref_a0_7*)p)->unk20[0];
        if (((_InterlockedExchangeAdd((volatile long*)&((Struct_release_ref_a0_7*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)q)->DeleteThis();
    }
}
}
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143254640;
extern "C" unsigned DAT_14325463c;
extern "C" unsigned long DAT_14369a278;

// sub_14082e7f0  name: CombatInventoryItemMagic::CombatInventoryItemMagic  // src: LE_MAP (??0CombatInventoryItemMagic@@QAE@PAVTESForm@@M@Z, matched by the vtables it references: CombatInventoryItemMagic)
// CombatInventoryItemMagic ctor: base ctor, set vftable, zero +0x30/+0x38/+0x48, return this.
CombatInventoryItemMagic* CombatInventoryItemMagic::Construct(TESForm* ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(14082e7f0);
    CombatInventoryItemMagic* self /* src: GUESS (high) */ = this;
    self->Construct_14082cbf0((TESBoundObject*)ctx, scale);
    *(void**)self = CombatInventoryItemMagic_vftable;
    *(long long*)&self->minRange = 0;
    *(long long*)&self->tacticalDuration = 0;
    self->effect = 0;
    return self;
}

// sub_14082e840  name: CombatInventoryItemMagic::GetEquipType  // src: COMMONLIB (vtable slot 0xa: TYPE GetEquipType(BGSEquipSlot a_slot) override)
// Virtual call on this, then flag-gated compare of a2 vs **(this->+0x20)->+0x20; returns 0 on mismatch.
long long CombatInventoryItemMagic::GetEquipType(BGSEquipSlot* auiSlotIndex /* name src: FO4_PDB */) {
    SKD_FN(14082e840);
    CombatInventoryItem* self = this;
    CombatInventoryItem* inst = self;  // src: GUESS (low)
    // Raw slot 0x48 (vtbl slot 009, GetType) is called here, not the 0xa slot named above; kept as-is.
    s64 equipType = inst->GetType();  // src: GUESS (medium)
    Struct_14082e840_equipData* equipData = (Struct_14082e840_equipData*)inst->itemSlot.unk00;  // src: GUESS (low)
    // Flag bit 0 at +0x38 gates the slot check; mismatch means this item cannot use the slot.
    if ((equipData->flags & 1) != 0 && ((long long)auiSlotIndex) != *(long long*)equipData->parentSlots)
        return 0;
    return equipType;  // src: GUESS (low)
}

// sub_14082e890  name: CombatInventoryItemMagic::GetResource  // src: COMMONLIB (vtable slot 0x10: bool GetResource(CombatInventoryItemResource& a_resource) override)
// sub_14082e890: if (a1->f40 > 0) { *a2 = pair(sub_1405d51c0(vcall_b0(a1), sub_1401536e0(a1->p20)), a1->f40); return 1; } return 0;
char CombatInventoryItemMagic::GetResource(CombatInventoryItemResource* outPair /* src: GUESS (high) */) {
    SKD_FN(14082e890);
    CombatInventoryItemMagic* self /* src: GUESS (high) */ = this;
    struct Pair {
        int lo;
        float hi;
    };
    CombatInventoryItem* base = self;  // src: GUESS (low) raw view of the object
    if (!(0.0f < (((Struct_14082e890_base_2*)base)->currentAV)))
        return 0;
    unsigned int resourceId = MagicSystem_GetMagicCastingSource(base->itemSlot.unk00);  // src: GUESS (medium) id from field 0x20
    float amount = (((Struct_14082e890_base_2*)base)->currentAV);  // src: GUESS (medium) positive count, checked above
    MagicItem* resource = self->GetMagic();  // src: GUESS (medium) vtable call result
    int pairLo = MagicUtilities_GetAssociatedResource(resource, resourceId);  // src: GUESS (medium) MagicUtilities::GetAssociatedResource result
    Pair pair;  // src: GUESS (medium) packed output pair
    pair.lo = pairLo;
    pair.hi = amount;
    *((unsigned long long*)outPair) = *(unsigned long long*)&pair;
    return 1;
}

// sub_14082e980  name: CombatInventoryItemMagic::CalculateScore  // src: COMMONLIB (vtable slot 0xc: float CalculateScore(CombatController* a_controller) override)
float CombatInventoryItemMagic::CalculateScore(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(14082e980);
    CombatInventoryItem* self /* src: GUESS (high) */ = this;
    float baseValue = self->GetMaxRange();  // src: GUESS (low)
    unsigned int flags = ((unsigned int (*)(void*))(*(CombatInventoryItem_vtbl**)(self))->GetType)(self);  // src: GUESS (low)
    MagicItem* extra = (MagicItem*)(((CombatInventoryItemMagic*)self)->GetMagic());  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
    return CombatInventoryItemMagic_CalculateScore_2eaf0(apCombatController, extra, flags, baseValue);
}

// sub_14082ec80  name: CombatInventoryItemMagic::CheckBusy  // src: COMMONLIB (vtable slot 0xe: bool CheckBusy(CombatController* a_controller) override)
// sub_14082ec80: resolve reference and query virtual slot +0x2E0 state
unsigned int CombatInventoryItemMagic::CheckBusy(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(14082ec80);
    char* held = nullptr;  // src: GUESS (medium) (resolved reference)
    char* object;  // src: GUESS (medium) (object whose state is queried)
    unsigned int handle;  // src: GUESS (medium) (form handle)
    if (apCombatController->cacheCount) {
        object = (char*)apCombatController->cachedAttacker;
        handle = 0;
    } else {
        handle = apCombatController->attackerHandle;
        object = nullptr;
    }

    HandlePair handlePair;  // src: GUESS (medium) (handle plus raw pointer pair)
    handlePair.handle = handle;
    handlePair.ptr = object;

    Guard guard;  // src: GUESS (medium) (scoped reference release)
    guard.ref = nullptr;
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.handle, &guard.ref);
        held = guard.ref;
        object = held;
        guard.val = held;
    } else {
        guard.val = object;
    }

    char* (*virtFn)(char*, unsigned int) = ((char* (*)(char*, unsigned int))(*(const TESObjectREFR_vtbl**)object)->GetMagicCaster);  // src: GUESS (medium) (virtual slot +0x2E0); class: GUESS (confidence: medium) (read, not recorded)
    unsigned int slot = ((long long (*)(long long a1))MagicSystem_GetMagicCastingSource)((long long)this->itemSlot.unk00);  // src: GUESS (low) (slot index)
    Struct_14082ec80_state* state = (Struct_14082ec80_state*)virtFn(object, slot);  // src: GUESS (low) (state object)

    bool busy;  // src: GUESS (medium) (busy result)
    if (state->currentSpell != 0) {
        busy = true;
    } else {
        unsigned int stateCode = ((unsigned int (*)(char*))(*(const MagicCaster_vtbl**)state)->GetCastingSource)((char*)state);  // src: GUESS (low) (state code)
        if (stateCode == 1 && Actor_GetIsDualCasting(object)) {
            busy = true;
        } else {
            busy = false;
        }
    }

    return (unsigned int)(bool)(busy);
}

// sub_14082eda0  name: CombatInventoryItemMagic::SaveGame  // src: COMMONLIB (vtable slot 0x3: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_14082eda0: calls sub_14082cf00, copies five 4-byte fields (0x30..0x40) and a vcall-derived int into buf.
void CombatInventoryItemMagic::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14082eda0);
    this->CombatInventoryItem::SaveGame(buf);
    unsigned zero = 0;  // src: GUESS (medium)
    copy4((char*)buf, &this->minRange, zero);
    copy4((char*)buf, &this->maxRange, zero);
    copy4((char*)buf, &this->tacticalDuration, zero);
    copy4((char*)buf, &this->power, zero);
    copy4((char*)buf, &this->currentAV, zero);
    // Virtual call at slot 0x16 (no header for this class); result feeds the hash below.
    MagicItem* ctx = this->GetMagic();  // src: GUESS (low)
    int hash = MagicItem_GetEffectItemIndex(ctx, this->effect);  // src: GUESS (low)
    copy4((char*)buf, &hash, zero);
}

// sub_14082ee90  name: CombatInventoryItemMagic::LoadGame  // src: COMMONLIB (vtable slot 0x4: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// Reads base + five u32 fields + u32 index from stream, then sets a1[9] to array entry (or 0).
long long CombatInventoryItemMagic::LoadGame_14082ee90(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14082ee90);
    unsigned uieffectIndex /* name src: FO4_PDB */;  // name was: index (GUESS high) -- u32 read from stream, used as array index
    this->CombatInventoryItem::LoadGame(buf);  // CombatInventoryItem::LoadGame (base)
    buf->LoadDataEndian((char*)this + 0x30, 4u);  // BGSLoadGameBuffer::LoadDataEndian
    buf->LoadDataEndian((char*)this + 0x34, 4u);
    buf->LoadDataEndian((char*)this + 0x38, 4u);
    buf->LoadDataEndian((char*)this + 0x3C, 4u);
    buf->LoadDataEndian((char*)this + 0x40, 4u);
    uieffectIndex = 0;
    buf->LoadDataEndian(&uieffectIndex, 4u);
    Struct_14082ee90_entry* entry = (Struct_14082ee90_entry*)this->GetMagic();  // src: GUESS (medium) -- virtual lookup returning owner list
    if (entry && entry->effectCount > uieffectIndex) {
        entry = (Struct_14082ee90_entry*)entry->effects;
        ((long long*)this)[9] = ((long long*)entry)[uieffectIndex];
    } else {
        ((long long*)this)[9] = 0;
    }
    return (long long)entry;  // src: GUESS (low)
}

// sub_14082fa90  name: CombatInventoryItemMagic::~CombatInventoryItemMagic  // src: COMMONLIB (vtable slot 0x0: ~CombatInventoryItemMagic() override)
// sub_14082fa90: scalar-deleting dtor thunk for CII (base dtor, then optional sized free of 0x50 bytes)
CombatInventoryItemMagic* CombatInventoryItemMagic::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14082fa90);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 of flags requests the sized delete of the 0x50-byte object
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagic*)self;
}

// sub_14082e920  name: CombatInventoryItemMagic::GetMinRange  // src: COMMONLIB (vtable slot 0x5)
float CombatInventoryItemMagic::GetMinRange() {
    SKD_FN(14082e920);
    return this->minRange;
}

// sub_14082e930  name: CombatInventoryItemMagic::GetMaxRange  // src: COMMONLIB (vtable slot 0x6)
float CombatInventoryItemMagic::GetMaxRange() {
    SKD_FN(14082e930);
    return this->maxRange;
}

// sub_14082e9f0  name: CombatInventoryItemMagic::CalculateScore  // src: FO4_PDB (order: between 14082e980 and 14082ec80; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 263, here 249)
// Resolves a refcounted handle from self, calls sub_14086aca0 and sub_14082eaf0, then releases the handle.
// static
float CombatInventoryItemMagic::CalculateScore_14082e9f0(Struct_14082d3c0* self /* src: GUESS (medium) */, MagicItem* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14082e9f0);
    int hitCount = 0;  // src: GUESS (low)
    int resultBits = 0;  // src: GUESS (low) (float written by sub_14086aca0)
    int handleId;  // src: GUESS (medium)
    TESObjectREFR* ownerPtr;  // src: GUESS (medium) [retyped ownerPtr -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    if (self->isAttackerCached) {
        ownerPtr = (TESObjectREFR*)*(__int64*)&self->cachedAttacker;
        handleId = 0;
    } else {
        handleId = self->attackerHandle;
        ownerPtr = 0;
    }
    int handleCopy = handleId;  // src: GUESS (medium)
    volatile __int64 ownerSnapshot = (__int64)ownerPtr;  // src: GUESS (low)
    Struct_14082e9f0_refCounted* refCounted = 0;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {v10 +0x0, v11 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x8 + 0x10];
    using slf_v10_t0 = __int64;
    slf_v10_t0& handlePtr = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t0) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = volatile __int64;
    slf_v10_t1& ownerSave = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    handlePtr = 0;
    if (handleId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleCopy, &handlePtr);
        refCounted = (Struct_14082e9f0_refCounted*)handlePtr;
        ownerPtr = (TESObjectREFR*)handlePtr;
        ownerSave = handlePtr;
    } else {
        ownerSave = (__int64)ownerPtr;
    }
    CombatUtilities_CalculateItemRanges(ownerPtr, ctx, &hitCount, &resultBits, nullptr);
    float result = ((float (*)(CombatController* a1, MagicItem* a2, int a3, float a4))CombatInventoryItemMagic_CalculateScore_2eaf0)((CombatController*)self, ctx, flags, *(float*)&resultBits);  // retail xmm3 = the float sub_14086aca0 wrote to v14
    if (refCounted) {
        // Release the handle; free the object when the refcount reaches zero.
        if ((_InterlockedDecrement((volatile long*)&refCounted->refCount) & 0x3FF) == 0)
            ((NiRefObject*)&refCounted->handleRefObject)->DeleteThis();
    }
    return result;
}

// sub_14082eaf0  name: CombatInventoryItemMagic::CalculateScore  // src: FO4_PDB (order: between 14082e980 and 14082ec80; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 249, here 270)
// Conditional float selector from a1 config by a3 index, scaled by a4 threshold and temp float, with two refcount releases.
// static
float CombatInventoryItemMagic::CalculateScore_14082eaf0(CombatController* config /* src: GUESS (medium) */, MagicItem* owner /* src: GUESS (low) */, int index /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */) {
    SKD_FN(14082eaf0);
    float result = kFloat_Neg1;  // src: GUESS (medium)
    if (owner) {
        char info[0x50];  // src: GUESS (low)
        CombatMagicItemData_ctor((CombatMagicItemData*)info, owner, config);
        if (CombatMagicItemData_GatherData((CombatMagicItemData*)info)) {
            result = kFloat_1_copy10;
            // index 4/5/6 selects one of three float slots in the table at config+0x38
            int idx = index - 4;  // src: GUESS (medium)
            if (idx) {
                int sel = idx - 1;  // src: GUESS (medium)
                if (sel) {
                    if (sel == 1)
                        result = config->combatStyle->generalData.staffScoreMult;
                } else {
                    result = config->combatStyle->generalData.shoutScoreMult;
                }
            } else {
                result = config->combatStyle->generalData.magicScoreMult;
            }
            if (threshold > fCombatRangedDistance)
                result = result * fCombatInventoryRangedScoreMult;
            result = result * ((CombatMagicItemData*)info)->totalScore;
        }
        release_ref((*(char**)&((CombatMagicItemData*)info)->target));
        release_ref((*(char**)&((CombatMagicItemData*)info)->attacker));
    }
    return result;
}

// sub_14082ec10  name: CombatInventoryItemMagic::CalculateScoreMult  // src: FO4_PDB (?CalculateScoreMult@CombatInventoryItemMagic@@SAMPEAVCombatController@@PEAVMagicItem@@W4TYPE@CombatInventoryItem@@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 9.1 above the next one)
// sub_14082ec10: selects float multiplier by index (4..6) from sub-object at +0x38 and applies threshold scale.
// static
float CombatInventoryItemMagic::CalculateScoreMult(CombatController* combatController, MagicItem* magicItem, int multiplierIndex /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    SKD_FN(14082ec10);
    (void)((void*)magicItem);
    float result = 1.0f;
    TESCombatStyle* p = combatController->combatStyle;
    switch (multiplierIndex) {
    case 4:
        result = p->generalData.magicScoreMult;
        break;
    case 5:
        result = p->generalData.shoutScoreMult;
        break;
    case 6:
        result = p->generalData.staffScoreMult;
        break;
    }
    if (value > fCombatRangedDistance)
        result *= fCombatInventoryRangedScoreMult;
    return result;
}

// sub_14082ec70  name: CombatInventoryItemMagic::GetMagic  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
TESForm* CombatInventoryItemMagic::GetMagic_14082ec70() {
    SKD_FN(14082ec70);
    CombatInventoryItem* self = (CombatInventoryItem*)this;
    return self->item;
}

// sub_140850570  name: CombatInventoryItemMagic::GetClassType  // src: LE_MAP (?GetClassType@CombatInventoryItemMagic@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140850570: thread-safe lazy init of a cached unsigned (guard vs TLS slot 0x2a08 fast path), calls sub_140854f50("CombatInventoryItemMagic").
// static
unsigned CombatInventoryItemMagic::GetClassType() {
    SKD_FN(140850570);
    // TLS block pointer from gs:[0x58]; indexed by DAT_14369a278 to reach this thread's slot array
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    // Fast path: guard already advanced past the init threshold, return the cached value
    if (CombatInventoryItemMagic_GetClassType_guard <= tls[g_tls_index]->initThreadEpoch)
        return CombatInventoryItemMagic_GetClassType_static_int;
    try {
        crt_Init_thread_header(&CombatInventoryItemMagic_GetClassType_guard);
        // Another thread already finished initialisation (guard set to -1 when done)
        if (CombatInventoryItemMagic_GetClassType_guard != -1)
            return CombatInventoryItemMagic_GetClassType_static_int;
        CombatInventoryItemMagic_GetClassType_static_int = BSCRC32_Hash("CombatInventoryItemMagic");
        crt_Init_thread_footer(&CombatInventoryItemMagic_GetClassType_guard);
    } catch (...) {
        throw;
    }
    return CombatInventoryItemMagic_GetClassType_static_int;
}
