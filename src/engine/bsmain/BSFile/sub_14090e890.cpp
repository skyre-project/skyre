// name: `anonymous namespace'::ReadConsoleFile  // src: FO4_PDB (?ReadConsoleFile@?A0x83807ac3@@YAIPEBD_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 4.8)
// sub_14090e890: reads macro and hotkey mappings from an INI file into global arrays and sorts them
#include "types/NiFile.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiFile;

namespace {
// Struct_14090e890_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090e890_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14090e890_vtbl) == 0x10, "Struct_14090e890_vtbl layout");
}

namespace {
// Struct_14090e890_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090e890_dst {
    unsigned char _pad_0[0x10];
    unsigned char commandText[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_14090e890_dst) == 0x30, "Struct_14090e890_dst layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned short len;
    unsigned short cap;
    unsigned int pad;
};

struct BSFile {
    Struct_14090e890_vtbl* vtbl;
    char pad[0x178];
};
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long ConsoleHotkey_ctor(void* rec, const char* name, const char* alias, char flags);  // 14090cac0
extern "C" void* ConsoleMacro_ctor(void* mem, const char* name, const char* fmt, unsigned char flag);  // 14090cc00
extern "C" char* Console_HotkeyRecord_assign(void* dstData, void* srcData);  // 14090ce50
extern "C" unsigned int BSTArray_AllocateEntry(void* array);  // 14090d120
extern "C" unsigned int BSTArray_AppendZeroedElement(void* self);  // 14090d1a0
extern "C" unsigned int FindIndexByNameCI(const char* String2);  // 14090d470
extern "C" unsigned int FindEntryIndexByName(const char* String2);  // 14090d500
extern "C" BSFile* BSFile_ctor_be730(BSFile* self, const char* name, int mode, unsigned long long a4, char a5);  // 140ebe730
extern "C" NiFile* BSFile_Close_beb50(BSFile* self);  // 140ebeb50
extern "C" unsigned char BSFile_Open(BSFile* self, void*, char textMode);  // 140ebece0
extern "C" unsigned int BSFile_GetLine(BSFile* self, void* buf, unsigned int size, unsigned short delim);  // 140ebf590
extern "C" char* StripTrailingWhitespace(void* s);  // 140ce7730
extern "C" void ConsoleMacros_Sort(void* macros, void* compare, unsigned int first, unsigned int last);  // 14090c150
extern "C" void ConsoleHotkeys_Sort(void* hotkeys, void* compare, unsigned int first, unsigned int last);  // 14090bc40

extern "C" unsigned char DAT_1420ba958;
extern "C" char* DAT_143256038;
extern "C" unsigned int DAT_143256048;
extern "C" char* DAT_143256050;
extern "C" unsigned int DAT_143256060;
extern "C" char DAT_141b58020[];

namespace {
struct BSFileScope {
    BSFile file;
    __forceinline BSFileScope(const char* name) {
        BSFile_ctor_be730(&file, name, 0, 0x2800, 0);
    }
    __forceinline ~BSFileScope() {
        BSFile_Close_beb50(&file);
    }
};

struct StrWrap {
    void* data;
    unsigned long long len;
    __forceinline ~StrWrap() {
        FreeBlockAndNull(&data);
    }
};

struct Entry {
    StrWrap s1;
    StrWrap s2;
    unsigned int d0;
    unsigned int d1;
    unsigned int d2;
    unsigned char b0;
    char pad[3];

    __forceinline Entry(const char* k, const char* v, char a2) {
        ConsoleMacro_ctor(this, k, v, a2);
    }
    __forceinline Entry(const char* k, const char* v, char a2, int) {
        ConsoleHotkey_ctor(this, k, v, a2);
    }
    __forceinline ~Entry() {}
};
}

// Parses the INI file; the first section fills the macro array, [Hotkeys] fills the hotkey array.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_14090e890(const char* iniName /* src: GUESS (high) */, char flag /* src: GUESS (low) */) {
    unsigned int count = 0;
    BSFileScope f(iniName);
    BSFile& fref = f.file;
    if (bUseConsoleHotkeys_Menu &&
        (*(unsigned char (**)(BSFile*))(fref.vtbl)->unk08)(&fref) &&
        BSFile_Open(&fref, 0, 0)) {
        bool inFirstSection = true;
        char buf[1024];
        while (BSFile_GetLine(&fref, buf, 0x400, 0xA)) {
            char* eq = strchr(buf, '=');
            if (eq) {
                char* key = StripTrailingWhitespace(buf);
                char* val = StripTrailingWhitespace(eq + 1);
                *eq = 0;
                if (inFirstSection) {
                    unsigned int idx = FindEntryIndexByName(key);
                    if (idx == 0xFFFFFFFF)
                        idx = BSTArray_AppendZeroedElement(&ConsoleMacroArray);
                    Entry tmp(key, val, flag);
                    Console_HotkeyRecord_assign(ConsoleMacroArray + 0x30ULL * idx, &tmp);
                } else {
                    unsigned int idx = FindIndexByNameCI(key);
                    if (idx == 0xFFFFFFFF)
                        idx = BSTArray_AllocateEntry(&ConsoleHotkeyArray);
                    Entry tmp(key, val, flag, 0);
                    Struct_14090e890_dst* dst = (Struct_14090e890_dst*)(ConsoleHotkeyArray + 0x30ULL * idx);
                    const char* keyText = (const char*)tmp.s1.data;
                    BSString_Set_0d710(dst, keyText ? keyText : str_Empty_19, 0);
                    const char* commandText = (const char*)tmp.s2.data;
                    BSString_Set_0d710(&dst->commandText, commandText ? commandText : str_Empty_19, 0);
                    dst->unk20 = tmp.d0;
                    dst->unk24 = tmp.d1;
                    dst->unk28 = tmp.d2;
                    dst->unk2C = tmp.b0;
                }
                ++count;
            } else if (!_strnicmp(buf, "[Hotkeys]", 9)) {
                inFirstSection = false;
            }
        }
        char cmp1 = 0;
        if (g_anonymous_namespace_BSTArrayBase > 1)
            ConsoleMacros_Sort(&ConsoleMacroArray, &cmp1, 0, g_anonymous_namespace_BSTArrayBase - 1);
        char cmp2 = 0;
        if (g_ProcessCommand_0d680_BSTArrayBase > 1)
            ConsoleHotkeys_Sort(&ConsoleHotkeyArray, &cmp2, 0, g_ProcessCommand_0d680_BSTArrayBase - 1);
    }
    return count;
}
