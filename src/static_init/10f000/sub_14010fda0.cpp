// name: InitBSStringArrayDefault  // src: GUESS (confidence: medium) (zeroes 16-byte BSStr slots from base[idx], then calls the Default-init helper on each with a shared )
// sub_14010fda0: zero-init `count` 16-byte BSStr slots from base[idx] and call sub_14010d710 on each with Default.
#include "global_names.h"  // global names

namespace {
// Struct_14010fda0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14010fda0_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14010fda0_p) == 0x10, "Struct_14010fda0_p layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" bool sub_14010fda0(char** arrayBase /* src: GUESS (medium) */, unsigned startIndex /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    bool result;
    try {
        if (count) {
            Struct_14010fda0_p* p = (Struct_14010fda0_p*)(*arrayBase + ((unsigned long long)startIndex << 4));
            unsigned n = count;
            do {
                *(unsigned long long*)p = 0;
                *(unsigned*)&p->unk08 = 0;
                result = BSString_Set_0d710((BSStr*)p, (const char*)str_Empty_19, 0);
                ++p;
                --n;
            } while (n);
        }
        return result;
    } catch (...) {
        throw;
    }
}
