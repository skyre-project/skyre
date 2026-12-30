// name: StopPapyrusFormProfile_Execute  // src: EXE (script command table entry 142092e00 "StopPapyrusFormProfile": its execute function)
// sub_14037b8d0: Papyrus StartObjectProfiling console command handler
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "types/SkyrimVM.h"
#include "types/SkyrimScript__Profiler.h"
#include "global_names.h"  // global names
struct SkyrimVM;
struct TESObjectREFR;

namespace {
// Struct_14037b8d0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14037b8d0_vtbl {
    unsigned char _pad_0[0x168];
    unsigned char unk168[0x8];  // 168  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14037b8d0_vtbl) == 0x170, "Struct_14037b8d0_vtbl layout");
}

namespace {
// Struct_14037b8d0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14037b8d0_obj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_14037b8d0_obj) == 0x1B, "Struct_14037b8d0_obj layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned long SkyrimScript_Profiler_UnregisterObjectForProfile(SkyrimScript__Profiler* self, unsigned long long key);  // 1409c3e40
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM* self);  // 1409e21c0

extern "C" SkyrimVM* DAT_1421a36e0;  // class: SkyrimVM (te: singleton (methods retail calls on it + heap scan))
extern "C" void* DAT_1431dfb70;

namespace {
struct RefTarget {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefTarget* p;

    __forceinline SmartPtr() : p(nullptr) {
        RefTarget* v = ((RefTarget*)GameVM_pInstance->impl);
        if (v) {
            _InterlockedIncrement(&v->refCount);
            p = v;
        }
    }

    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((void (*)(RefTarget*, unsigned))(*p->vtbl))(p, 1);  // retail mov rax,[rbx]; call [rax] (cellfix4: was one load too deep)
        }
    }
};
}  // namespace

extern "C" bool sub_14037b8d0(SCRIPT_PARAMETER* scriptparameter, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData, TESObjectREFR* reference, TESObjectREFR* a4, Script* script, ScriptLocals* scriptLocals, double* unusedArg /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    (void)unusedArg;
    Struct_14037b8d0_obj* obj = nullptr;
    if (!Script_ParseParameters(scriptparameter, (char*)scriptfunctionScriptData, offset, reference, a4, script, scriptLocals, &obj)) {
        return false;
    }

    if (obj) {
        SkyrimScript__Profiler* profiler = (SkyrimScript__Profiler*)SkyrimVM_GetProfiler(GameVM_pInstance);
        if (profiler) {
            SmartPtr vm;
            void* policy = (*(void* (**)(RefTarget*))((Struct_14037b8d0_vtbl*)vm.p->vtbl)->unk168)(vm.p);
            unsigned long long handle = (*(unsigned long long (**)(void*, unsigned int, void*))(*(char**)policy + 0x20))(
                policy, obj->formType, obj);
            SkyrimScript_Profiler_UnregisterObjectForProfile(profiler, handle);
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "Papyrus profiling is disabled - profile request ignored");
        }
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "Can't profile a nullptr object");
    }
    return true;
}
