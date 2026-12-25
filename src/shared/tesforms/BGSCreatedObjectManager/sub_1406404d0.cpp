// name: MagicItemCreationHelpers::AddCreatedItem  // src: FO4_PDB (?AddCreatedItem@MagicItemCreationHelpers@@YAXAEAV?$BSTSmartPointer@VAlchemyItem@@UBSTCreatedObjectSmartPointerPolicy@BGSCreatedObjectManager@@@@AEAV?$BSTHashMap@IUCreatedMagicItemData@BGSCreatedObjectManager@@UBSTDefaultScatterTable@@@@AEBV?$BSTArray@VEffectItem@@VBSTArrayHeapAllocator@@@@P6APEAVAlchemyItem@@2_N@Z3@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 9.5)
// Gives the slot a potion or poison with exactly these effects: one the player made before, or else a new one. The manager
// counts who uses the potions it made, so the count of the new one goes up and the count of the old one goes down.
#include "bs_spin_lock.h"
#include "scatter_table_erase.h"
#include "types/Effect.h"
#include "types/MagicItem.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct AlchemyItem;
struct Effect;

namespace {
typedef clib::BSTArray<Effect> EffectList;
typedef MagicItem* CreateObject(const EffectList* effects, bool isPoison);

struct CreatedObject {
    MagicItem* object;                  // 00
    unsigned int references;            // 08
};
typedef scatter::Entry<unsigned int, CreatedObject> CreatedObjectEntry;  // the key is the form number
static_assert(sizeof(CreatedObjectEntry) == 0x20, "CreatedObjectEntry layout");

struct CreatedObjectMap {
    unsigned long long unk0;            // 00
    clib::BSTScatterTableBody table;    // 08
};
static_assert(sizeof(CreatedObjectMap) == 0x30, "CreatedObjectMap layout");

struct CreatedObjectManager {  // BGSCreatedObjectManager
    unsigned char unk0[0x38];
    CreatedObjectMap potions;           // 38
    CreatedObjectMap poisons;           // 68
    unsigned char unk98[0x30];
    clib::BSSpinLock lock;  // C8
};
static_assert(sizeof(CreatedObjectManager) == 0xD0, "CreatedObjectManager layout");

const unsigned char kAlchemyItem = 0x2E;  // FormType::kAlchemyItem
}

extern "C" bool EffectItem_Compare(Effect* self, const Effect* other);  // 140148680: whether the effects differ, in spite of its name
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: BSAutoLock::BSAutoLock
extern "C" bool TESForm_IsCreated(TESForm* self);  // 1401e6010: whether the form was made during the game
extern "C" void BGSCreatedObjectManager_DecrementRef(void* self, AlchemyItem* object);  // 14063f650: DecrementRef
extern "C" bool BSTHashMap_Insert_40b30(void* table, const void* formID, const void* value);  // 140640b30: BSTHashMap::SetAt
extern "C" void BSCRC32_CRC_4Bytes(void* hash, unsigned long long key);  // 140ce2570: the hash of a 32-bit key
extern "C" CreatedObjectManager* DAT_14219e588;

static __forceinline bool HasEffects(const MagicItem* object, const EffectList* effects) {
    if (object->effects.size != effects->size)
        return false;
    for (unsigned int i = 0; i < effects->size; ++i)
        if (EffectItem_Compare((Effect*)((const Effect*)effects->data + i), ((Effect* const*)object->effects.data)[i]))
            return false;
    return true;
}

static __forceinline MagicItem* FindObject(const CreatedObjectMap* map, const EffectList* effects) {
    const CreatedObjectEntry* entries = (const CreatedObjectEntry*)map->table.entries;
    if (!entries)
        return nullptr;
    for (unsigned int i = 0; i < map->table.capacity; ++i)
        if (entries[i].next && entries[i].value.object && HasEffects(entries[i].value.object, effects))
            return entries[i].value.object;
    return nullptr;
}

static __forceinline bool IsCounted(MagicItem* object) {
    return object && TESForm_IsCreated(object) && object->formType == kAlchemyItem;
}

static __forceinline void IncrementReferences(CreatedObjectManager* manager, MagicItem* object) {
    spinlock::ScopedUnlock unlock;
    BSAutoLock_BSSpinLock_ctor(&unlock.lock, &manager->lock);
    clib::BSTScatterTableBody* table = object->IsPoison() ? &manager->poisons.table : &manager->potions.table;
    const unsigned int formID = object->formID;
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, formID);
    const auto place = scatter::Find<CreatedObjectEntry>(table, hash, [&](const CreatedObjectEntry& entry) { return entry.key == formID; });
    if (place.entry) {
        CreatedObject counted = place.entry->value;
        ++counted.references;
        const unsigned int key = object->formID;
        BSTHashMap_Insert_40b30(table, &key, &counted);
    }
}

extern "C" void sub_1406404d0(MagicItem** slot, CreatedObjectMap* map, const EffectList* effects, CreateObject* create, bool isPoison) {
    MagicItem* object = FindObject(map, effects);
    if (!object) {
        object = create(effects, isPoison);
        const unsigned int formID = object->formID;
        const CreatedObject unused = {object, 0};
        BSTHashMap_Insert_40b30(&map->table, &formID, &unused);
    }
    MagicItem* old = *slot;
    if (object == old)
        return;
    if (IsCounted(object))
        IncrementReferences(BGSCreatedObjectManager_pInstance, object);
    *slot = object;
    if (IsCounted(old))
        BGSCreatedObjectManager_DecrementRef(BGSCreatedObjectManager_pInstance, (AlchemyItem*)old);
}
