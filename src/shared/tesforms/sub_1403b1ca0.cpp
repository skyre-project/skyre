// name: FindNameTableIndex  // src: GUESS (confidence: low) (linear _stricmp scan of 0x28-byte table keyed by obj+0x10 string; returns index or 0xFF)
// sub_1403b1ca0: linear search of 0x28-byte name table via _stricmp at +0x10 of arg; returns index or 0xFF
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403b1ca0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b1ca0_obj {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b1ca0_obj) == 0x18, "Struct_1403b1ca0_obj layout");
}

extern "C" char DAT_14209a6c0[];
extern "C" char DAT_14209c358[];

extern "C" unsigned int sub_1403b1ca0(Struct_1403b1ca0_obj* obj /* src: GUESS (low) */) {
    if (!obj)
        return 0xFF;
    unsigned int index = 0;  // src: GUESS (high)
    const char** entry = (const char**)animGroupInfo;  // src: GUESS (medium)
    while (_stricmp((const char*)obj->name, *entry)) {
        ++index;
        entry += 5;  // each table entry is 0x28 bytes
        if ((char*)entry >= g_ScriptCompiler_StandardCompile_data_2)
            return 0xFF;
    }
    return index;  // src: GUESS (low)
}
