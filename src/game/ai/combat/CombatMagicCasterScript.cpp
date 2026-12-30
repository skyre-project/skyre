// CombatMagicCasterScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterScript.h
#include "types/Struct_140563540.h"
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/CombatController.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatMagicCasterScript.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Actor.h"
#include "types/MagicItem.h"
#include "types/CombatInventoryItemMagicT.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14084cb60.h"

extern "C" unsigned char CombatMagicCaster_CheckStartCast_339f0(void* self, void* apCombatController);  // 1408339f0
extern "C" unsigned char CombatMagicCaster_CheckAlreadyCast_33bb0(void* self, void* combatController);  // 140833bb0
extern "C" long long BSTPointerHashMap_FindOrInsert(void* a, void* b, void* c);  // 14084a5b0
extern "C" char DAT_14324430c[];
extern "C" char DAT_143254a60[];
extern "C" char DAT_141953718[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
extern "C" float DAT_1420a2a88;
struct Actor;
struct CombatInventoryItemMagicT;
struct MagicItem;
namespace {
// Struct_140838340_apCombatController: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140838340_apCombatController {
    unsigned char _pad_0[0x2C];
    unsigned int targetHandle;  // 2C  src: GUESS (low) (field of CombatController)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    char* cachedAttacker;                        // D0  src: GUESS (low) (field of CombatController)
    char* cachedTarget;                        // D8  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_140838340_apCombatController) == 0xE0, "Struct_140838340_apCombatController layout");
}
namespace {
// Struct_140838340_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140838340_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int storageOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140838340_node) == 0x18, "Struct_140838340_node layout");
}
namespace {
// Struct_140838340_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140838340_table {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* bucketHead;                        // 28  src: GUESS (low)
    void* storage;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140838340_table) == 0x38, "Struct_140838340_table layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" char CombatMagicCaster_CheckCost(void* a, CombatInventoryItemMagicT* b);  // 140833660
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* a, MagicItem* b);  // 1408338f0
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(void* a, Actor* b, void* c);  // 140833780
namespace {
struct HandleRelease {
    char* p;  // src: GUESS (medium) (refcounted handle block, released in dtor)
    HandleRelease() : p(0) {}
    ~HandleRelease() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
namespace {
// Struct_140850cf0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140850cf0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140850cf0_tlsBlock) == 0x2A10, "Struct_140850cf0_tlsBlock layout");
}
extern "C" unsigned int _tls_index;
extern "C" int DAT_14325473c;
extern "C" unsigned int DAT_143254738;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" const char DAT_141953990[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14194c398[];
extern "C" long DAT_14331c620;

// sub_140838500  name: CombatMagicCasterScript::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_140838500: returns true if sub_1408339f0 succeeds and sub_140833bb0 returns false.
unsigned int CombatMagicCasterScript::CheckStartCast_140838500(CombatController* a_combatController /* src: GUESS (high) */) {
    SKD_FN(140838500);
    return (unsigned int)(bool)(CombatMagicCaster_CheckStartCast_339f0(this, a_combatController) && CombatMagicCaster_CheckAlreadyCast_33bb0(this, a_combatController) == 0);
}

// sub_140838570  name: CombatMagicCasterScript::NotifyStopCast  // src: COMMONLIB (vtable slot 0xc: void NotifyStopCast(CombatController* a_combatController) override)
// sub_140838570: builds {DAT_14324430c, obj->+0x48->+0x10->+0x150} in a stack pair and calls sub_14084a5b0(a2->+0x18, &DAT_143254a60, pair).
long long CombatMagicCasterScript::NotifyStopCast_140838570(CombatController* a_combatController /* src: COMMONLIB (vtable prototype) */) {
    SKD_FN(140838570);
    float params[2];  // src: GUESS (medium) (pair of floats passed by pointer)
    params[0] = *(float*)AITimer_fTimer;
    Struct_140563540* target = a_combatController->blackboard;  // src: GUESS (low)
    CombatInventoryItemMagic* owner = this->inventoryItem;  // src: GUESS (low)
    Effect* ownerChild = owner->effect;  // src: GUESS (low)
    params[1] = (ownerChild->baseEffect->data).aiDelayTimer;
    return BSTPointerHashMap_FindOrInsert(target, MagicScriptRestrictionTimerKey, params);
}

// sub_140840fe0  name: CombatMagicCasterScript::~CombatMagicCasterScript  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterScript() override)
CombatMagicCasterScript* CombatMagicCasterScript::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140840fe0);
    *(void**)this = CombatMagicCaster_vftable;
    CombatInventoryItemMagic* refHolder = this->inventoryItem;  // src: GUESS (low) ref-counted member at +0x10
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)
        ((NiRefObject*)refHolder)->DeleteThis();
    NiRefObject_dtor_54f30(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;
}

// sub_140838310  name: CombatMagicCasterScript::GetCategory  // src: COMMONLIB (vtable slot 0x5: CombatInventoryItem::CATEGORY GetCategory() override)
// sub_140838310: returns 4 if DAT_1420a2a88 <= *(*(a1 + 0x10) + 0x38), else 0
uint32_t CombatMagicCasterScript::GetCategory_140838310() {
    SKD_FN(140838310);
    CombatInventoryItemMagic* p = this->inventoryItem;
    return (fCombatMagicTacticalDuration <= p->tacticalDuration) ? 4u : 0u;
}

// sub_140838340  name: CombatMagicCasterScript::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterScript@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140838340: hash-table float threshold check, then a conditional virtual-dispatch / handle-release chain.
// static
bool CombatMagicCasterScript::CheckShouldEquip(CombatInventoryItemMagicT* apCombatController /* name src: FO4_PDB */, char** apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(140838340);
    bool result = false;  // src: GUESS (high) (returned value)
    HandleRelease releaseGuard;  // src: GUESS (medium) (RAII release of handle)
    if (!(unsigned char)CombatController_IsFleeing(apCombatController)) {
        Struct_140838340_table* table = (Struct_140838340_table*)*(char**)&apCombatController->itemScore;  // src: GUESS (medium) (hash table at self+0x18)
        unsigned long long zeroValue = 0;  // src: GUESS (medium) (fallback threshold pair)
        unsigned hashKey;  // src: GUESS (medium) (hash of DAT_143254a60)
        BSCRC32_CRC_8Bytes(&hashKey, (unsigned long long)MagicScriptRestrictionTimerKey);
        Struct_140838340_node* node = 0;  // src: GUESS (medium) (hash bucket node)
        float* thresholds;  // src: GUESS (medium) (pair of floats from table)
        char* bucketHead = (char*)table->bucketHead;  // src: GUESS (medium)
        bool found = false;  // src: GUESS (high) (lookup hit flag)
        if (bucketHead) {
            node = (Struct_140838340_node*)(bucketHead + 0x18 * (hashKey & (unsigned)(table->mapCapacity - 1)));
            while (node->next != nullptr) {
                if ((char*)node->key == MagicScriptRestrictionTimerKey) {
                    thresholds = (float*)((char*)table->storage + node->storageOffset);
                    found = true;
                    break;
                }
                node = (Struct_140838340_node*)node->next;
                if ((char*)node == (char*)table->sentinel) break;
            }
        }
        if (!found) {
            zeroValue = 0;
            thresholds = (float*)&zeroValue;
        }
        if ((*(float*)AITimer_fTimer - thresholds[0]) > thresholds[1]) {
            char* ownerRef = (*(char* (**)(char**))(*apMagicItem + 0xB0))(apMagicItem);  // src: GUESS (medium)
            Actor* selected;  // src: GUESS (medium) (handle pointer chosen below) [retyped selected -> Actor: GUESS (confidence: medium), read off the code]
            unsigned selectedId;  // src: GUESS (medium) (handle id chosen below)
            if (!(*(unsigned (**)(char*))(*(char**)ownerRef + 0x2B8))(ownerRef)) {
                if (((Struct_140838340_apCombatController*)apCombatController)->cacheCount) {
                    selected = (Actor*)((Struct_140838340_apCombatController*)apCombatController)->cachedAttacker;
                    selectedId = 0;
                } else {
                    selectedId = apCombatController->itemSlot.unk08;
                    selected = 0;
                }
            } else {
                if (((Struct_140838340_apCombatController*)apCombatController)->cacheCount) {
                    selected = (Actor*)((Struct_140838340_apCombatController*)apCombatController)->cachedTarget;
                    selectedId = 0;
                } else {
                    selectedId = ((Struct_140838340_apCombatController*)apCombatController)->targetHandle;
                    selected = 0;
                }
            }
            unsigned handleId = selectedId;  // src: GUESS (medium)
            Actor* handleCopy = selected;  // src: GUESS (low)
            char* handlePair[2];  // src: GUESS (medium) (out-pair for BSPointerHandle::get)
            handlePair[0] = 0;
            if (selectedId) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, handlePair);
                selected = (Actor*)handlePair[0];
            }
            char* target = (char*)selected;  // src: GUESS (medium)
            releaseGuard.p = target;
            handlePair[1] = (char*)selected;
            if (CombatMagicCaster_CheckCost(apCombatController, (CombatInventoryItemMagicT*)apMagicItem)) {
                MagicItem* ownerRef2 = (MagicItem*)((*(char* (**)(char**))(*apMagicItem + 0xB0))(apMagicItem));  // src: GUESS (medium)
                if (!CombatMagicCaster_CheckAlreadyCast_338f0(selected, ownerRef2))
                    result = CombatMagicCaster_CheckTargetValid_33780(apCombatController, selected, apMagicItem);
            }
            return result;
        }
    }
    return result;
}

// sub_140850cf0  name: CombatMagicCasterScript::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterScript@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
unsigned int CombatMagicCasterScript::GetObjectType_140850cf0() {
    SKD_FN(140850cf0);
    try {
        ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_140850cf0_tlsBlock* tlsBlock = (Struct_140850cf0_tlsBlock*)tlsArray[_tls_index];  // src: GUESS (medium)
        // Fast path: cached id is still valid for this thread's generation.
        if (CombatMagicCasterScript_GetObjectType_50cf0_guard <= tlsBlock->initThreadEpoch)
            return CombatMagicCasterScript_GetObjectType_50cf0_static_int;
        crt_Init_thread_header(&CombatMagicCasterScript_GetObjectType_50cf0_guard);
        if (CombatMagicCasterScript_GetObjectType_50cf0_guard != -1)
            return CombatMagicCasterScript_GetObjectType_50cf0_static_int;
        CombatMagicCasterScript_GetObjectType_50cf0_static_int = BSCRC32_Hash(str_CombatMagicCasterScript);
        crt_Init_thread_footer(&CombatMagicCasterScript_GetObjectType_50cf0_guard);
        return CombatMagicCasterScript_GetObjectType_50cf0_static_int;
    } catch (...) {
        throw;
    }
}

// sub_14084cb60  name: CombatMagicCasterScript::CombatMagicCasterScript  // src: GUESS (confidence: high) (writes three vtable pointers in sequence, addrefs the held object at +0x10, stores a virtual call re)
Struct_14084cb60* CombatMagicCasterScript::Construct_14084cb60(CombatInventoryItemMagicT* inner /* src: GUESS (medium) */) {
    SKD_FN(14084cb60);
    Struct_14084cb60* mem /* src: GUESS (high) */ = (Struct_14084cb60*)this;  // src: GUESS (confidence: medium) (read off the code: inner -> CombatInventoryItemMagicT)
    Struct_14084cb60* self = mem;  // src: GUESS (high)
    try {
        self->unk00 = NiRefObject_vftable;
        self->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        self->unk00 = CombatMagicCaster_vftable;
        self->inventoryItem = inner;
        if (inner) {
            // addref the held object, then reload it in case the field changed
            _InterlockedIncrement((volatile long*)&inner->_refCount);
            inner = (CombatInventoryItemMagicT*)self->inventoryItem;
        }
        self->magicItem = inner->GetMagic();
        self->unk00 = CombatMagicCasterScript_vftable;
    } catch (...) {
        throw;
    }
    return mem;
}
