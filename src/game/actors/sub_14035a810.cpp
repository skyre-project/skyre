// name: StopWaiting_Execute  // src: EXE (script command table entry 142082410 "StopWaiting": its execute function)
// sub_14035a810: script/actor dispatch via sub_140344ca0 + RTTI cast to Actor, case-by-state handling with ref release.
#include "types/PlayerCharacter.h"
#include "types/NiRefObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct TESObjectREFR;

namespace {
// Struct_14035a810_resolvedRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035a810_resolvedRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14035a810_resolvedRef) == 0x1B, "Struct_14035a810_resolvedRef layout");
}

namespace {
// Struct_14035a810_scriptRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035a810_scriptRef {
    unsigned char _pad_0[0x24];
    unsigned char stateByte;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14035a810_scriptRef) == 0x25, "Struct_14035a810_scriptRef layout");
}

extern "C" TESPackage* ExtraDataList_GetPackageExtra(void* self);  // 140164cc0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TESPackage_SetWaiting(void* self, char on);  // 140496f30
extern "C" char* AIProcess_GetTarget(AIProcess* a, void* b);  // 1406e9700
struct PlayerCharacter;
extern "C" void AIProcess_SetProcedureIndexRunning(AIProcess* self, int v);  // 1406e9ae0
extern "C" unsigned long long PlayerCharacter_GetNumberOfFollowers(PlayerCharacter* self);  // 1407553e0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420df628[];
extern "C" char DAT_1420de278[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_14209fdd0;

namespace {
// Releases a held reference (interlocked decrement, destroy on last release) when it goes out of scope.
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

extern "C" char sub_14035a810(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* formRef /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* activeScript /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, int* offset /* src: GUESS (low) */) {
    long long matchedRef = 0;  // src: GUESS (medium) (ref found by the matched-ref check)
    Struct_14035a810_scriptRef* scriptRef = 0;  // src: GUESS (medium) (out param of sub_140344ca0)
    char parsed = Script_ParseParameters(self, (char*)data, offset, formRef, sourceRef, activeScript, script, &scriptRef);  // src: GUESS (medium) (parse success flag)
    if (parsed) {
        Actor* actor = (Actor*)RTDynamicCast_a97da(formRef, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) (RTTI cast to Actor)
        if (actor) {
            if (scriptRef) {
                long long packageBase = (long long)actor->GetPackageSetAsPcurrent();  // src: GUESS (low) (package of actor)
                if (packageBase == (long long)scriptRef || (long long)ExtraDataList_GetPackageExtra((char*)actor + 0x70) == (long long)scriptRef) {
                    unsigned char stateByte = scriptRef->stateByte;  // src: GUESS (medium) (state switch value)
                    if (stateByte == 2) {
                        TESPackage_SetWaiting(scriptRef, 0);
                        AIProcess_SetProcedureIndexRunning(actor->currentProcess, 3);
                        return 1;
                    }
                    if (stateByte == 7 || stateByte == 1) {
                        char nameBuf[8];  // src: GUESS (low) (scratch buffer for lookup)
                        char* handleKey = AIProcess_GetTarget(actor->currentProcess, nameBuf);  // src: GUESS (low) (lookup key)
                        long long smartPtr = 0;  // src: GUESS (medium) (out param of sub_14017ed00)
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleKey, &smartPtr);
                        Struct_14035a810_resolvedRef* resolvedRef = (Struct_14035a810_resolvedRef*)smartPtr;  // src: GUESS (medium) (resolved smart pointer)
                        RefRelease refGuard;  // src: GUESS (medium) (scope guard for resolvedRef)
                        refGuard.p = (char*)resolvedRef;
                        if (resolvedRef && resolvedRef->formType == 0x3E)
                            matchedRef = (long long)resolvedRef;
                        bool release = (matchedRef != (long long)g_pPlayer);  // src: GUESS (medium) (release decision)
                        if (!release)
                            release = g_pPlayer->IsPlayerFollower(actor);
                        if (!release) {
                            int threshold = iNumberActorsAllowedToFollowPlayer;  // src: GUESS (low) (global compared against count)
                            release = ((int)PlayerCharacter_GetNumberOfFollowers(g_pPlayer) <= threshold);
                        }
                        if (release)
                            TESPackage_SetWaiting(scriptRef, 0);
                    }
                }
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
