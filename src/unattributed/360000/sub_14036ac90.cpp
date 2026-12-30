// name: IsImageSpaceActive_Execute  // src: EXE (script command table entry 142089940 "IsImageSpaceActive": its execute function)
// Walks the ImageSpace list via sub_140344ca0 and logs active/not-active state.
#include "types/NiRefObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "types/TES.h"
#include "global_names.h"  // global names

namespace {
struct Struct_14036ac90_node;
}

namespace {
// Struct_14036ac90_formData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036ac90_formData {
    unsigned char _pad_0[0x28];
    long long modifier;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14036ac90_formData) == 0x30, "Struct_14036ac90_formData layout");
}

namespace {
// Struct_14036ac90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036ac90_node {
    void* imageSpace;                        // 00  src: GUESS (low)
    Struct_14036ac90_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14036ac90_node) == 0x10, "Struct_14036ac90_node layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" TES* DAT_1432303b8;  // class: TES (te: singleton (methods retail calls on it + heap scan))
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14036ac90(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long scriptArgs[3];  // src: GUESS (low)
    scriptArgs[1] = 0xFFFFFFFFFFFFFFFEll;
    scriptArgs[0] = 0;
    float percent = 1.0f;  // src: GUESS (low) second parsed parameter, not read afterwards
    *afReturnValue = 0.0;
    char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (void*)scriptArgs, &percent);  // src: GUESS (low)
    if (ok) {
        Struct_14036ac90_node* node = (Struct_14036ac90_node*)&g_tes->activeImageSpaceModifiers;  // src: GUESS (medium) list head at +0x108
        if (node) {
            for (;;) {
                volatile signed __int32* imageSpace = (volatile int*)node->imageSpace;  // src: GUESS (medium) refcounted ImageSpace
                if (imageSpace)
                    _InterlockedIncrement((volatile long*)((volatile char*)imageSpace + 8));  // hold a ref while inspecting
                scriptArgs[2] = (long long)imageSpace;
                if (imageSpace) {
                    Struct_14036ac90_formData* formData = (Struct_14036ac90_formData*)(*(long long (**)(void*))(*(char**)imageSpace + 0x138))((void*)imageSpace);  // src: GUESS (low)
                    if (formData) {
                        if (formData->modifier == scriptArgs[0]) {
                            *afReturnValue = 1.0;
                            if (_InterlockedExchangeAdd((volatile long*)((volatile char*)imageSpace + 8), -1) == 1)  // drop ref, free on last
                                ((NiRefObject*)imageSpace)->DeleteThis();
                            goto LABEL_15;
                        }
                    }
                }
                node = node->next;
                if (imageSpace && _InterlockedExchangeAdd((volatile long*)((volatile char*)imageSpace + 8), -1) == 1)  // drop ref, free on last
                    ((NiRefObject*)imageSpace)->DeleteThis();
                if (!node)
                    break;
            }
        }
    LABEL_15: {
        const char* msg = "ImageSpace is active ";  // src: GUESS (medium)
        if (fabs(*afReturnValue) <= 0.0001)
            msg = "ImageSpace is not active ";
        ConsoleLog_PrintLine(g_pConsoleLog, (void*)msg);
    }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
