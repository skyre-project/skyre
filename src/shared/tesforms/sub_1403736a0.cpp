// name: FindForm_Execute  // src: EXE (script command table entry 142092cc0 "FindForm": its execute function)
// sub_1403736a0: searches the editor-ID scatter table by name/form-type and prints matches
#include <stddef.h>
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int __declspec(dllimport) tolower(int c);
extern "C" int __declspec(dllimport) _stricmp(const char* str1, const char* str2);

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char* BSstristr(const char* haystack, void* needle);  // 140226a70
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {

struct TESFormStub {
    char pad00[0x14];
    uint32_t formID;
    uint16_t pad18;
    uint8_t formType;
};

struct ScatterEntry {
    char* key;
    TESFormStub* value;
    ScatterEntry* next;
};

struct ScatterTable {
    char pad00[0x0C];
    uint32_t capacity;
    char pad10[0x18];
    ScatterEntry* entries;
};

struct FormEnumEntry {
    uint64_t pad00;
    const char* name;
    uint64_t pad10;
};

struct FixedStringGuard {
    char* data;

    __forceinline FixedStringGuard() {
        BSFixedString_ctor_b1040(&data, InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStringGuard() {
        reinterpret_cast<float (*)(void*)>(BSFixedString_Release)(&data);
    }
};

}  // namespace

extern "C" ScatterTable* DAT_1421a3c60;
extern "C" FormEnumEntry DAT_142078210[];
extern "C" void* DAT_1431dfb70;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1403736a0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    (void)afReturnValue;
    char pstring1[512] /* name src: FO4_PDB */;  // name was: str1 (GUESS medium) name needle parsed from params
    char str2[512];  // src: GUESS (medium) optional filter parsed from params
    memset(pstring1, 0, sizeof(pstring1));
    memset(str2, 0, sizeof(str2));

    if (!Script_ParseParameters((char*)apParameters, (char*)data, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, pstring1, str2)) {
        return 0;
    }

    ScatterTable* table = TESForm_pAllFormsByEditorID;  // src: GUESS (medium) editor-ID scatter table
    if (!table) {
        return 1;
    }

    ScatterEntry* cur = nullptr;  // src: GUESS (medium) current bucket entry
    ScatterEntry* end = nullptr;  // src: GUESS (medium) end of bucket array
    ScatterEntry* entries = table->entries;  // src: GUESS (medium) bucket array base
    if (entries) {
        end = entries + table->capacity;
        bool found = false;  // src: GUESS (high) loop exit flag
        cur = entries;
        do {
            if (cur >= end) {
                break;
            }
            if (cur->next) {
                found = true;
            } else {
                ++cur;
            }
        } while (!found);
    }

    for (;;) {
        ScatterEntry* curEnd = table->entries ? (table->entries + table->capacity) : nullptr;  // src: GUESS (medium) end sentinel
        if (cur == curEnd) {
            return 1;
        }

        FixedStringGuard keyStr;  // src: GUESS (medium) owns the key string copy
        TESFormStub* form = nullptr;  // src: GUESS (medium) form of current entry
        if (cur) {
            BSFixedString_assign_b11e0(&keyStr.data, &cur->key);
            form = cur->value;
        }

        if (!str2[0]) {
            const char* haystack = keyStr.data;  // src: GUESS (medium) entry key text
            size_t hayLen = strlen(haystack);  // src: GUESS (medium) key length
            size_t needleLen = strlen(pstring1);  // src: GUESS (medium) needle length
            int matchIdx = 0;  // src: GUESS (low) substring match offset
            ptrdiff_t idx = 0;  // src: GUESS (low) scan position
            s64 limit = static_cast<int>(hayLen) - static_cast<int>(needleLen) + 1;  // src: GUESS (low) last scan start
            if (limit > 0) {
                ptrdiff_t delta = haystack - pstring1;  // src: GUESS (low) offset between key and needle
                for (;;) {
                    int matched = 0;  // src: GUESS (low) matched character count
                    ptrdiff_t j = 0;  // src: GUESS (low) needle index
                    if (static_cast<int>(needleLen) > 0) {
                        do {
                            int haystackChar = tolower(pstring1[j + delta]);
                            int needleChar = tolower(pstring1[j]);
                            if (haystackChar != needleChar) {
                                break;
                            }
                            ++matched;
                            ++j;
                        } while (j < static_cast<int>(needleLen));
                    }
                    if (matched == static_cast<int>(needleLen)) {
                        if (haystack + matchIdx) {
                            ConsoleLog_PrintLine(
                                g_pConsoleLog,
                                "%s %s(%08X)",
                                formEnumString[form->formType].name,
                                keyStr.data,
                                form->formID);
                            goto next_entry;
                        }
                        break;
                    }
                    ++matchIdx;
                    ++idx;
                    ++delta;
                    if (idx >= limit) {
                        break;
                    }
                }
                if (!str2[0]) {
                    goto next_entry;
                }
            } else {
                goto next_entry;
            }
        }

        if (!_stricmp(pstring1, formEnumString[form->formType].name) &&
            BSstristr(keyStr.data, str2)) {
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "%s %s(%08X)",
                formEnumString[form->formType].name,
                keyStr.data,
                form->formID);
        }

    next_entry:
        do {
            ++cur;
        } while (cur < end && !cur->next);
    }
}
