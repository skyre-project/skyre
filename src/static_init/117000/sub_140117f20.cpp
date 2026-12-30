// name: std::_Uninitialized_copy  // src: GUESS (confidence: medium) (copy-constructs a range of 16-byte strings into raw memory and returns the end)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds an array of BSStr slots from a string-pointer range, then finalizes the range; returns the end pointer.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140117f20_dst: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140117f20_dst {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140117f20_dst) == 0x10, "Struct_140117f20_dst layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void ReleaseRecordBlockRange(void** first, void** last);  // 140117ce0
extern "C" char DAT_141b58020[];

extern "C" void* sub_140117f20(void* unusedArg /* src: GUESS (low) */, char** srcBegin /* src: GUESS (medium) */, char** last /* src: GUESS (medium) */, void* dest /* src: GUESS (medium) */) {
    char** i = srcBegin;
    Struct_140117f20_dst* dst = (Struct_140117f20_dst*)dest;
    if (i != last) {
        do {
            *(void**)dst = 0;
            *(unsigned*)&dst->unk08 = 0;
            char* text = (char*)str_Empty_19;
            if (*i)
                text = *i;
            BSString_Set_0d710((BSStr*)dst, text, 0);
            ++dst;
            i += 2;
        } while (i != last);
    }
    ReleaseRecordBlockRange((void**)dst, (void**)dst);
    return dst;
}
