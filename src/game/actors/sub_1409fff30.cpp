// name: Papyrus_Actor_DamageActorValue  // src: EXE (Papyrus native registration "Actor"."DamageActorValue")
#include "types/ActorValueOwner.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409fff30_tbl_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409fff30_tbl_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValues[0x8];  // 08  src: GUESS (medium)
};
}
struct BSScript__IVirtualMachine;

namespace {
// Struct_1409fff30_actorValueName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409fff30_actorValueName {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409fff30_actorValueName) == 0x8, "Struct_1409fff30_actorValueName layout");
}

namespace {
// Struct_1409fff30_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409fff30_ent {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1409fff30_ent) == 0x68, "Struct_1409fff30_ent layout");
}

extern "C" unsigned int ActorValueList_LookupActorValueByName(void*);  // 140443320
extern "C" long long SkyrimScript_LogAVError(void*, const void*, const BSScript__IVirtualMachine*, unsigned int);  // 140a0e650
extern "C" void* DAT_14219dec8;

// Validates an actor-value id and applies a signed float modification through the target's vtable.
extern "C" long long sub_1409fff30(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */,
                                   int extra /* src: GUESS (low) */,
                                   Actor* target /* src: GUESS (medium) */,
                                   Struct_1409fff30_actorValueName* actorValueName /* src: GUESS (medium) */,
                                   float value /* src: GUESS (medium) */) {
    int id = ActorValueList_LookupActorValueByName(actorValueName->name);  // src: GUESS (medium) actor value id from name lookup
    if (id == 0xA4)
        return SkyrimScript_LogAVError(actorValueName->name, "does not exist", self, extra);

    char* tbl = (char*)g_ActorValueList_ctor_pTable;  // src: GUESS (low) actor value info table
    Struct_1409fff30_ent* ent = (Struct_1409fff30_ent*)((char**)((Struct_1409fff30_tbl_h*)tbl)->actorValues)[(long long)id];  // src: GUESS (low) actor value info entry
    unsigned flags = ent->flags;  // src: GUESS (low) flag word
    if ((unsigned char)(flags >> 14) & 1)
        return SkyrimScript_LogAVError(actorValueName->name, "cannot be modified in scripts", self, extra);

    float v = fabsf(value);  // src: GUESS (medium) magnitude of the change
    if (!((unsigned char)(flags >> 9) & 1))
        v = -v;

    if (id == 0x18) {
        // Health: children take the damage path instead of the value path.
        if (target->IsChild())
            return ((long long (*)(void*, int, float))(*(const Actor_vtbl**)(target))->HandleHealthDamage)(target, 0, v);
    }
    ActorValueOwner* sub = (ActorValueOwner*)&static_cast<ActorValueOwner&>(*target);  // src: GUESS (medium) ActorValueOwner sub-object
    return ((long long (*)(void*, int, int, float))(*(const ActorValueOwner_vtbl**)sub)->ModActorValue)(sub, 2, id, v);
}
