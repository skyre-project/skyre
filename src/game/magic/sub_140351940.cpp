// name: Dispel_Execute  // src: EXE (script command table entry 142084f30 "Dispel": its execute function)
// Script-ref lookup: resolve a reference via sub_140344ca0, RTTI-cast a3 to Actor, then sub_1405d0ed0 / sub_140151510 checks.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct ActiveEffect;
struct MagicTarget;
struct Script;
struct SpellItem;

namespace {
// Struct_140351940_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140351940_actor {
    unsigned char _pad_0[0xA0];
    void* magicTarget;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140351940_actor) == 0xA8, "Struct_140351940_actor layout");
}

// Opaque_140351940_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140351940_actor;
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" int DAT_14219e55c;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" bool MagicTarget_Dispel_d0ed0(MagicTarget* self, SpellItem* key, void* id, ActiveEffect* other);  // 1405d0ed0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char MagicItem_HasScript(void*, Script*);  // 140151510

extern "C" bool sub_140351940(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    void* outputs[2];  // src: GUESS (medium) two extracted outputs
    outputs[0] = 0;
    outputs[1] = 0;
    bool result = false;
    // retail +0x14..+0x2b: two extracted outputs (stack slots 3, 4 = &outputs[0], &outputs[1])
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &outputs[0], &outputs[1])) {
        if (!apRefObject)
            return true;
        Opaque_140351940_actor* actor = (Opaque_140351940_actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) RTTI cast to Actor
        if (!actor)
            return true;
        int id = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) key id passed by pointer
        MagicTarget_Dispel_d0ed0((MagicTarget*)&((Struct_140351940_actor*)actor)->magicTarget, (SpellItem*)outputs[0], &id, 0);
        if (!MagicItem_HasScript(outputs[0], apScript))
            return true;
    }
    return result;
}
