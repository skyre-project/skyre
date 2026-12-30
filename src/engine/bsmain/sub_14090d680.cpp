// name: `anonymous namespace'::ProcessCommand  // src: FO4_PDB (`anonymous namespace'::ProcessCommand, string sim 0.71)
// sub_14090d680: console command preprocessor (reload console, macro, hotkey, macro expansion)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_14090d680_elem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090d680_elem_2 {
    unsigned char _pad_0[0x10];
    unsigned char commandText[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14090d680_elem_2) == 0x18, "Struct_14090d680_elem_2 layout");
}

namespace {
// Struct_14090d680_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090d680_entry {
    unsigned char _pad_0[0x10];
    char* cmd;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x11];
    unsigned char unk29;  // 29
    unsigned char _pad_2A[0x2];
    unsigned char unk2C;  // 2C
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_14090d680_entry) == 0x30, "Struct_14090d680_entry layout");
}

namespace {
// Struct_14090d680_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090d680_elem {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_14090d680_elem) == 0x30, "Struct_14090d680_elem layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void sub_14090bdf0(void* arr, void* cmp, unsigned int lo, unsigned int hi);
extern "C" void BSTQuickSort(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 14090bfa0
extern "C" __int64 ConsoleHotkey_ctor(__int64 rec, const char* name, const char* alias, char flags);  // 14090cac0
extern "C" char* ConsoleMacro_ctor(void* mem, const char* name, const char* fmt, char flag);  // 14090cc00
extern "C" char* Console_HotkeyRecord_assign(char* dstData, char* srcData);  // 14090ce50
extern "C" unsigned BSTArray_AllocateEntry(char* array);  // 14090d120
extern "C" unsigned BSTArray_AppendZeroedElement(char* self);  // 14090d1a0
extern "C" unsigned int FindIndexByNameCI(const char* String2);  // 14090d470
extern "C" bool ProcessMacros(const char* input, char* outBuf, unsigned int outSize);  // 14090e190
extern "C" void ReadConsoleFiles(const char* apUserName);  // 14090ec30
extern "C" void WriteConsoleFile(const char* path);  // 14090ed30
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool IsWhitespace(unsigned char c);  // 140ce7660
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530

extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420ba878[];
extern "C" const char* DAT_1420ba928;
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void* DAT_1431dfb70;
extern "C" char* DAT_143256038;
extern "C" unsigned int DAT_143256048;
extern "C" char* DAT_143256050;
extern "C" unsigned int DAT_143256060;

namespace {
struct ScopedStr {
    char* data;
    uint64_t meta;
    ~ScopedStr() { FreeBlockAndNull((void**)&data); }
};

struct TempEntry {
    ScopedStr s0;
    ScopedStr s1;
    int32_t f20;
    int32_t f24;
    int32_t f28;
    uint8_t f2c;
    uint8_t pad[3];

    __forceinline TempEntry(const char* name, const char* cmd, int) {
        ConsoleMacro_ctor(this, name, cmd, 0);
    }
    __forceinline TempEntry(const char* name, const char* cmd) {
        ConsoleHotkey_ctor((__int64)this, name, cmd, 0);
    }
    __forceinline ~TempEntry() {}
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_14090d680(const char* Source /* src: FO4_PDB */, char* Str, unsigned int SizeInBytes) {
    *Str = 0;
    bool ok = true;
    for (unsigned int idx = 0; idx < 3; ++idx) {
        if (!ok)
            goto COPY_RAW;
        const char* p = pIgnoreCommandArray[idx];  // src: GUESS (low)
        size_t len = -1;
        do {
            ++len;
        } while (p[len] != 0);
        ok = _strnicmp(Source, p, len) != 0;
    }
    if (!ok) {
    COPY_RAW:
        strcpy_s(Str, SizeInBytes, Source);
        goto FINISH;
    }

    if (!_strnicmp(Source, "reload console", 0xEu)) {
        ReadConsoleFiles(Source + 0xE);
        goto FINISH;
    }

    char Destination[1024];  // src: GUESS (medium) macro/hotkey name buffer

    if (!_strnicmp(Source, "macro", 5u)) {
        const char* i = Source + 5;  // src: GUESS (medium) cursor past "macro"
        while (IsWhitespace(*i))
            ++i;
        while (IsWhitespace(*i))
            ++i;
        char* sp = strpbrk(const_cast<char*>(i), " ");  // src: GUESS (medium) first space separator
        intptr_t rawLen;  // src: GUESS (medium) length up to separator
        if (sp) {
            rawLen = (int)((uintptr_t)sp - (uintptr_t)i);
        } else {
            rawLen = -1;
            do {
                ++rawLen;
            } while (i[rawLen] != 0);
        }
        int clen = 0x3FF;  // src: GUESS (medium) clamped name length
        if ((int)rawLen <= 0x3FF) {
            clen = rawLen;
            if ((int)rawLen < 0)
                clen = 0;
        }
        intptr_t copyLen = clen;  // src: GUESS (medium) copied name length
        strncpy_s(Destination, copyLen + 1, i, copyLen);
        Destination[copyLen] = 0;
        const char* rest;  // src: GUESS (medium) command text after the name
        if (sp) {
            rest = sp + 1;
        } else {
            rest = i + copyLen;
            if (clen <= 0) {
                if (g_anonymous_namespace_BSTArrayBase > 0) {
                    unsigned int idx = 0;
                    do {
                        Struct_14090d680_entry* entry = (Struct_14090d680_entry*)(ConsoleMacroArray + 0x30ULL * idx);  // src: GUESS (medium) macro table entry, stride 0x30
                        uint8_t flag = entry->unk29;  // src: GUESS (low) flag byte
                        const char* cmd = entry->cmd;
                        if (!cmd) cmd = str_Empty_19;
                        const char* name = *(const char**)entry;
                        if (!name) name = str_Empty_19;
                        const char* suf = flag ? " *" : str_Empty_19;  // src: GUESS (low)
                        const char* pre = flag ? "* " : str_Empty_19;  // src: GUESS (low)
                        ConsoleLog_PrintLine(g_pConsoleLog, "%s%s = %s%s", pre, name, cmd, suf);
                        ++idx;
                    } while (idx < g_anonymous_namespace_BSTArrayBase);
                }
                goto FINISH;
            }
        }

        unsigned int found = 0xFFFFFFFFu;  // src: GUESS (medium) index of existing entry, -1 if none
        unsigned int count = g_anonymous_namespace_BSTArrayBase;
        const char* prevCmd = str_Empty_19;  // src: GUESS (medium) previous command for replace message
        if (count) {
            unsigned int idx = 0;
            size_t off = 0;  // src: GUESS (medium) byte offset into macro table
            do {
                if (found != 0xFFFFFFFFu)
                    break;
                const char* cur = *(const char**)(ConsoleMacroArray + off);  // src: GUESS (medium)
                if (!cur) cur = str_Empty_19;
                if (!_stricmp(cur, Destination))
                    found = idx;
                ++idx;
                off += 0x30;
            } while (idx < count);
            count = g_anonymous_namespace_BSTArrayBase;
        }

        if (rest && *rest) {
            if (found != 0xFFFFFFFFu) {
                const char* old = *(const char**)(ConsoleMacroArray + 0x30ULL * found + 0x10);  // src: GUESS (medium)
                if (old) prevCmd = old;
            }
            const char* fmt = (found == 0xFFFFFFFFu)  // src: GUESS (medium) status format
                                  ? "Macro '%s' for '%s' added"
                                  : "Macro '%s' for '%s' added to replace '%s'";
            ConsoleLog_PrintLine(g_pConsoleLog, (void*)fmt, Destination, rest, prevCmd);
            if (found == 0xFFFFFFFFu)
                found = BSTArray_AppendZeroedElement((char*)&ConsoleMacroArray);
            {
                TempEntry tmp(Destination, rest, 0);  // src: GUESS (medium) temp macro entry
                Console_HotkeyRecord_assign(ConsoleMacroArray + 0x30ULL * found, (char*)&tmp);
            }
        } else {
            if (found == 0xFFFFFFFFu)
                goto SORT_MACROS;
            if (count == 1) {
                char* base = ConsoleMacroArray;  // src: GUESS (medium) macro table base
                if (base) {
                    FreeBlockAndNull((void**)(base + 0x10));
                    FreeBlockAndNull((void**)base);
                    g_anonymous_namespace_BSTArrayBase = 0;
                }
            } else {
                char* elem = ConsoleMacroArray + 0x30ULL * found;  // src: GUESS (medium) entry being removed
                FreeBlockAndNull((void**)(elem + 0x10));
                FreeBlockAndNull((void**)elem);
                BSTArrayBase_MoveItems(&g_anonymous_namespace_BSTArrayBase, ConsoleMacroArray, found, found + 1, g_anonymous_namespace_BSTArrayBase - found - 1, 0x30);
                --g_anonymous_namespace_BSTArrayBase;
            }
            ConsoleLog_PrintLine(g_pConsoleLog, "Macro '%s' removed", Destination);
        }
        count = g_anonymous_namespace_BSTArrayBase;
    SORT_MACROS:
        *(unsigned char*)&Str = 0;
        if (count > 1)
            BSTQuickSort(&ConsoleMacroArray, &Str, 0, count - 1);
        WriteConsoleFile(sConsoleINI_Menu);
        goto FINISH;
    }

    if (!_strnicmp(Source, "hotkey", 6u)) {
        const char* j = Source + 6;  // src: GUESS (medium) cursor past "hotkey"
        while (IsWhitespace(*j))
            ++j;
        while (IsWhitespace(*j))
            ++j;
        char* sp = strpbrk(const_cast<char*>(j), " ");  // src: GUESS (medium) first space separator
        intptr_t rawLen;  // src: GUESS (medium) length up to separator
        if (sp) {
            rawLen = (int)((uintptr_t)sp - (uintptr_t)j);
        } else {
            rawLen = -1;
            do {
                ++rawLen;
            } while (j[rawLen] != 0);
        }
        int clen = 0x3FF;  // src: GUESS (medium) clamped key name length
        if ((int)rawLen <= 0x3FF) {
            clen = rawLen;
            if ((int)rawLen < 0)
                clen = 0;
        }
        intptr_t copyLen = clen;  // src: GUESS (medium) copied key name length
        strncpy_s(Destination, copyLen + 1, j, copyLen);
        Destination[copyLen] = 0;
        const char* rest;  // src: GUESS (medium) command text after the key name
        if (sp) {
            rest = sp + 1;
        } else {
            rest = j + copyLen;
            if (clen <= 0) {
                if (g_ProcessCommand_0d680_BSTArrayBase > 0) {
                    unsigned int idx = 0;
                    do {
                        Struct_14090d680_entry* entry = (Struct_14090d680_entry*)(ConsoleHotkeyArray + 0x30ULL * idx);  // src: GUESS (medium) hotkey table entry, stride 0x30
                        uint8_t flag = entry->unk2C;  // src: GUESS (low) flag byte
                        const char* cmd = entry->cmd;
                        if (!cmd) cmd = str_Empty_19;
                        const char* name = *(const char**)entry;
                        if (!name) name = str_Empty_19;
                        const char* suf = flag ? " *" : str_Empty_19;  // src: GUESS (low)
                        const char* pre = flag ? "* " : str_Empty_19;  // src: GUESS (low)
                        ConsoleLog_PrintLine(g_pConsoleLog, "%s%s = %s%s", pre, name, cmd, suf);
                        ++idx;
                    } while (idx < g_ProcessCommand_0d680_BSTArrayBase);
                }
                goto FINISH;
            }
        }

        unsigned int found = FindIndexByNameCI(Destination);  // src: GUESS (medium) existing hotkey index
        if (rest && *rest) {
            TempEntry tmp(Destination, rest);  // src: GUESS (medium) parsed hotkey entry
            if (tmp.f24 == -1) {
                ConsoleLog_PrintLine(g_pConsoleLog, "'%s' is not a valid hotkey", Destination);
            } else {
                const char* defStr = str_Empty_19;  // src: GUESS (medium) empty-string default
                const char* prevCmd = defStr;  // src: GUESS (medium) previous command for replace message
                if (found != 0xFFFFFFFFu) {
                    const char* old = *(const char**)(ConsoleHotkeyArray + 0x30ULL * (int)found + 0x10);  // src: GUESS (medium)
                    if (old) prevCmd = old;
                }
                const char* fmt = (found == 0xFFFFFFFFu)  // src: GUESS (medium) status format
                                      ? "Hotkey '%s' for '%s' added"
                                      : "Hotkey '%s' for '%s' added to replace '%s'";
                ConsoleLog_PrintLine(g_pConsoleLog, (void*)fmt, Destination, rest, prevCmd);
                if (found == 0xFFFFFFFFu)
                    found = BSTArray_AllocateEntry((char*)&ConsoleHotkeyArray);
                Struct_14090d680_elem* elem = (Struct_14090d680_elem*)(ConsoleHotkeyArray + 0x30ULL * found);  // src: GUESS (medium) destination hotkey entry
                const char* keyText = tmp.s0.data ? tmp.s0.data : defStr;  // src: GUESS (medium)
                BSString_Set_0d710((BSStr*)elem, keyText, 0);
                const char* commandText = tmp.s1.data ? tmp.s1.data : defStr;  // src: GUESS (medium)
                BSString_Set_0d710((BSStr*)((Struct_14090d680_elem_2*)elem)->commandText, commandText, 0);
                elem->unk20 = tmp.f20;
                elem->unk24 = tmp.f24;
                elem->unk28 = tmp.f28;
                elem->unk2C = tmp.f2c;
            }
        } else if (found != 0xFFFFFFFFu) {
            if (g_ProcessCommand_0d680_BSTArrayBase == 1) {
                char* base = ConsoleHotkeyArray;  // src: GUESS (medium) hotkey table base
                if (base) {
                    FreeBlockAndNull((void**)(base + 0x10));
                    FreeBlockAndNull((void**)base);
                    g_ProcessCommand_0d680_BSTArrayBase = 0;
                }
            } else {
                char* elem = ConsoleHotkeyArray + 0x30ULL * (int)found;  // src: GUESS (medium) entry being removed
                FreeBlockAndNull((void**)(elem + 0x10));
                FreeBlockAndNull((void**)elem);
                BSTArrayBase_MoveItems(&g_ProcessCommand_0d680_BSTArrayBase, ConsoleHotkeyArray, found, found + 1, g_ProcessCommand_0d680_BSTArrayBase - found - 1, 0x30);
                --g_ProcessCommand_0d680_BSTArrayBase;
            }
            ConsoleLog_PrintLine(g_pConsoleLog, "Hotkey '%s' removed", Destination);
        }
        *(unsigned char*)&Str = 0;
        if (g_ProcessCommand_0d680_BSTArrayBase > 1)
            sub_14090bdf0(&ConsoleHotkeyArray, &Str, 0, g_ProcessCommand_0d680_BSTArrayBase - 1);
        WriteConsoleFile(sConsoleINI_Menu);
        goto FINISH;
    }

    memset(Destination, 0, sizeof(Destination));
    {
        unsigned int depth = 0;  // src: GUESS (medium) macro expansion depth limit
        while (true) {
            const char* src = Destination[0] ? Destination : Source;  // src: GUESS (medium) expansion input
            if (!ProcessMacros(src, Str, SizeInBytes))
                break;
            if (depth++ >= 10)
                break;
            strcpy_s(Destination, 0x400u, Str);
            *Str = 0;
        }
    }
    if (memcmp(Str, "sof", 4) == 0)
        goto FINISH;
    if (memcmp(Str, "tgp", 4) == 0)
        goto FINISH;
    if (Destination[0] != 0 || !UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->console))
        ConsoleLog_PrintLine(g_pConsoleLog, "Command: %s", Str);

FINISH:
    for (char* k = strpbrk(Str, ";#"); k; k = strpbrk(k + 1, ";#")) {  // src: GUESS (medium) separator scan cursor
        *k = (*k == ';') ? '\n' : ' ';
    }
    return *Str != 0;
}
