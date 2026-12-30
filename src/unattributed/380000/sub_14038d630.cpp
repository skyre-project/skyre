// name: BGSPerkEntry_HandleAssignActorValue  // src: GUESS (confidence: medium) (checks entry type id 2, requires actor target type 0x3E, scales an actor value by an entry float)
// Assignment ActorValue perk entry handler
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14038d630_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038d630_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14038d630_unk00) == 0x10, "Struct_14038d630_unk00 layout");
}

namespace {
// Struct_14038d630_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038d630_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038d630_target) == 0x1B, "Struct_14038d630_target layout");
}

namespace {
// Struct_14038d630_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038d630_entry {
    Struct_14038d630_unk00* vtbl;      // 00  src: GUESS (medium)
    float actorValueId;                        // 08  src: GUESS (medium)
    float scale;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14038d630_entry) == 0x10, "Struct_14038d630_entry layout");
}

extern "C" uint32_t DAT_14209a1f0;

extern "C" void sub_14038d630(Struct_14038d630_target* target /* src: GUESS (low) */, int flag /* src: GUESS (medium) */, uint8_t count /* src: GUESS (medium) */, float** values /* src: GUESS (medium) */, Struct_14038d630_entry* entry /* src: GUESS (low) */) {
    // bail unless the flag is clear and the expected count matches the global
    if (flag != 0 || BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount != count)
        return;

    char* actorRef = nullptr;  // src: GUESS (medium)
    for (uint32_t i = 0; i < count; ++i) {
        if (!values[i])
            return;
    }

    // entry type id must be 2 for the perk to apply
    if (entry && (*(uint32_t (**)(char*))(entry->vtbl)->unk08)((char*)entry) != 2)
        return;

    float* out = *values;  // src: GUESS (medium)
    // only actor forms (type byte 0x3E) can receive the AV change
    if (target && target->formType == 0x3E)
        actorRef = (char*)target;

    float scale = entry->scale;  // src: GUESS (medium)
    if (actorRef) {
        char* avo = actorRef + 0xB8;  // src: GUESS (medium)
        int64_t av = entry->actorValueId;  // src: GUESS (low)
        float val = (*(float (**)(char*, int64_t))(*(char**)avo + 8))(avo, av);
        *out = val * scale;
    }
}
