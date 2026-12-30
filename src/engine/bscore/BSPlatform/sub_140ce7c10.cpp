// name: SetIdAndNameWithDefault  // src: GUESS (confidence: low) (writes sentinel -1 then value into self, rebuilds string at self+8 from srcRef or default, releases )
// Sets *self = -1, formats self+2 from "%d", assigns the source string (or Default) into self+2, then sets *self = value and tail-calls the release helper.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ce7c10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce7c10_self {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce7c10_self) == 0x10, "Struct_140ce7c10_self layout");
}

namespace {
// Struct_140ce7c10_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce7c10_srcRef {
    void* text;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ce7c10_srcRef) == 0x8, "Struct_140ce7c10_srcRef layout");
}

extern "C" char DAT_141b58020[];
extern "C" char DAT_141b58508[];
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190

extern "C" void sub_140ce7c10(Struct_140ce7c10_self* self /* src: GUESS (medium) */, int value /* src: GUESS (medium) */, Struct_140ce7c10_srcRef* srcRef /* src: GUESS (medium) */) {
    try {
        const char* text = str_Empty_19;  // src: GUESS (medium) default string
        if (srcRef->text)
            text = (char*)srcRef->text;
        *(int*)self = -1;  // sentinel before the buffer is rebuilt
        FormatString_27190(self->text, str_D_2, 0, 0);
        BSString_Set_0d710(self->text, text, 0);
        *(int*)self = value;
        FreeBlockAndNull(srcRef);
    } catch (...) {
        throw;
    }
}
