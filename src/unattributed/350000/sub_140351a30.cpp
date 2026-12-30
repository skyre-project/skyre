// name: DispelAllSpells_Execute  // src: EXE (script command table entry 142085110 "DispelAllSpells": its execute function)
// sub_140351a30: if (a3) { if (a3 as Actor*) sub_1405d1400(actor+0xA0, 0); } return 1;
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
struct MagicTarget;

namespace {
// Struct_140351a30_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140351a30_actor {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140351a30_actor) == 0xA8, "Struct_140351a30_actor layout");
}

// Opaque_140351a30_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140351a30_actor;
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" long long MagicTarget_DispelAllSpells(MagicTarget*, char);  // 1405d1400
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_140351a30(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (high) */, TESObjectREFR* object /* src: GUESS (medium) */) {
    if (object) {
        // RTTI cast of object to Actor; 0xA0 is a field inside the Actor
        // sub_1405d1400 is known as MagicTarget::Dispel (comment use only)
        Opaque_140351a30_actor* actor = (Opaque_140351a30_actor*)RTDynamicCast_a97da(object, 0, (void*)TESObjectREFR_TypeDescriptor, (void*)Actor_TypeDescriptor, 0);  // src: GUESS (medium)
        if (actor)
            MagicTarget_DispelAllSpells((MagicTarget*)((Struct_140351a30_actor*)actor)->magicTarget, 0);
    }
    return 1;
}
