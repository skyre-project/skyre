// name: DismountActor_Execute  // src: EXE (script command table entry 14208ce60 "DismountActor": its execute function)
// sub_14036a6d0: actor mount/dismount check on a reference with TLS-gated diagnostics.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BaseExtraList;

extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned int idx);  // 1401573e0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183f338[];
extern "C" char DAT_14183f358[];
extern "C" char DAT_14183f378[];
extern "C" char DAT_14183f398[];

namespace {
__forceinline char* tlsSlot(unsigned idx) {
    return *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
}
__forceinline bool tlsFlag(unsigned idx) {
    return *(unsigned char*)(tlsSlot(idx) + 0x600) != 0;
}
struct LockScope {
    char* p;
    __forceinline LockScope(char* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    __forceinline ~LockScope() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" long long sub_14036a6d0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (high) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    unsigned char result = 1;  // src: GUESS (medium)  // result is returned; cleared when the mount check fails
    bool canMount = false;  // src: GUESS (medium)
    Actor* actor;  // src: GUESS (high)
    Script_ParseParameters((char*)self, (char*)data, (unsigned*)offset, ref, (long long)secondRef, scriptObj, (long long)locals);
    unsigned tlsIdx = g_tls_index;  // src: GUESS (medium)
    if (ref) {
        actor = 0;
        if (ref->formType == 0x3e)  // only type 0x3e refs are actors
            actor = (Actor*)ref;
        if (actor) {
            if (((actor->boolFlags >> 1) & result) != 0)
                goto L22;
            {
                // hold the actor's lock while querying the mount state
                LockScope ls((char*)&actor->extraList._lock);
                canMount = BaseExtraList_HasExtra((BaseExtraList*)&actor->extraList, 0xA9);
            }
            if (!canMount) {
            L22:
                if (tlsFlag(tlsIdx))
                    ConsoleLog_PrintLine(g_pConsoleLog, str_TheActorIsNotMounted);
            } else {
                result = actor->InitiateDismountPackage();
            }
        } else if (tlsFlag(tlsIdx)) {
            ConsoleLog_PrintLine(g_pConsoleLog, str_TheReferenceMustBeAnActor);
        }
    } else if (tlsFlag(tlsIdx)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_AReferenceIsRequired);
    }
    if (tlsFlag(tlsIdx) && !result)
        ConsoleLog_PrintLine(g_pConsoleLog, str_TheActorDismountFailed);
    return result;
}
