// name: BSPlatform::Translations::Translate  // src: GUESS (confidence: medium) (returns p->+0x10 string from FindByName(a1), else a1 if null, else default string)
// sub_1412ecfe0: returns p->+0x10 string from sub_1412ed340(a1), else a1 if null, else default string.
#include "global_names.h"  // global names

namespace {
// Struct_1412ecfe0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ecfe0_p {
    unsigned char _pad_0[0x10];
    char* displayName;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412ecfe0_p) == 0x18, "Struct_1412ecfe0_p layout");
}
extern "C" void* FindByName_ed340(void*);  // 1412ed340
extern "C" char DAT_141b58020[];

extern "C" const char* sub_1412ecfe0(void* key /* src: GUESS (low) */) {
    Struct_1412ecfe0_p* p = (Struct_1412ecfe0_p*)FindByName_ed340(key);
    if (!p)
        return (const char*)key;
    const char* v = p->displayName;
    return v ? v : str_Empty_19;
}
