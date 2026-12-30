// name: SetClass_Execute  // src: EXE (script command table entry 142083590 "SetClass": its execute function)
// sub_14035ca40: query via sub_140344ca0; on success, RTTI-cast a3 to Actor and dispatch a virtual on it.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_14035ca40_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14035ca40_target;

namespace {
// Struct_14035ca40_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14035ca40_actor {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14035ca40_actor) == 0x48, "Struct_14035ca40_actor layout");
}
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_1403bf560(void* a, void* b);
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420df758[];

extern "C" char sub_14035ca40(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (low) */, TESObjectREFR* param4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unused /* src: GUESS (low) */, int* outOffset /* src: GUESS (medium) */) {
    long long payload = 0;  // out param of sub_140344ca0, consumed below  // src: GUESS (medium)
    char ok = Script_ParseParameters(self, (char*)data, outOffset, ref, param4, script, ctx, &payload);  // src: GUESS (low)
    if (ok) {
        if (ref) {
            Struct_14035ca40_actor* actor = (Struct_14035ca40_actor*)RTDynamicCast_a97da(ref, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // RTTI cast to Actor (src: GUESS (low))
            Struct_14035ca40_actor* actorVtblObj = actor;  // same object, kept for the virtual call (src: GUESS (low))
            if (actor) {
                if (payload) {
                    // +0x40 holds a sub-object that is RTTI-cast before use
                    Opaque_14035ca40_target* target = (Opaque_14035ca40_target*)RTDynamicCast_a97da(actor->baseForm, 0, TESBoundObject_TypeDescriptor, TESNPC_TypeDescriptor, 0);  // src: GUESS (low)
                    if (target) {
                        sub_1403bf560(target, (char*)payload);
                        // vtable slot 0x8c0 / 8 = 281; no header, so left as a raw call
                        ((Actor*)actorVtblObj)->InitValues();
                    }
                }
            }
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
