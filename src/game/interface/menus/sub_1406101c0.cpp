// name: OwnedContent::IsOwned  // src: GUESS (confidence: medium) (looks a content id up in the list of owned content)
// sub_1406101c0: search global table at DAT_143220e70 for value from sub_140eb0f90(a2); return 1 if found.
#include "global_names.h"  // global names

namespace {
// Struct_1406101c0_DAT_143220e70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406101c0_DAT_143220e70 {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406101c0_DAT_143220e70) == 0x20, "Struct_1406101c0_DAT_143220e70 layout");
}
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* DAT_143220e70;

extern "C" char sub_1406101c0(void* a1, const char* name /* src: GUESS (medium) */) {
    char* key;  // src: GUESS (medium) fixed-string key built from name
    char** cur;  // src: GUESS (medium) table iterator
    char** end;  // src: GUESS (medium) table end
    unsigned long long count;  // src: GUESS (medium) table entry count
    BSFixedString_ctor_b0f90(&key, name);
    count = ((Struct_1406101c0_DAT_143220e70*)g_InitGlobalManager_ptr)->entryCount;
    if (!(unsigned)count || (cur = (char**)((Struct_1406101c0_DAT_143220e70*)g_InitGlobalManager_ptr)->entries, end = &cur[count], cur == end)) {
    LABEL_5:
        BSFixedString_Release(&key);
        return 0;
    } else {
        while (*cur != key) {
            if (++cur == end)
                goto LABEL_5;
        }
        BSFixedString_Release(&key);
        return 1;
    }
}
