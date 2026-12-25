// name: ProcessGroupedEntries  // src: GUESS (confidence: low) (nested group/entry loops over list, drains pending items, bumps and unbumps counter at manager+0xF8,)
// sub_141050500: vtable[0x138] self query, bump +0xF8 counter, iterate nested object lists, drain via sub_140b7eff0, call sub_140b56fd0 per entry.
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/hkpEntity.h"

namespace {
// Struct_141050500_group: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141050500_group {
    unsigned char _pad_0[0x60];
    void* unk60;                        // 60
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_141050500_group) == 0x70, "Struct_141050500_group layout");
}

namespace {
// Struct_141050500_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141050500_manager {
    unsigned char _pad_0[0xF8];
    int unkF8;  // F8
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_141050500_manager) == 0x100, "Struct_141050500_manager layout");
}
extern "C" void hkpWorld_updateCollisionFilterOnEntity(hkpWorld* self, hkpEntity* obj, int p3, int p4);  // 140b56fd0
extern "C" void hkpWorldAgentUtil_removeAgentAndItsToiEvents(void* self);  // 140b7eff0

extern "C" char* sub_141050500(char* self /* src: GUESS (medium) */, clib::BSTArray<void>* list /* src: GUESS (medium) */) {
    Struct_141050500_manager* manager = (Struct_141050500_manager*)(*(char* (**)(char*))(*(char**)self + 0x138))(self);  // src: GUESS (low)
    int groupIdx = 0;  // src: GUESS (medium)
    Struct_141050500_manager* target = manager;  // src: GUESS (medium)
    // Counter at +0xF8 brackets the whole iteration.
    ++manager->unkF8;
    if ((int)list->capacity <= 0) {
        --manager->unkF8;
    } else {
        s64 groupOffset = 0;  // src: GUESS (medium)
        do {
            int entryIdx = 0;  // src: GUESS (medium)
            Struct_141050500_group* group = (Struct_141050500_group*)*(char**)((char*)list->data + groupOffset);  // src: GUESS (medium)
            if (group->unk68 > 0) {
                s64 entryOffset = 0;  // src: GUESS (medium)
                do {
                    hkpEntity* entry = (hkpEntity*)*(char**)((char*)group->unk60 + entryOffset);  // src: GUESS (medium)
                    // Drain pending items before processing this entry.
                    while (entry->collidable.collisionEntries.size > 0)
                        hkpWorldAgentUtil_removeAgentAndItsToiEvents(*(char**)(entry->collidable.collisionEntries.data));
                    hkpWorld_updateCollisionFilterOnEntity((hkpWorld*)target, entry, 0, 1);
                    ++entryIdx;
                    entryOffset += 8;
                } while (entryIdx < group->unk68);
            }
            ++groupIdx;
            groupOffset += 8;
        } while (groupIdx < (int)list->capacity);
        --target->unkF8;
    }
    return (char*)manager;  // src: GUESS (low)
}
