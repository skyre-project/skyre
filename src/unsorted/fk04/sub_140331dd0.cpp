// name: IsCurrentFurnitureRef_Condition  // src: EXE (script command table entry 142081d30 "IsCurrentFurnitureRef": its condition function)
// sub_140331dd0: IsCurrentFurnitureRef condition function
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;

namespace {
// Struct_140331dd0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331dd0_actor {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140331dd0_actor) == 0x100, "Struct_140331dd0_actor layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* self, void* out);  // 140725300
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" bool sub_140331dd0(TESObjectREFR* reference, char* furniture /* src: GUESS (medium) */, void* param2 /* src: GUESS (medium) */, double* result /* src: GUESS (medium) */) {
    (void)param2;
    unsigned h = 0;
    *result = 0.0;

    Struct_140331dd0_actor* actor = (Struct_140331dd0_actor*)((reference && (unsigned char)((char*)reference)[0x1A] == 0x3E) ? ((char*)reference) : nullptr);
    if (actor ? (RefGuard(AIProcess_GetOccupiedFurniture((AIProcess*)actor->currentProcess, &h)).p == furniture) : false) {
        *result = 1.0;
    }

    if (tls_systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, "IsCurrentFurnitureRef>> %0.2f", *result);
    }
    return true;
}
