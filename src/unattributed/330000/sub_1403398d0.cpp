// name: Script::IsGreetingPlayerConditionFunction  // src: LE_MAP (?IsGreetingPlayerConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "IsGreeting the player >> %.2f"; was: Script_IsGreetingPlayerConditionFunction (src: FNV_XBOX_PDB))
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;

namespace {
// Struct_1403398d0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403398d0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403398d0_unk20) == 0x10, "Struct_1403398d0_unk20 layout");
}

// Opaque_1403398d0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403398d0_arg2;

// Opaque_1403398d0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403398d0_arg3;

// Opaque_1403398d0_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403398d0_subObj;

namespace {
// Struct_1403398d0_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403398d0_outPtr {
    unsigned char _pad_0[0x20];
    Struct_1403398d0_unk20* refBase;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403398d0_outPtr) == 0x30, "Struct_1403398d0_outPtr layout");
}

namespace {
// Struct_1403398d0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403398d0_target {
    unsigned char _pad_0[0xF8];
    void* aiProcess;                        // F8  src: GUESS (medium)
    unsigned int greetHandle;                // 100  src: GUESS (medium)
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(Struct_1403398d0_target) == 0x108, "Struct_1403398d0_target layout");
}
// sub_1403398d0: checks actor at a1 (+0xF8 sub-object, +0x100 id), sets *a4 to 1.0 on match, optional debug print
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char* DAT_143230778;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" unsigned char AIProcess_GetGreetingFlag(AIProcess* a);  // 1406f5250
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_1403398d0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_1403398d0_arg2* arg2 /* src: GUESS (low) */, Opaque_1403398d0_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    char handleResolved;  // src: GUESS (low)
    char isMatch;  // src: GUESS (medium)
    Struct_1403398d0_target* target;  // src: GUESS (medium)
    Opaque_1403398d0_subObj* subObj;  // src: GUESS (medium)
    Struct_1403398d0_outPtr* smartTarget;  // src: GUESS (low)
    unsigned handle;  // src: GUESS (medium)
    char* outPtr;  // src: GUESS (medium)
    handleResolved = 0;
    handle = 0;
    *outValue = 0.0;
    if (self) {
        target = 0;
        if (((char*)self)[0x1a] == 0x3e)
            target = (Struct_1403398d0_target*)self;
        if (target) {
            subObj = (Opaque_1403398d0_subObj*)target->aiProcess;
            if (subObj) {
                if (AIProcess_GetGreetingFlag((AIProcess*)subObj)) {
                    handle = target->greetHandle;
                    outPtr = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &outPtr);
                    handleResolved = 1;
                    smartTarget = (Struct_1403398d0_outPtr*)outPtr;
                    if (outPtr == g_pPlayer) {
                        isMatch = 1;
                        goto L11;
                    }
                } else {
                    smartTarget = (Struct_1403398d0_outPtr*)outPtr;
                }
                isMatch = 0;
            L11:
                // release the smart pointer reference if one was acquired
                if ((handleResolved & 1) != 0 && smartTarget &&
                    ((_InterlockedExchangeAdd((volatile long*)&smartTarget->refCount, -1) - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&smartTarget->refBase)->DeleteThis();
                if (isMatch)
                    *outValue = 1.0;
            }
        }
    }
    // debug print when the console/log flag is set in the thread-local block
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "IsGreeting the player >> %.2f", *outValue);
    return 1;
}
