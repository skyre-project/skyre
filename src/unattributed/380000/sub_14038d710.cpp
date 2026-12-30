// name: EntryPointFunction_ModifyActorValueMultiply  // src: GUESS (confidence: medium) (checks perk entry type 2, reads an actor value from target +0xB8 and multiplies the first input by i)
// Multiplicative ActorValue perk entry handler
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14038d710_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038d710_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14038d710_unk00) == 0x10, "Struct_14038d710_unk00 layout");
}

namespace {
// Struct_14038d710_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038d710_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038d710_target) == 0x1B, "Struct_14038d710_target layout");
}

namespace {
// Struct_14038d710_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038d710_entry {
    Struct_14038d710_unk00* vtbl;      // 00  src: GUESS (medium)
    float actorValueId;                        // 08  src: GUESS (medium)
    float scale;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14038d710_entry) == 0x10, "Struct_14038d710_entry layout");
}

extern "C" uint32_t DAT_14209a1f0;

extern "C" void sub_14038d710(Struct_14038d710_target* target /* src: GUESS (medium) */, int reserved /* src: GUESS (low) */, uint8_t count /* src: GUESS (medium) */, float** inputs /* src: GUESS (medium) */, Struct_14038d710_entry* entry /* src: GUESS (medium) */) {
    if (reserved != 0 || BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount != count)
        return;

    char* actor = nullptr;  // src: GUESS (medium)
    for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (high)
        if (!inputs[i])
            return;
    }

    if (entry && (*(uint32_t (**)(char*))(entry->vtbl)->unk08)((char*)entry) != 2)
        return;

    float* actorValueOut = *inputs;  // src: GUESS (medium)
    if (target && target->formType == 0x3E)
        actor = (char*)target;

    float scale = entry->scale;  // src: GUESS (medium)
    if (actor) {
        char* avObject = actor + 0xB8;  // src: GUESS (medium)
        int64_t avIndex = entry->actorValueId;  // src: GUESS (medium)
        float avValue = (*(float (**)(char*, int64_t))(*(char**)avObject + 8))(avObject, avIndex);  // src: GUESS (medium)
        *actorValueOut = (avValue * scale) * *actorValueOut;
    }
}
