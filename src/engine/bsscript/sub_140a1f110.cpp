// name: Papyrus_Debug_DumpAliasData  // src: EXE (Papyrus native registration "Debug"."DumpAliasData")
// Logs a quest's aliases under a recursive spin-lock to the lazily created AliasDump log.
#include "types/TESQuest.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140a1f110_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1f110_reserved;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* PathConcat(void* obj, const char* name, const char* path, int zero, int flags, unsigned size);  // 140ff9ac0
extern "C" char BSLog_WriteEntry(void* log, const char* text, unsigned char zero);  // 140ffa1a0
extern "C" long long SkyrimScript_AliasDumpFunctor_call(void* obj, void* args);  // 140a213a0

extern "C" volatile long DAT_143259e28;
extern "C" volatile long DAT_143259e2c;
extern "C" void* DAT_143259e30;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" DWORD sub_140a1f110(char* log /* src: GUESS (medium) */, unsigned int logFlags /* src: GUESS (low) */, Opaque_140a1f110_reserved* reserved /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (high) */) {
    DWORD tid;  // src: GUESS (high)
    unsigned int spinCount;  // src: GUESS (high)
    DWORD i;  // src: GUESS (high)
    void* frame[4];  // src: GUESS (medium)
    char text[1024];  // src: GUESS (high)
    frame[2] = (void*)0xFFFFFFFFFFFFFFFEULL;
    if (!quest) {
        // Null quest: report through the log's virtual print slot and bail out.
        return (*(unsigned (**)(char*, const char*, unsigned int, int))(*(char**)log + 0x10))(
            log, "Cannot dump a None quest's aliases to the log", logFlags, 2);
    }
    tid = GetCurrentThreadId();
    _mm_lfence();
    if (g_Papyrus_Debug_DumpAliasData_data == (long)tid) {
        // Recursive acquire by the owning thread: just bump the depth counter.
        _InterlockedIncrement(&g_Papyrus_Debug_DumpAliasData_int);
    } else {
        spinCount = 0;
        if (_InterlockedCompareExchange(&g_Papyrus_Debug_DumpAliasData_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_Papyrus_Debug_DumpAliasData_int, 1, 0)) {
            retry:
                ++spinCount;
                for (i = 0;; i = 1) {
                    Sleep(i);
                    if (!_InterlockedCompareExchange(&g_Papyrus_Debug_DumpAliasData_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto retry;  // src: GUESS (low)
                }
            }
            _mm_lfence();
        }
        g_Papyrus_Debug_DumpAliasData_data = (long)tid;
        _mm_sfence();
    }
    if (!g_pScriptLog) {
        // Lazily create the AliasDump log on first use.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        frame[3] = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58ULL, 0u, false);
        if (frame[3])
            g_pScriptLog = PathConcat(frame[3], "AliasDump", "Logs/Script/AliasDump", 0, 4, 0x800);
        else
            g_pScriptLog = 0;
    }
    {
        int questFormId = quest->formID;  // src: GUESS (medium)
        void* questName = (void*)quest->GetFormEditorID();  // src: GUESS (medium)
        crt_sprintf_s_18990(text, 0x400u, "QUEST '%s' (%08X)", questName, questFormId);
    }
    BSLog_WriteEntry(g_pScriptLog, text, 0);
    frame[0] = quest;
    frame[1] = g_pScriptLog;
    SkyrimScript_AliasDumpFunctor_call(&quest->aliases, frame);
    _mm_lfence();
    DWORD result = GetCurrentThreadId();  // src: GUESS (medium)
    if (g_Papyrus_Debug_DumpAliasData_data == (long)result) {
        if (g_Papyrus_Debug_DumpAliasData_int == 1) {
            // Final release: clear owner, then drop the lock word.
            g_Papyrus_Debug_DumpAliasData_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_Papyrus_Debug_DumpAliasData_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_Papyrus_Debug_DumpAliasData_int);
        }
    }
    return result;
}
