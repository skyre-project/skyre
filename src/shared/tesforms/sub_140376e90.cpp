// name: ShowFullQuestLog_Execute  // src: EXE (script command table entry 14208e710 "ShowFullQuestLog": its execute function)
// sub_140376e90: enumerate script-related entries, print their names via the log, then free the list.
#include "types/TESQuest.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESQuestStageItem.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
struct TESQuest;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void TESQuest_GetQuestLog(void* rcx, TESQuest* rdx, bool r8, bool r9, bool s5);  // 1403d0f00
extern "C" void* BSSimpleList_TESQuestStageItem_dtor(void* rcx);  // 140383770
extern "C" void* crt_memset(void* rcx, int rdx, unsigned long long r8);  // 1415a97f8
extern "C" void* DAT_1431dfb70;
extern "C" char str_141841458[];
extern "C" char DAT_1417f74c0[];

namespace {
struct Pair {
    void* head;  // src: GUESS (medium) (list head node)
    void* tail;  // src: GUESS (medium) (list tail / next pointer)
};
}

extern "C" char sub_140376e90(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* refObject /* src: GUESS (medium) (the script function's reference, handed on whole) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (low) */, double* a7, int* offOut /* src: GUESS (low) */) {
    (void)a7;
    long long collected = 0;  // src: GUESS (medium) (out-param filled by ParseParameters)
    char ok = Script_ParseParameters(self, (char*)data, offOut, refObject, secondRef, scriptObj, script, &collected);  // src: GUESS (low)
    if (ok) {
        Pair list;  // src: GUESS (medium) (intrusive list of collected entries)
        list.head = 0;
        list.tail = 0;
        TESQuest_GetQuestLog(&list, (TESQuest*)collected, 0, 0, 0);
        Pair* it = &list;  // src: GUESS (medium) (list walk cursor)
        do {
            TESQuestStageItem* entry = (TESQuestStageItem*)(it->head);  // src: GUESS (medium) (current list entry)
            if (!entry)
                break;
            TESQuest* owner = entry->owner;  // src: GUESS (medium) (object owning the entry)
            it = (Pair*)it->tail;
            char logName[272];  // src: GUESS (medium) (buffer for the entry's name)
            memset(logName, 0, 0x104u);
            const char* entryName = entry->GetLogEntry((void**)owner);  // src: GUESS (high) (GetLogEntry name)
            strncpy_s(logName, 0x104u, entryName, 0x103u);
            ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_Punctuation);
            ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (log sink)
            const char* desc = (const char*)(*(long long (**)(long long))(*(long long*)((long long)entry->owner + 0x28) + 0x28))((long long)entry->owner + 0x28);  // src: GUESS (low) (description text)
            log->PrintLine("%s", desc);
            ((ConsoleLog*)g_pConsoleLog)->PrintLine("%s", logName);
        } while (it);
        // free the list: unlink each node and destroy it
        for (long long node = (long long)list.tail; node; list.tail = (void*)node) {
            long long* nextPtr = (long long*)(node + 8);  // src: GUESS (medium) (next link of node)
            node = *nextPtr;
            *nextPtr = 0;
            long long cur = (long long)list.tail;  // src: GUESS (medium) (node being freed)
            if (cur) {
                BSSimpleList_TESQuestStageItem_dtor((void*)cur);
                operator_delete_sized((void*)cur, 0x10);
            }
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
