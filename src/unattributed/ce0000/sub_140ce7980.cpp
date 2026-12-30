// name: IdStringRecord_Init  // src: GUESS (confidence: low) (stores int at +0, formats "%d" into BSString at +8, assigns source string, returns self)
// sub_140ce7980: init a BSStr-holding record at +8 from "%d" and a source string; store int at +0; return self.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ce7980_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce7980_self {
    int entryId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long text;                    // 08  src: GUESS (medium)
    int textLength;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ce7980_self) == 0x18, "Struct_140ce7980_self layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FormatString_27190(void* buf /* src: GUESS (medium) */, const char* fmt, ...);  // 140127190: BSString::Format
extern "C" char DAT_141b58508[];

extern "C" void* sub_140ce7980(Struct_140ce7980_self* self /* src: GUESS (medium) */, int value /* src: GUESS (low) */, const char* source /* src: GUESS (medium) */) {
    try {
        self->text = 0;
        self->textLength = 0;
        self->entryId = -1;
        FormatString_27190(&self->text, str_D_2, 0);  // "%d", one vararg (retail sets r8 only)
        BSString_Set_0d710(&self->text, source, 0);
        self->entryId = value;
        return self;
    } catch (...) {
        throw;
    }
}
