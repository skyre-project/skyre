// name: StartPapyrusFormProfile_Execute  // src: EXE (script command table entry 142092db0 "StartPapyrusFormProfile": its execute function)
// Console command handler starting or toggling Papyrus profiling on an object.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "polymorphic_object.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/SkyrimVM.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_1409c33f0.h"
#include "global_names.h"  // global names
struct SkyrimVM;
struct TESObjectREFR;

namespace {
// Struct_14037b7a0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14037b7a0_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14037b7a0_target) == 0x1B, "Struct_14037b7a0_target layout");
}

extern "C" void* DAT_1431dfb70;
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM* self);  // 1409e21c0
extern "C" void SkyrimScript_Profiler_RegisterObjectForProfile(Struct_1409c33f0* self, long long handle);  // 1409c3b60
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};
}  // namespace

extern "C" bool sub_14037b7a0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unused /* src: GUESS (high) */, unsigned* off /* src: GUESS (medium) */) {
    (void)unused;
    RefObj* debugInterface = nullptr;  // src: GUESS (medium)
    Struct_14037b7a0_target* target = nullptr;  // src: GUESS (medium)
    if (!Script_ParseParameters(self, (char*)data, off, reference, secondRef, script, ctx, &target)) {
        return false;
    }
    if (target) {
        Struct_1409c33f0* logger = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
        if (logger) {
            RefGuard guard{nullptr};  // src: GUESS (low)
            RefObj* debugInterfaceRef = (RefObj*)GameVM_pInstance->impl;  // src: GUESS (medium)
            if (debugInterfaceRef) {
                debugInterface = debugInterfaceRef;
                _InterlockedIncrement(&debugInterfaceRef->refCount);
                guard.p = debugInterfaceRef;
            }
            // Fetch the VM interface, then ask it for the profile text of the target.
            void* vmInterface = (*(void* (**)(RefObj*))(*(char**)debugInterface + 0x168))(debugInterface);  // src: GUESS (medium)
            long long profileText = (*(long long (**)(void*, unsigned int, char*))(*(char**)vmInterface + 0x20))(
                vmInterface, target->formType, (char*)target);  // src: GUESS (low)
            SkyrimScript_Profiler_RegisterObjectForProfile(logger, profileText);
            if (_InterlockedExchangeAdd(&debugInterface->refCount, -1) == 1) {
                ((PolymorphicObject*)guard.p)->DeletingDtor(1);
            }
            guard.p = nullptr;
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "Papyrus profiling is disabled - profile request ignored");
        }
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "Can't profile a nullptr object");
    }
    return true;
}
