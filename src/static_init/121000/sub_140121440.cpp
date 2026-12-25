// name: EraseElementShiftTail8  // src: GUESS (confidence: low) (memmove of tail down 8 bytes, end pointer shrunk by 8, result written to a2)
// sub_140121440: memmove tail down 8 bytes, shrink global end pointer, store a3 into *a2, return a2
#include "global_names.h"  // global names

namespace {
// Struct_140121440_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140121440_a3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140121440_a3) == 0x10, "Struct_140121440_a3 layout");
}
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2
extern "C" char* DAT_14369add0;

extern "C" __int64* sub_140121440(void* unusedArg /* src: GUESS (low) */, __int64* out /* src: GUESS (medium) */, Struct_140121440_a3* where /* src: GUESS (medium) */)
{
    crt_memmove(where, (char*)&where->unk08, (size_t)(g_EraseElementShiftTail8_vector - (char*)where - 8));
    g_EraseElementShiftTail8_vector -= 8;
    *out = (__int64)where;
    return out;
}
