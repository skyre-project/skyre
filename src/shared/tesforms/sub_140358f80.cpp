// name: GetCrimeKnown_Execute  // src: EXE (script command table entry 142080fc0 "GetCrimeKnown": its execute function)
// Calls sub_140344ca0, then on success dynamic-casts a3 to Actor and calls sub_1407820d0; returns 1 on success.
#include "types/ProcessLists.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140358f80_castObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140358f80_castObj;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140358f80(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* object /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, s64* outFloat /* src: GUESS (medium) output slot, cleared before parsing */, int* offsetOut /* src: GUESS (medium) */) {
    volatile long long otherRef = 0, t1 = 0;
    unsigned paramOffset = 0;  // src: GUESS (medium) filled by the parser
    *outFloat = 0;
    char parsed = Script_ParseParameters((char*)self, (char*)data, (unsigned*)offsetOut, object, (long long)secondRef, scriptObj, (long long)locals, &paramOffset, &otherRef, &t1);  // src: GUESS (medium)
    if (parsed) {
        ProcessLists* manager = ProcessLists_pInstance;  // src: GUESS (low)
        Opaque_140358f80_castObj* castObj = (Opaque_140358f80_castObj*)RTDynamicCast_a97da(object, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
        if (manager->IsCrimeinGlobalCrimeList((TESObjectREFR*)t1, (TESObjectREFR*)otherRef, (TESObjectREFR*)castObj, paramOffset, 0, 0))
            *outFloat = 0x3FF0000000000000LL;  // src: GUESS (medium) 1.0 as double bits
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
