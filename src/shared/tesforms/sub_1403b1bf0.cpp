// name: TESForm::FindTypeIndexByName  // src: GUESS (confidence: low) (case-insensitive name scan over a 0x28-stride static table, returns index or 0xFF sentinel)
#include <string.h>
#include "global_names.h"  // global names
// sub_1403b1bf0: case-insensitive lookup of a name in the 0x28-stride table at DAT_14209a6c0; returns index or 0xFF.
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" char DAT_14209a6c0[];
extern "C" char DAT_14209c358[];

extern "C" unsigned int sub_1403b1bf0(const char* name /* src: GUESS (high) */) {
    char** entry = (char**)animGroupInfo;  // src: GUESS (medium) table cursor, first entry name
    unsigned int index = 0;  // src: GUESS (medium) entry index
    while (_stricmp(name, *entry)) {
        ++index;
        entry += 5;  // 0x28-byte stride
        if ((char*)entry >= g_ScriptCompiler_StandardCompile_data_2)
            return 0xFF;  // not found
    }
    return index;  // src: GUESS (low)
}
