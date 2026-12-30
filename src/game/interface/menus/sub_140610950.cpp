// name: UI::FindOrAddFixedName  // src: GUESS (confidence: low) (builds BSFixedString from key, scans global table, falls back to sub_140610ea0 insert on miss)
// sub_140610950: look up key in global table at DAT_143220e70; if absent, call sub_140610ea0.
extern "C" char* DAT_143220e70;
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140610950_DAT_143220e70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140610950_DAT_143220e70 {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140610950_DAT_143220e70) == 0x20, "Struct_140610950_DAT_143220e70 layout");
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" __int64 RegisterOwnedContent(char* tbl, char* key /* src: GUESS (medium) same key passed to the lookup */);  // 140610ea0

extern "C" __int64 sub_140610950(char* key /* src: GUESS (high) */) {
    __int64 fixedKey;  // src: GUESS (medium) BSFixedString built from key
    BSFixedString_ctor_b0f90(&fixedKey, key);
    unsigned count = ((Struct_140610950_DAT_143220e70*)g_InitGlobalManager_ptr)->entryCount;  // src: GUESS (medium) entry count
    char found = 0;  // src: GUESS (medium) lookup hit flag
    if (count) {
        char** it = (char**)((Struct_140610950_DAT_143220e70*)g_InitGlobalManager_ptr)->entries;  // src: GUESS (medium) entry array begin
        char** end = it + count;  // src: GUESS (medium) entry array end
        if (it != end) {
            while (*it != (char*)fixedKey) {
                if (++it == end)
                    goto L5;
            }
            found = 1;
        }
    }
L5:
    __int64 result = ((__int64 (*)(__int64*))BSFixedString_Release)(&fixedKey);  // src: GUESS (medium) release fixed string
    if (!found)
        return RegisterOwnedContent(g_InitGlobalManager_ptr, key);
    return result;
}
