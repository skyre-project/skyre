// name: ContentMenu_SetDownloadDefinition  // src: GUESS (confidence: medium) (writes the text at +0x88 as downloadDefinition)
// Sets "downloadDefinition" member on a GFxValue from a2+0x88 string pointer.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140572cc0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140572cc0_a2 {
    unsigned char _pad_0[0x88];
    char* unk88;  // 88
};
static_assert(sizeof(Struct_140572cc0_a2) == 0x90, "Struct_140572cc0_a2 layout");
}

namespace {
// Struct_140572cc0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140572cc0_a3 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140572cc0_a3) == 0x18, "Struct_140572cc0_a3 layout");
}

extern "C" char DAT_141b58020;
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    const char* mValue;

    __forceinline GFxValue(const char* str) : pObjectInterface(nullptr), Type(4), mValue(str) {}
    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)mValue);
        }
    }
};
}  // namespace

extern "C" void sub_140572cc0(void* a1, Struct_140572cc0_a2* definition /* src: GUESS (medium) */, Struct_140572cc0_a3* movie /* src: GUESS (medium) */) {
    (void)a1;
    const char* str = definition->unk88;
    const char* val = &str_Empty_19;
    if (str) {
        val = str;
    }
    GFxValue v(val);
    bool resolve = (movie->unk08 & 0x8F) == 8;
    GFxValue_ObjectInterface_SetMember((void**)movie->unk00, movie->unk10, "downloadDefinition", &v, resolve);
}
