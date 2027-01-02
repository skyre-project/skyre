// CombatBehaviorTreeManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeManager.h
#include "types/CombatBehaviorTreeManager.h"
#include "combat_behavior_trees.h"
#include "global_names.h"  // global names
// sub_140564db0 -- function-local static getter for the global at DAT_143204950: under the thread-safe-static guard
// DAT_143204980 zero a few fields, point +0x18 at DAT_1420b3f78 and register the atexit destructor.
namespace {
// Struct_1408748a0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408748a0_cur {
    unsigned char _pad_0[0x8];
    char* behaviorTree;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408748a0_cur) == 0x18, "Struct_1408748a0_cur layout");
}
// Walks a 0x18-stride entry table at a1+0x28 (count at a1+0xC), calling sub_140874030 on each entry whose +0x10 is non-null; returns the table end pointer.
namespace {
// Struct_140874950_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140874950_cursor {
    unsigned char _pad_0[0x8];
    void* behaviorTree;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140874950_cursor) == 0x18, "Struct_140874950_cursor layout");
}
extern "C" bool CombatBehaviorTree_ValidateTree(void*);

// sub_140564db0  name: CombatBehaviorTreeManager::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140564db0 -- function-local static getter for the global at DAT_143204950: under the thread-safe-static guard
// DAT_143204980 zero a few fields, point +0x18 at DAT_1420b3f78 and register the atexit destructor.
// static
void* CombatBehaviorTreeManager::func() {
    SKD_FN(140564db0);
    return GetCombatBehaviorTrees();
}

// sub_1408748a0  name: CombatBehaviorTreeManager::InitializeTrees  // src: FO4_PDB (CombatBehaviorTreeManager::InitializeTrees, Diaphora partial match (Local affinity, ratio 0.763), agrees with candidate rank 1)
long long CombatBehaviorTreeManager::InitializeTrees() {
    SKD_FN(1408748a0);
    CombatBehaviorTreeManager* self /* src: GUESS (medium) */ = this;
    Struct_1408748a0_cur* cur = 0;  // src: GUESS (medium) iterator over entries
    char* end = 0;  // src: GUESS (medium) one past the last entry
    char found = 0;  // src: GUESS (medium) set once a live entry is found
    char* begin = (char*)self->behaviorTreeMap.entries;  // src: GUESS (low)
    if (begin) {
        cur = (Struct_1408748a0_cur*)begin;
        end = begin + 0x18LL * self->behaviorTreeMap.capacity;
        do {
            if ((char*)cur >= end)
                break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
    }
    long long arrayEnd;  // src: GUESS (medium) one past the array end, recomputed each pass
    for (;;) {
        char* base = (char*)self->behaviorTreeMap.entries;  // src: GUESS (medium) array base, reloaded each pass
        arrayEnd = base ? (long long)(base + 0x18LL * self->behaviorTreeMap.capacity) : 0LL;
        if ((long long)cur == arrayEnd)
            break;
        char* target = 0;  // src: GUESS (medium) object held by the current entry
        if (cur)
            target = cur->behaviorTree;
        // virtual slot 0 on the entry's object (release/cleanup)
        (*(void (**)(void*))(*(char**)target))(target);
        do
            ++cur;
        while ((char*)cur < end && !cur->next);
    }
    return arrayEnd;  // src: GUESS (low)
}

// sub_140874950  name: CombatBehaviorTreeManager::ValidateTrees  // src: FO4_PDB (CombatBehaviorTreeManager::ValidateTrees, Diaphora partial match (Local affinity, ratio 0.744), agrees with candidate rank 1)
// Walks a 0x18-stride entry table at a1+0x28 (count at a1+0xC), calling sub_140874030 on each entry whose +0x10 is non-null; returns the table end pointer.
void* CombatBehaviorTreeManager::ValidateTrees() {
    SKD_FN(140874950);
    CombatBehaviorTreeManager* owner /* src: GUESS (medium) */ = this;
    CombatBehaviorTreeManager* base = owner;  // src: GUESS (medium)
    Struct_140874950_cursor* cursor = 0;  // src: GUESS (medium)
    char* limit = 0;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    char* table = (char*)base->behaviorTreeMap.entries;  // src: GUESS (medium)
    if (table) {
        cursor = (Struct_140874950_cursor*)table;
        limit = table + 0x18 * (size_t)base->behaviorTreeMap.capacity;
        do {
            if ((char*)cursor >= limit)
                break;
            if (cursor->next)
                found = 1;
            else
                ++cursor;
        } while (!found);
    }
    char* tableEnd;  // src: GUESS (medium)
    for (;;) {
        char* tableNow = (char*)base->behaviorTreeMap.entries;  // src: GUESS (medium)
        tableEnd = tableNow ? tableNow + 0x18 * (size_t)base->behaviorTreeMap.capacity : 0;
        if ((char*)cursor == tableEnd)
            break;
        CombatBehaviorTree_ValidateTree(cursor ? cursor->behaviorTree : 0);
        do
            ++cursor;
        while ((char*)cursor < limit && !cursor->next);
    }
    return tableEnd;  // src: GUESS (low)
}
