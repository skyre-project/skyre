// name: GetContentIdPath  // src: GUESS (confidence: medium) (copies the second text of a ContentId, the one with the folder, into the string and destroys the by-value id)
// Selects the string at self+0x18 (or the default), assigns it to out, then tail-calls sub_14125ad10(self).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140588950_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140588950_self {
    unsigned char _pad_0[0x18];
    void* text;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140588950_self) == 0x20, "Struct_140588950_self layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140588950(Struct_140588950_self* self, BSStr* out /* src: GUESS (medium) */) {
    try {
        const char* src = str_Empty_19;  // src: GUESS (medium)
        const char* text = (const char*)self->text;  // src: GUESS (medium)
        if (text)
            src = text;
        BSString_Set_0d710(out, src, 0);
        BSPlatform_ContentId_dtor(self);
    } catch (...) {
        throw;
    }
}
