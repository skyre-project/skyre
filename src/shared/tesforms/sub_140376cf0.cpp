// name: ShowQuestLog_Execute  // src: EXE (script command table entry 14208e6c0 "ShowQuestLog": its execute function)
// sub_140376cf0: validates via sub_140344ca0, dumps a record list to DAT_1431dfb70, then frees the list.
#include "types/TESQuest.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESFullName.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "types/TESQuestStageItem.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
struct TESQuest;

namespace {
// Struct_140376cf0_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140376cf0_cursor {
    long long stageItem;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140376cf0_cursor) == 0x10, "Struct_140376cf0_cursor layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void TESQuest_GetQuestLog(void*, TESQuest*, bool, bool, bool);  // 1403d0f00
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void* BSSimpleList_TESQuestStageItem_dtor(void* owner);  // 140383770
extern "C" __declspec(dllimport) int strncpy_s(char*, size_t, const char*, size_t);
extern "C" void* DAT_1431dfb70;
extern "C" char str_141841458[];
extern "C" char DAT_1417f74c0[];

namespace {
struct RecList {
    long long a;
    long long b;
    ~RecList() {
        for (long long i = b; i; b = i) {
            long long* next = (long long*)(i + 8);  // src: GUESS (medium)
            i = *next;
            *next = 0;
            long long node = b;  // src: GUESS (medium)
            if (node) {
                BSSimpleList_TESQuestStageItem_dtor((void**)node);
                operator_delete_sized((void*)node, 0x10);
            }
        }
    }
};
}

extern "C" char sub_140376cf0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* a7, int* off /* src: GUESS (medium) */) {
    int matchCount = 0;  // src: GUESS (low)
    char ok = Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, locals, &matchCount);  // src: GUESS (low)
    if (ok) {
        bool hasMatches = matchCount != 0;  // src: GUESS (medium)
        RecList recList = {0, 0};  // src: GUESS (medium)
        TESQuest_GetQuestLog(&recList, 0, hasMatches, 0, false);
        Struct_140376cf0_cursor* cursor = (Struct_140376cf0_cursor*)&recList;  // src: GUESS (medium)
        char Destination[272];  // src: GUESS (medium) (output buffer for log text)
        do {
            TESQuestStageItem* item = (TESQuestStageItem*)(cursor->stageItem);  // src: GUESS (high)
            if (!item)
                break;
            TESQuest* quest = item->owner;  // src: GUESS (medium)
            cursor = (Struct_140376cf0_cursor*)cursor->next;
            crt_memset(Destination, 0, 0x104);
            // TESQuestStageItem::GetLogEntry
            const char* logText = item->GetLogEntry((void**)quest);  // src: GUESS (medium)
            strncpy_s(Destination, 0x104, logText, 0x103);
            ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_Punctuation);
            ConsoleLog* out = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
            TESFullName* obj = &static_cast<TESFullName&>(*quest);  // src: GUESS (low)
            const char* questName = obj->GetFullName();  // src: GUESS (medium)
            out->PrintLine("%s", questName);
            ((ConsoleLog*)g_pConsoleLog)->PrintLine("%s", Destination);
        } while (cursor);
        return 1;
    }
    return ok;  // src: GUESS (low)
}
