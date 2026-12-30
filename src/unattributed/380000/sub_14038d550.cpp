// name: BGSEntryPointPerkEntry::ApplyAdditiveActorValue  // src: GUESS (confidence: medium) (checks entry active flag and player-like actor, reads actor value via vtable, adds scaled value into)
// Additive ActorValue perk entry handler
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14038d550_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038d550_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14038d550_unk00) == 0x10, "Struct_14038d550_unk00 layout");
}

namespace {
// Struct_14038d550_actorRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038d550_actorRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038d550_actorRef) == 0x1B, "Struct_14038d550_actorRef layout");
}

namespace {
// Struct_14038d550_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038d550_form {
    Struct_14038d550_unk00* vtbl;      // 00  src: GUESS (medium)
    float avId;                        // 08  src: GUESS (low)
    float scale;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14038d550_form) == 0x10, "Struct_14038d550_form layout");
}

extern "C" uint32_t DAT_14209a1f0;

// Applies the perk's scaled value to the first output only when the entry is active and the target is the player-like actor.
extern "C" void sub_14038d550(Struct_14038d550_actorRef* actorRef /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, uint8_t count /* src: GUESS (medium) */, float** values /* src: GUESS (medium) */, Struct_14038d550_form* form /* src: GUESS (medium) */) {
    if (flags != 0 || BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount != count)
        return;

    char* actor = nullptr;  // src: GUESS (high)
    for (uint32_t i = 0; i < count; ++i) {
        if (!values[i])
            return;
    }

    if (form && (*(uint32_t (**)(char*))(form->vtbl)->unk08)((char*)form) != 2)
        return;

    float* outValue = *values;  // src: GUESS (medium)
    if (actorRef && actorRef->formType == 0x3E)
        actor = (char*)actorRef;

    float scale = form->scale;  // src: GUESS (medium)
    if (actor) {
        char* avOwner = actor + 0xB8;  // src: GUESS (medium)
        int64_t avId = form->avId;  // src: GUESS (low)
        float avValue = (*(float (**)(char*, int64_t))(*(char**)avOwner + 8))(avOwner, avId);  // src: GUESS (low)
        *outValue = (avValue * scale) + *outValue;
    }
}
