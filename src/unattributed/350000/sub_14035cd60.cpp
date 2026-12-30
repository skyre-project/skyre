// name: ForceFlee_Execute  // src: EXE (script command table entry 142083720 "ForceFlee": its execute function)
// sub_14035cd60: gated actor-refr lookup; on success calls vfunc +0x6E8 with (0,0,0,true,ref,0,-1.0f,-1.0f).
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_14035cd60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035cd60_unk00 {
    unsigned char _pad_0[0x6E8];
    unsigned char unk6E8[0x8];  // 6E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14035cd60_unk00) == 0x6F0, "Struct_14035cd60_unk00 layout");
}

namespace {
// Struct_14035cd60_actorRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14035cd60_actorRef {
    Struct_14035cd60_unk00* unk00;  // 00
    unsigned char _pad_8[0xF0];
    long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14035cd60_actorRef) == 0x100, "Struct_14035cd60_actorRef layout");
}
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" long long DAT_143230778;
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_1417e2820[];

extern "C" char sub_14035cd60(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* refHandle /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, unsigned* off /* src: GUESS (low) */) {
    long long out1 = 0;  // src: GUESS (low) first output of the parser
    long long out2 = 0;  // retail [rsp+0x50]: the 2nd output, passed on to vfunc +0x6E8 (7th arg)
    bool parsed = Script_ParseParameters((char*)self, (char*)data, off, refHandle, (long long)secondRef, scriptObj, (long long)ctx, &out1, &out2);  // src: GUESS (medium)
    if (!parsed)
        return 0;
    if (((long long)refHandle) != g_pPlayer) {
        if (refHandle) {
            Struct_14035cd60_actorRef* actorRef = (Struct_14035cd60_actorRef*)RTDynamicCast_a97da(refHandle, 0, (void*)TESObjectREFR_TypeDescriptor, (void*)Actor_TypeDescriptor, 0);  // src: GUESS (medium)
            if (actorRef) {
                if (actorRef->currentProcess) {
                    if (!((Actor*)actorRef)->IsInCombat()) {
                        float fltArg = *(float*)kFloat_Neg1;  // src: GUESS (low) same value passed as both floats
                        ((Actor*)actorRef)->InitiateFlee(nullptr, false, false, true, (TESObjectCELL*)out1, (TESObjectREFR*)out2, fltArg, fltArg);
                    }
                }
            }
        }
    }
    return 1;
}
