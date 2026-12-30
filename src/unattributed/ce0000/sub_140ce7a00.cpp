// name: InitIdAndNameString  // src: GUESS (confidence: low) (zeroes fields, sets id at +0, formats and copies name string at +8, returns self)
// sub_140ce7a00: init object (a1): zero fields, format-init string at +8 from DAT_141b58508, copy a3 into it, store a2 at +0, return a1.
#include "global_names.h"  // global names

namespace {
// Struct_140ce7a00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce7a00_self {
    unsigned int entryId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long text;                    // 08  src: GUESS (medium)
    unsigned int textLength;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ce7a00_self) == 0x18, "Struct_140ce7a00_self layout");
}
struct BSStr;
extern "C" char DAT_141b58508[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190

extern "C" __int64 sub_140ce7a00(Struct_140ce7a00_self* self /* src: GUESS (high) */, int value /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */, void* fmtArg /* src: GUESS (low) */) {
    try {
        // +8 is a string buffer (BSString::Set target), +0x10 a counter; both are reset before use
        self->text = 0;
        self->textLength = 0;
        self->entryId = 0xFFFFFFFF;
        // FormatString fills the buffer at +8 from the format template
        FormatString_27190(&self->text, str_D_2, nullptr, fmtArg);
        // BSString::Set copies the source name into the buffer
        BSString_Set_0d710(&self->text, src, 0);
        self->entryId = value;
        return (__int64)self;
    } catch (...) {
        throw;
    }
}
