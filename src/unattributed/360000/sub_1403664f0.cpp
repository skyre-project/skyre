// name: SetAnimGraphVar_Execute  // src: EXE (script command table entry 142091730 "SetAnimGraphVar": its execute function)
// sub_1403664f0: console command handler that sets a behavior graph variable on a target ref
#include "types/IAnimationGraphManagerHolder.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void BSAnimationGraphManager_SetAnimationVariable(void* a1, void* a2);  // 14036cbf0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool BSAnimationGraphManager_IsChannelRegistered(void* self, void* a2);  // 140bc0bf0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* DAT_1431dfb70;

namespace {

struct StrBuf64 {
    uint16_t cap;
    char buf[62];
    __forceinline StrBuf64() : cap(0x30) {
        memset(buf, 0, sizeof(buf));
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};

struct VarSetVisitor {
    char** pName;
    FixedStr name;
    char* valStr;
    StrBuf64* b1;
    StrBuf64* b2;
    char found;

    __forceinline VarSetVisitor(const char* s, char* v, StrBuf64* p1, StrBuf64* p2)
        : pName(&name.data), name(s), valStr(v), b1(p1), b2(p2), found(1) {
        pName = &name.data;
    }
};

}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1403664f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedArg /* src: GUESS (high) */, unsigned* offset /* src: GUESS (medium) */) {
    (void)unusedArg;
    StrBuf64 scratchStrA;  // src: GUESS (low) parsed string buffer passed to the visitor
    StrBuf64 scratchStrB;  // src: GUESS (low) parsed string buffer passed to the visitor
    StrBuf64 scratchStrC;  // src: GUESS (low) parse-output buffer
    char varName[512];  // src: GUESS (medium) variable name parsed from args
    char valBuf[512];  // src: GUESS (medium) value string parsed from args

    bool parsed = Script_ParseParameters((char*)self, (char*)data, offset, targetRef, (long long)secondRef, script, (long long)ctx, varName, valBuf, &scratchStrA, &scratchStrB, &scratchStrC);  // src: GUESS (medium) parse result
    if (parsed && targetRef) {
        RefPtr ptr;
        IAnimationGraphManagerHolder* iface = (IAnimationGraphManagerHolder*)((long long)targetRef + 0x38);
        unsigned char(__fastcall * getGraph)(void*, RefObj**) =
            *(unsigned char(__fastcall**)(void*, RefObj**))(*(uintptr_t*)iface + 0x10);
        if (getGraph(iface, &ptr.p)) {
            bool mapped;
            {
                FixedStr fs(varName);
                mapped = BSAnimationGraphManager_IsChannelRegistered(ptr.p, &fs);
            }
            if (mapped) {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "Data channel mapped to variable %s. Value not set.",
                    varName);
            } else {
                VarSetVisitor vis(varName, valBuf, &scratchStrA, &scratchStrB);
                BSAnimationGraphManager_SetAnimationVariable(ptr.p, &vis);
                if (!vis.found) {
                    ConsoleLog_PrintLine(
                        g_pConsoleLog,
                        "Could not find variable or variable not using supported type (%s)",
                        varName);
                }
            }
        }
    }
    return (unsigned int)(bool)(parsed);
}
