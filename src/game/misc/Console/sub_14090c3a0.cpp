// name: Console::ExecuteCommandOnCellReferences  // src: GUESS (confidence: high) (walks a cell's references except the player, checks the condition script, prints and runs the queued command on each)
// sub_14090c3a0: scan entry table at this+0xB0 (16-byte stride), log/dispatch matching entries, then release recursive lock guard.
#include "types/ConsoleLog.h"
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_14090c3a0_condValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090c3a0_condValue {
    unsigned char _pad_0[0x8];
    double result;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090c3a0_condValue) == 0x10, "Struct_14090c3a0_condValue layout");
}

namespace {
// Struct_14090c3a0_lockGuard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090c3a0_lockGuard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090c3a0_lockGuard) == 0x8, "Struct_14090c3a0_lockGuard layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" char Script_RunPartialScript(void* a, int b, TESObjectREFR* c, void* d);  // 140343e70
extern "C" int Script_CompileAndRun(void* a, void* b, unsigned int c, TESForm* d);  // 140343d00
extern "C" void* DAT_1431df300;
extern "C" void* DAT_1431dfb70;
extern "C" void* DAT_143255e38;
extern "C" char DAT_141970dc8[];

extern "C" long long sub_14090c3a0(TESObjectCELL* self, const char** args /* src: GUESS (low) */) {
    Struct_14090c3a0_lockGuard* lockGuard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&lockGuard, (void*)((long long)self + 0x120));
    long long* entry = 0;  // src: GUESS (medium)
    unsigned long long entryEnd = 0;  // src: GUESS (medium)
    long long table = (long long)self->references.entries;  // src: GUESS (medium)
    long long* tableEnd;  // src: GUESS (medium)
    if (table) {
        entryEnd = table + 0x10LL * (*(clib::BSTScatterTable*)&self->navMeshes).good;
        char foundEntry = 0;  // src: GUESS (low)
        entry = (long long*)table;
        do {
            if ((unsigned long long)entry >= entryEnd)
                break;
            if (entry[1])
                foundEntry = 1;
            else
                entry += 2;
        } while (!foundEntry);
        tableEnd = (long long*)(table + 0x10LL * (*(clib::BSTScatterTable*)&self->navMeshes).good);
    } else {
        tableEnd = 0;
    }
    while (entry != tableEnd) {
        TESForm* form = (TESForm*)(*entry);  // src: GUESS (medium)
        if ((void*)*entry != TESObjectREFR_pPlayerRefr) {
            long long nameStr = *(long long*)((char*)*args + 0xB8);  // src: GUESS (low)
            int dispatch = 0;  // src: GUESS (medium)
            if (!nameStr) {
                dispatch = 1;
            } else {
                unsigned long long nameLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
                do
                    ++nameLen;
                while (*(char*)(nameStr + nameLen));
                if (!(unsigned int)nameLen) {
                    dispatch = 1;
                } else if (Script_RunPartialScript((char*)*args + 0x80, 0, (TESObjectREFR*)*entry, *(void**)args[1])) {
                    s64* condData = *(long long**)(*(long long*)args[1] + 0x18);  // src: GUESS (low)
                    if (condData) {
                        Struct_14090c3a0_condValue* condValue = (Struct_14090c3a0_condValue*)(*condData);  // src: GUESS (low)
                        if (condValue && condValue->result > 0.0)
                            dispatch = 1;
                    }
                }
            }
            if (dispatch) {
                int formID = form->formID;  // src: GUESS (medium)
                ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                const char* editorName = form->GetFormEditorID();  // src: GUESS (medium)
                ConsoleLog_PrintLine(logSink, str_SXS, editorName, formID, args[2]);
                Script_CompileAndRun((void*)*args, g_Console_ptr, 1u, form);
            }
        }
        do
            entry += 2;
        while ((unsigned long long)entry < entryEnd && !entry[1]);
    }
    Struct_14090c3a0_lockGuard* owner = lockGuard;  // src: GUESS (medium)
    if (!owner)
        return 1;
    _mm_lfence();
    if ((DWORD)owner->ownerThread != GetCurrentThreadId())
        return 1;
    s64 result = 1;  // src: GUESS (medium)
    if (owner->lockCount == 1) {
        owner->ownerThread = 0;
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
        return 1;
    }
    _InterlockedDecrement((volatile long*)&owner->lockCount);
    return result;
}
