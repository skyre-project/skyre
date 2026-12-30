// name: SetNoRumors_Execute  // src: EXE (script command table entry 142084ee0 "SetNoRumors": its execute function)
// sub_14035ec00: call sub_140344ca0, then on success dynamic-cast a3 to Actor and update the flag at +0x70 and vtable slot 0x50.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_14035ec00_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035ec00_objectReference {
    unsigned char _pad_0[0x38];
    unsigned int actorBaseFlags;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14035ec00_objectReference) == 0x3C, "Struct_14035ec00_objectReference layout");
}
extern "C" void BaseExtraList_RemoveExtraByType_0x4d(void* a);  // 1401695f0
extern "C" void ExtraDataList_SetNoRumors(void* a, bool b);  // 140169500
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" bool sub_14035ec00(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) */, TESObjectREFR* actorRef /* src: GUESS (medium) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* flags /* src: GUESS (low) */, unsigned* scriptOffset /* src: GUESS (medium) */) {
    unsigned flagValue = 0;  // src: GUESS (medium) out-param of the parser
    bool parsed = Script_ParseParameters(self, (char*)scriptData, scriptOffset, actorRef, apContainer, script, ctx, &flagValue);  // src: GUESS (low)
    if (parsed) {
        Actor* actorAsActor = (Actor*)RTDynamicCast_a97da(actorRef, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) dynamic cast to Actor
        if (actorAsActor) {
            Actor* actorObj = actorAsActor;  // src: GUESS (medium) same object, used for vtable call
            char* flagPtr = (char*)&actorAsActor->extraList;  // src: GUESS (medium) flag field at +0x70
            bool wantSet = flagValue != 0;  // src: GUESS (medium) requested flag state
            // compare requested state with the bit-13 state read from the object's sub-record
            bool curSet = ((((Struct_14035ec00_objectReference*)actorAsActor->data.objectReference)->actorBaseFlags >> 13) & 1) != 0;  // src: GUESS (low) current state bit 13
            if (wantSet == curSet)
                BaseExtraList_RemoveExtraByType_0x4d(flagPtr);
            else
                ExtraDataList_SetNoRumors(flagPtr, wantSet);
            actorAsActor->AddChange(0x80000000u);
        }
        return true;
    }
    return parsed;  // src: GUESS (low)
}
