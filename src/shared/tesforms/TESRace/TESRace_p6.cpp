// TESRace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRace.h
#include "ref_release.h"
#include "scatter_table_erase.h"
#include "types/AttackAnimationArrayMap.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include "types/TESRace.h"
#include "types/FixedStrings.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141861d50[];
extern "C" char DAT_14209ccb0[];
extern "C" char DAT_14209cd4c[];
extern "C" char* DAT_1431e09f8;
extern "C" volatile long DAT_14331c620;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
};

}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void BSTScatterTable_Insert_eaa70(void* table, const int* key, void* const* val, void* out);  // 1403eaa70
extern "C" void BSTScatterTable_Insert_eac00(void* table, const uint64_t* key, void* const* val, void* out);  // 1403eac00
extern "C" void* sub_140543e10(char* a1, void* a2, long long a3);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* s);  // 140eb1100
namespace {
}

namespace attack_animations {

const unsigned int kNumTypes = 13;

// src: COMMONLIB (WEAPON_TYPE and what follows it)
__forceinline bool NeedsBothHands(unsigned int type) {
    enum { kTwoHandSword = 5,
           kTwoHandAxe = 6,
           kBow = 7,
           kCrossbow = 12 };
    return type == kTwoHandSword || type == kTwoHandAxe || type == kBow || type == kCrossbow;
}

struct AnimationArray {  // BSTArray<BGSAttackAnimation..>
    void* data;
    unsigned int capacity;
    unsigned int unk0C;
    unsigned int size;
};

struct Variable {  // of an animation graph
    void* name;  // BSFixedString
    unsigned int value;
};

struct Variables {  // BSScrapArray
    void* allocator;
    Variable* data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;
    unsigned int unk1C;
    __forceinline Variables() : allocator(nullptr), data(nullptr), capacity(0) {
        BSTArrayBase_ctor((char*)&size);
        IAllocatorFunctor reserving = {(void*)vtbl_1417efb40, this};
        BSTArrayBase_InitialReserve(&size, (void***)&reserving, 2, sizeof(Variable));
    }
    __forceinline ~Variables() {
        if (data) {
            for (unsigned int i = 0; i < size; ++i)
                BSFixedString_Release(&data[i].name);
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Add(const clib::BSFixedString* name) {
        Variable added;
        BSFixedString_ctor_b1040(&added.name, (void* const*)name);
        added.value = 0;
        IAllocatorFunctor adding = {(void*)vtbl_1417efb40, this};
        Variable& place = data[BSTArrayBase_AddUninitialized(&size, &adding, capacity, sizeof(Variable))];
        BSFixedString_ctor_b1040(&place.name, &added.name);
        place.value = added.value;
        BSFixedString_Release(&added.name);
    }
};

// All maps that have been made, by the project's name
typedef scatter::Entry<uint64_t, NiRefObject*> MapEntry;
__forceinline const MapEntry* FindMap(uint64_t project) {
    unsigned int hash = 0;
    BSCRC32_CRC_8Bytes(&hash, project);
    const clib::BSTScatterTableBody* const maps = (const clib::BSTScatterTableBody*)g_TESRace_InitEquipPairTables_data;
    return scatter::Find<MapEntry>(maps, hash, [project](const MapEntry& entry) { return entry.key == project; }).entry;
}

__forceinline clib::BSTScatterTableBody* TableOf(AttackAnimationArrayMap* map) { return (clib::BSTScatterTableBody*)&map->animationArrays; }

__forceinline AttackAnimationArrayMap* NewMap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    AttackAnimationArrayMap* const map = (AttackAnimationArrayMap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer,
                                                                                                             sizeof(AttackAnimationArrayMap), 0, false);
    if (!map)
        return nullptr;
    clib::BSTScatterTableBody* const table = TableOf(map);
    table->capacity = 0;
    table->free = 0;
    table->good = 0;
    table->sentinel = g_TESRace_InitEquipPairTables_data_2;
    table->entries = nullptr;
    *(void**)map = vtbl_1417fffb8;  // NiRefObject
    map->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)map = vtbl_141861d50;  // AttackAnimationArrayMap
    return map;
}

__forceinline void AddAnimations(AttackAnimationArrayMap* map, unsigned int right, unsigned int left, void* animations) {
    const int types = (int)(left | right << 16);
    char unk[8];
    BSTScatterTable_Insert_eaa70(TableOf(map), &types, &animations, unk);
}

}  // namespace attack_animations

// sub_1403e8bf0  name: TESRace::InitEquipPairTables  // src: GUESS (confidence: medium) (called from TESRace::InitItemImpl; loops 13x13 over validEquipTypes bits building pair entries into )
// Which attack animations are there for each pair of things in the two hands? Asks the animation data of the race's project (one for men, one for women).
// Races that share a project share the table.
// locals: src: GUESS (confidence: high) (named from their use)
void TESRace::InitEquipPairTables(int sex) {
    SKD_FN(1403e8bf0);
    using namespace attack_animations;
    const uint64_t* const project = (const uint64_t*)&this->behaviorGraphProjectNames[sex];
    NiRefObject*& map = (NiRefObject*&)this->attackAnimationArrayMap[sex];
    if (const MapEntry* const known = FindMap(*project)) {
        refs::Assign(map, known->value);
        return;
    }
    refs::Assign(map, (NiRefObject*)NewMap());
    int unk;
    BSTScatterTable_Insert_eac00(g_TESRace_InitEquipPairTables_data, project, (void* const*)&map, &unk);

    Variables variables;
    variables.Add(&FixedStrings_GetSingleton()->iRightHandType);
    variables.Add(&FixedStrings_GetSingleton()->iLeftHandType);
    for (unsigned int right = 0; right < kNumTypes; ++right) {
        if (!(this->validEquipTypes & 1 << right)) continue;
        for (unsigned int left = 0; left < kNumTypes; ++left) {
            // What needs both hands goes only with itself.
            const bool isPossible = NeedsBothHands(right) ? left == right : !NeedsBothHands(left) && this->validEquipTypes & 1 << left;
            if (!isPossible) continue;
            variables.data[0].value = right;
            variables.data[1].value = left;
            AnimationArray* const animations = (AnimationArray*)sub_140543e10(g_AnimationSetDataSingleton_ctor_ptr, (void*)project, (long long)&variables);
            if (animations && animations->size) AddAnimations(this->attackAnimationArrayMap[sex], right, left, animations);
        }
    }
}
