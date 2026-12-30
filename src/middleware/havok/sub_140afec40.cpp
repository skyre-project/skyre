// name: hkbCharacterControllerSceneModifier::modify  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkbSceneModifier; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_140afec40: when the modifier has a Havok world and a positive time step, it runs the pre-step hook of every character's
// controller, steps the world (through the step object if one is set, otherwise directly), then runs every post-step hook.
#include "types/hkbCharacterControllerSceneModifier.h"
#include <cstddef>

struct hkpWorld;  // src: HAVOK_SDK (world type of hkpWorld::stepDeltaTime, sub_140b5b0b0)

extern "C" int hkpWorld_stepDeltaTime(hkpWorld* world /* src: HAVOK_SDK (high) */, float timestep /* src: GUESS (high) */);  // 140b5b0b0

namespace {

// Struct_140afec40_modifier: the modifier's fields this function uses; src: SHAPE (no class identity beyond the vtable)
struct Struct_140afec40_modifier {
    unsigned char _pad_0[0x10];
    hkpWorld* world;                    // 10  src: GUESS (high) (stepped with the time step)
    void* stepObject;                   // 18  src: GUESS (medium) (object whose vtable slot 0 steps the world; null = step the world directly)
    unsigned char stepOnlyWhenChanged;  // 20  src: GUESS (low) (non-zero: step only when a controller asks for it)
    unsigned char _pad_21[0x7];
};
static_assert(offsetof(Struct_140afec40_modifier, world) == 0x10, "Struct_140afec40_modifier.world");
static_assert(offsetof(Struct_140afec40_modifier, stepObject) == 0x18, "Struct_140afec40_modifier.stepObject");
static_assert(offsetof(Struct_140afec40_modifier, stepOnlyWhenChanged) == 0x20, "Struct_140afec40_modifier.stepOnlyWhenChanged");
static_assert(sizeof(Struct_140afec40_modifier) == 0x28, "Struct_140afec40_modifier layout");

// Struct_140afec40_pair: the two 8-byte values an entry carries; src: SHAPE (class not known)
struct Struct_140afec40_pair {
    unsigned long long key;             // 00  src: GUESS (low) (passed as the last argument of the controller hooks)
    unsigned long long data;            // 08  src: GUESS (low) (passed before key to the controller hooks)
};
static_assert(sizeof(Struct_140afec40_pair) == 0x10, "Struct_140afec40_pair layout");

// Struct_140afec40_owner: the part of an entry's owner this function uses; src: SHAPE (class not known)
struct Struct_140afec40_owner {
    unsigned char _pad_0[0x38];
    void* controller;  // 38  src: GUESS (medium) (object whose hooks run for this entry; null = none)
};
static_assert(offsetof(Struct_140afec40_owner, controller) == 0x38, "Struct_140afec40_owner.controller");
static_assert(sizeof(Struct_140afec40_owner) == 0x40, "Struct_140afec40_owner layout");

// Struct_140afec40_entry: one 0x10-byte slot of the character list; an owner of -1 marks an empty slot; src: SHAPE (class not known)
struct Struct_140afec40_entry {
    Struct_140afec40_owner* owner;      // 00
    Struct_140afec40_pair* pair;        // 08
};
static_assert(sizeof(Struct_140afec40_entry) == 0x10, "Struct_140afec40_entry layout");

// Struct_140afec40_sceneCharacters: the scene character list the modifier is given; src: GUESS (medium) (the hkbSceneCharacters of the FO4 symbol; fields as the function uses them)
struct Struct_140afec40_sceneCharacters {
    Struct_140afec40_entry* entries;  // 00
    unsigned char _pad_8[0x4];
    int lastIndex;                      // 0C  src: GUESS (high) (inclusive last index; the loops compare with <=)
    unsigned char hasStepped;           // 10  src: GUESS (low) (set to 1 after the world is stepped)
    unsigned char _pad_11[0x7];
};
static_assert(offsetof(Struct_140afec40_sceneCharacters, lastIndex) == 0x0C, "Struct_140afec40_sceneCharacters.lastIndex");
static_assert(offsetof(Struct_140afec40_sceneCharacters, hasStepped) == 0x10, "Struct_140afec40_sceneCharacters.hasStepped");
static_assert(sizeof(Struct_140afec40_sceneCharacters) == 0x18, "Struct_140afec40_sceneCharacters layout");

// ControllerHookFn: vtable slots 4 and 5 of a controller; src: GUESS (low) (called before and after the world step with the time step)
typedef void (*ControllerHookFn)(void* controller, float timestep, unsigned long long data, unsigned long long key);
// NeedsStepFn: vtable slot 6 of a controller, returns whether it needs the world stepped; src: GUESS (medium)
typedef unsigned char (*NeedsStepFn)(void* controller);
// StepObjectFn: vtable slot 0 of the step object; src: GUESS (medium) (same arguments as hkpWorld::stepDeltaTime plus the object)
typedef void (*StepObjectFn)(void* stepObject, hkpWorld* world, float timestep);

__forceinline void** VTable(void* object) {
    return *(void***)object;
}

__forceinline bool IsEmptySlot(const Struct_140afec40_entry* entry) {
    return reinterpret_cast<unsigned long long>(entry->owner) == 0xFFFFFFFFFFFFFFFFull;
}

// The first index at or after index that holds an entry; src: GUESS (high) (skips the -1 slots)
__forceinline int SkipEmptySlots(const Struct_140afec40_sceneCharacters* characters, int index) {
    while (index <= characters->lastIndex && IsEmptySlot(&characters->entries[index]))
        ++index;
    return index;
}

}  // namespace

extern "C" void sub_140afec40(hkbCharacterControllerSceneModifier* self /* src: GUESS (high) */,
                              Struct_140afec40_sceneCharacters* characters /* src: GUESS (high) (the scene characters the modifier is given) */,
                              float timestep /* src: GUESS (high) */) {
    if (!self->physicsWorld || !(timestep > 0.0f))
        return;

    // Pass one: every controller's pre-step hook; changed becomes true when any controller needs the step.
    bool changed = false;
    for (int index = SkipEmptySlots(characters, 0); index <= characters->lastIndex;
         index = SkipEmptySlots(characters, index + 1)) {
        Struct_140afec40_entry* entry = &characters->entries[index];
        Struct_140afec40_pair* pair = entry->pair;
        void* controller = entry->owner->controller;
        if (!controller)
            continue;
        ((ControllerHookFn)VTable(controller)[0x20 / 8])(controller, timestep, pair->data, pair->key);
        if (((NeedsStepFn)VTable(controller)[0x30 / 8])(controller) != 0)
            changed = true;
    }

    // Step the world when something changed, or always when the modifier does not wait for a change.
    if (changed || self->unk20 == 0) {
        if (self->stepCallback)
            ((StepObjectFn)VTable(self->stepCallback)[0])(self->stepCallback, self->physicsWorld, timestep);
        else
            hkpWorld_stepDeltaTime(self->physicsWorld, timestep);
        characters->hasStepped = 1;
    }

    // Pass two: every controller's post-step hook.
    for (int index = SkipEmptySlots(characters, 0); index <= characters->lastIndex;
         index = SkipEmptySlots(characters, index + 1)) {
        Struct_140afec40_entry* entry = &characters->entries[index];
        Struct_140afec40_pair* pair = entry->pair;
        void* controller = entry->owner->controller;
        if (controller)
            ((ControllerHookFn)VTable(controller)[0x28 / 8])(controller, timestep, pair->data, pair->key);
    }
}
