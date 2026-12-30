// name: FindFirstMatchingGlobalEntry  // src: GUESS (confidence: low) (scans global begin/end array, returns first element where predicate sub_140583570 holds, else null)
// Scan global pointer array DAT_143210e40 (begin/end); return first element for which sub_140583570(elem, key) is true, else null.
#include "global_names.h"  // global names

namespace {
// Struct_140582b90_DAT_143210e40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140582b90_DAT_143210e40 {
    unsigned char _pad_0[0x8];
    void* end;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140582b90_DAT_143210e40) == 0x10, "Struct_140582b90_DAT_143210e40 layout");
}

// Opaque_140582850_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140582850_entry;
extern "C" char DAT_143210e40[];
extern "C" bool BSString_EqualsNoCase(const void* elem, const char* name);  // 140583570

extern "C" void* sub_140582b90(void* key /* src: GUESS (low) */) {
    void** cur = *(void***)g_StaticVector_Destroy_vector;  // src: GUESS (medium) iterator over the array
    Opaque_140582850_entry* found;  // src: GUESS (medium) element that matched
    if (cur == (void**)((Struct_140582b90_DAT_143210e40*)g_StaticVector_Destroy_vector)->end)
        return 0;
    while (1) {
        found = (Opaque_140582850_entry*)*cur;
        if (BSString_EqualsNoCase(*cur, (const char*)key))
            break;
        if (++cur == (void**)((Struct_140582b90_DAT_143210e40*)g_StaticVector_Destroy_vector)->end)
            return 0;
    }
    return found;  // src: GUESS (low)
}
