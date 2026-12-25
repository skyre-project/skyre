// name: `anonymous namespace'::WriteConsoleFile  // src: FO4_PDB (?WriteConsoleFile@?A0x83807ac3@@YAXPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 5.6)
// sub_14090ed30: writes the macros and hotkeys of the console to the given ini file, except those that are marked as not to be
// saved. A section without any entry is left out.
#include <string.h>
#include "bs_string_raw.h"
#include "types/BSFile.h"
#include "global_names.h"  // global names
struct BSFile;
struct NiFile;

namespace {
// Struct_14090ed30_macro: src: SHAPE
struct Struct_14090ed30_macro {
    BSStringRaw name;                   // 00  // src: GUESS (high)
    BSStringRaw command;                // 10  // src: GUESS (high)
    unsigned char unk20[9];             // 20
    bool isNotSaved;                    // 29  // src: GUESS (medium)
    unsigned char _pad_2A[6];
};
static_assert(sizeof(Struct_14090ed30_macro) == 0x30, "Struct_14090ed30_macro layout");

// Struct_14090ed30_hotkey: src: SHAPE
struct Struct_14090ed30_hotkey {
    BSStringRaw name;                   // 00  // src: GUESS (high)
    BSStringRaw command;                // 10  // src: GUESS (high)
    unsigned char unk20[12];            // 20
    bool isNotSaved;                    // 2C  // src: GUESS (medium)
    unsigned char _pad_2D[3];
};
static_assert(sizeof(Struct_14090ed30_hotkey) == 0x30, "Struct_14090ed30_hotkey layout");

using WriteFn = int(BSFile* file, const void* data, unsigned int size, unsigned int* componentSizes, unsigned int componentCount);
}  // namespace

extern "C" clib::BSTArray<Struct_14090ed30_macro> DAT_143256038;  // the macros
extern "C" clib::BSTArray<Struct_14090ed30_hotkey> DAT_143256050;  // the hotkeys
extern "C" int crt_sprintf_s_18990(char* buffer, size_t size, const char* format, ...);  // 140118990: sprintf_s
extern "C" BSFile* BSFile_ctor_be730(BSFile* self, const char* path, int mode, unsigned long long bufferSize, char unknown);  // 140ebe730: BSFile(path, ...)
extern "C" unsigned char BSFile_Open(BSFile* self, void* unknown, char textMode);  // 140ebece0: Open
extern "C" NiFile* BSFile_Close_beb50(BSFile* self);  // 140ebeb50: ~BSFile

namespace {
struct IniFile {
    alignas(16) unsigned char bytes[sizeof(BSFile)];  // src: GUESS (high)

    __forceinline explicit IniFile(const char* path) { BSFile_ctor_be730(&File(), path, 1, 0x2800, false); }
    __forceinline ~IniFile() { BSFile_Close_beb50(&File()); }
    __forceinline BSFile& File() { return *(BSFile*)bytes; }

    __forceinline void Write(const char* text, unsigned int length) {
        unsigned int componentSize = 1;  // src: GUESS (high)
        File()._absoluteCurrentPos += ((WriteFn*)File()._writeFn)(&File(), text, length, &componentSize, 1);
    }

    template <class Record>
    __forceinline void WriteRecords(const clib::BSTArray<Record>& records, char (&line)[0x400]) {
        for (unsigned int i = 0; i < records.size; ++i) {
            const Record& record = records.items[i];  // src: GUESS (high)
            if (record.isNotSaved) continue;
            crt_sprintf_s_18990(line, sizeof(line), "%s=%s\r\n", BSStringRaw::OrEmpty(record.name.data), BSStringRaw::OrEmpty(record.command.data));
            Write(line, (unsigned int)strlen(line));
        }
        Write("\r\n", 2);
    }
};
}  // namespace

extern "C" void sub_14090ed30(const char* path /* src: GUESS (high) */) {
    char fileName[0x104];  // src: GUESS (high)
    crt_sprintf_s_18990(fileName, sizeof(fileName), "%s", path);
    IniFile ini(fileName);  // src: GUESS (high)
    if (!ini.File().good() || !BSFile_Open(&ini.File(), 0, false)) return;

    char line[0x400];  // src: GUESS (high)
    if (ConsoleMacroArray.size != 0) {
        const char header[] = "[Macros]\r\n";  // src: GUESS (high)
        ini.Write(header, strlen(header));
        ini.WriteRecords(ConsoleMacroArray, line);
    }
    if (ConsoleHotkeyArray.size != 0) {
        const char header[] = "[Hotkeys]\r\n";  // src: GUESS (high)
        ini.Write(header, strlen(header));
        ini.WriteRecords(ConsoleHotkeyArray, line);
    }
}
