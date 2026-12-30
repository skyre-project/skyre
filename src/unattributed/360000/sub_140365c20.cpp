// name: Script::ShowQuestStagesFunction  // src: LE_MAP (Script::ShowQuestStagesFunction, matched by its string "Stage %d: %d "; FO4_PDB has the same name)
// sub_140365c20: the console command ShowQuestStages (sqs <quest>): prints one line per stage of the quest, "Stage <index>: <done>",
// followed by the numbers of the stage's log entries in brackets.
#include <string.h>
#include "bs_string_raw.h"
#include "game_memory.h"
#include "types/TESQuest.h"
#include "types/TESQuestStageItem.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

struct SCRIPT_PARAMETER;
struct SCRIPT_FUNCTION__ScriptData;
struct Script;
struct ScriptLocals;
struct ConsoleLog;
struct TESObjectREFR;

extern "C" ConsoleLog* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;  // whether the thread runs a console command and should print its answer

extern "C" bool Script_ParseParameters(void* parameters, const char* data, void* offset, TESObjectREFR* reference, TESObjectREFR* container, void* script, void* locals, void*);  // 140344ca0: Script::ParseParameters
extern "C" void ConsoleLog_PrintLine(ConsoleLog* log, const char* format, ...);  // 14090f1b0: ConsoleLog::Print
extern "C" void* BSString_Append_497e0(void* string, const char* text);  // 1401497e0: BSString::Append
extern "C" int crt_sprintf_s_18990(char* buffer, unsigned long long size, const char* format, ...);  // 140118990: sprintf_s
extern "C" int crt_memmove_s_0c1d0(void* target, unsigned long long targetSize, const void* source, unsigned long long count);  // 14010c1d0: memmove_s
extern "C" void crt_memcpy_s_0c240(void* target, unsigned long long targetSize, const void* source, unsigned long long count);  // 14010c240: memcpy_s

namespace {

// A stage as this command walks it. TESQuest.h (CommonLib) has a pointer at E8 and one at F0; retail walks E8 as a list
// whose first node lies in the quest, and finds the stage's log entries in a list at +8 of the stage. src: SHAPE
struct Stage {
    clib::QUEST_STAGE_DATA data;                        // 00
    clib::BSSimpleList<TESQuestStageItem*> logEntries;  // 08 src: GUESS (confidence: medium) (the items print as "Item <index>")
};
static_assert(sizeof(Stage) == 0x18, "Stage layout");

struct Struct_140365c20_quest {
    unsigned char _pad_0[0xE8];
    clib::BSSimpleList<Stage*> stages;  // E8 src: GUESS (confidence: medium) (this command lists them as the stages)
};
static_assert(offsetof(Struct_140365c20_quest, stages) == offsetof(TESQuest, executedStages), "TESQuest stages");

const unsigned char kStageDone = 1;  // src: GUESS (confidence: medium) (printed as the second number)
const unsigned int kUnknownLength = 0xFFFF;

__forceinline unsigned int Length(const BSStringRaw& string) {
    return string.length == kUnknownLength ? (unsigned int)strlen(string.data) : string.length;
}

__forceinline unsigned short ClampLength(unsigned int length) { return length > kUnknownLength ? (unsigned short)kUnknownLength : (unsigned short)length; }

// Copies count characters to target, with memmove_s when the source lies in the part being written.
__forceinline void CopyText(char* base, char* target, unsigned int room, const char* text, unsigned int count) {
    if (target > text && target <= text + count)
        crt_memmove_s_0c1d0(target, room, text, count);
    else if (base != text)
        crt_memcpy_s_0c240(target, room, text, count);
}

// BSString::operator=(const char*) as retail inlined it here.
__forceinline void Assign(BSStringRaw& string, const char* text) {
    const unsigned int textLength = (unsigned int)strlen(text);  // src: GUESS (high)
    unsigned int wanted = textLength + 1;  // src: GUESS (high)
    char* const old = string.data;  // src: GUESS (high)
    unsigned int capacity = string.capacity;  // src: GUESS (high)
    if (wanted > capacity) {
        string.data = (char*)game::Allocate(wanted);
        capacity = string.data ? wanted : 0;
        if (capacity > kUnknownLength)
            capacity = kUnknownLength;
        string.capacity = capacity;
        if (capacity < wanted)
            wanted = capacity;
    }
    const unsigned int count = wanted > textLength ? textLength : wanted - 1;  // src: GUESS (high)
    char* const data = string.data;  // src: GUESS (high)
    if (!data)
        return;
    if ((unsigned short)capacity == 0) {
        string.length = 0;
    } else {
        CopyText(data, data, (unsigned short)capacity, text, count);
        data[count] = '\0';
        string.length = ClampLength(count);
    }
    if (old != data && old)
        game::Free(old);
}

// BSString::operator+=(const char*) as retail inlined it here.
__forceinline void Append(BSStringRaw& string, const char* text) {
    unsigned int count = strlen(text);  // src: GUESS (high)
    unsigned int total = Length(string) + count;  // src: GUESS (high)
    if (total >= string.capacity) {
        BSString_Set_0d710(&string, string.data, total);
        const unsigned int last = string.capacity - 1u;  // src: GUESS (high)
        if (last < total)
            total = last;
        count = total - Length(string);
    }
    if (!string.data) {
        BSString_Set_0d710(&string, text, 0);
        return;
    }
    CopyText(string.data, string.data + Length(string), string.capacity - Length(string), text, count);
    string.data[total] = '\0';
    string.length = ClampLength(total);
}

// One stage: "Stage 10: 1  (Item 0, Item 1)".
__forceinline void PrintStage(BSStringRaw& line, const Stage* stage) {
    char number[0x20];  // src: GUESS (high)
    crt_sprintf_s_18990(number, 0x1F, "Stage %d: %d ", stage->data.index, stage->data.flags & kStageDone);
    Assign(line, number);
    const clib::BSSimpleList<TESQuestStageItem*>* entry = &stage->logEntries;  // src: GUESS (high)
    if (entry && stage->logEntries.next) {
        BSString_Append_497e0(&line, " (");
        for (; entry; entry = entry->next) {
            const TESQuestStageItem* item = entry->item;  // src: GUESS (high)
            if (!item)
                break;
            crt_sprintf_s_18990(number, 0x1F, "Item %d", item->index);
            Append(line, number);
            if (entry->next)
                Append(line, ", ");
        }
        BSString_Append_497e0(&line, ")");
    }
    ConsoleLog_PrintLine(g_pConsoleLog, line.data ? line.data : "");
}

}  // namespace

extern "C" bool sub_140365c20(SCRIPT_PARAMETER* parameters, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* reference /* src: LE_MAP (the arguments of every script command) */,
                              TESObjectREFR* container, Script* script, ScriptLocals* locals, double* /*result*/, unsigned int* offset) {
    TESQuest* quest = nullptr;  // src: GUESS (high)
    if (!Script_ParseParameters(parameters, (const char*)data, offset, reference, container, script, locals, &quest))
        return false;
    BSStringRaw line;  // src: GUESS (high)
    line.data = nullptr;
    line.length = 0;
    line.capacity = 0;
    if (tls_systemOutput) {
        const clib::BSSimpleList<Stage*>* node = &((Struct_140365c20_quest*)quest)->stages;  // src: GUESS (high)
        for (; node && node->item; node = node->next)
            PrintStage(line, node->item);
    }
    line.Free();
    return true;
}
