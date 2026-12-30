// name: BSPlatform::InitErrorRecord  // src: GUESS (confidence: low) (stores int code, formats "%d" into string at +8, assigns fallback text, then releases strSlot)
// sub_140ce7b80: store int code, format "%d" into string at +8, assign fallback/name string, tail-call release of *a3.
#include "global_names.h"  // global names

namespace {
// Struct_140ce7b80_strSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce7b80_strSlot {
    void* text;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ce7b80_strSlot) == 0x8, "Struct_140ce7b80_strSlot layout");
}

struct BSStr;

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" char DAT_141b58020[];

extern "C" void sub_140ce7b80(int* out /* src: GUESS (medium) */, int code /* src: GUESS (medium) */, Struct_140ce7b80_strSlot* strSlot /* src: GUESS (medium) */) {
    try {
        const char* text = str_Empty_19;  // src: GUESS (low) default string when *strSlot is null
        if (strSlot->text)
            text = (const char*)strSlot->text;
        *out = -1;  // sentinel until the real code is stored below
        FormatString_27190(out + 2, "%d", 0, 0);
        BSString_Set_0d710(out + 2, text, 0);
        *out = code;
        return FreeBlockAndNull(strSlot);
    } catch (...) {
        throw;
    }
}
