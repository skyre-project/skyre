// name: std::vector<GSISymbolEntry>::~vector  // src: GUESS (confidence: medium) (what the code does; see the comment below)
#include "skd_ints.h"
// FID_conflict::~vector<GSISymbolEntry> (element size 0x30): free buffer, zero begin/end/cap.

namespace {
// Struct_141032900_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141032900_vec {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_141032900_vec) == 0x18, "Struct_141032900_vec layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" long long sub_141032900(Struct_141032900_vec* vec /* src: GUESS (high) */) {
    long long begin = vec->unk00;  // src: GUESS (medium)
    s64 ret;  // src: GUESS (low)
    if (begin) {
        // large buffers keep their original allocation pointer just before the data
        if ((unsigned long long)(0x30 * ((vec->unk10 - begin) / 0x30)) >= 0x1000) {
            if ((unsigned long long)(begin - *(long long*)(begin - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            begin = *(long long*)(begin - 8);
        }
        ((void (*)(long long))operator_delete_sized)(begin);
        ret = 0;
        vec->unk00 = 0;
        vec->unk08 = 0;
        vec->unk10 = 0;
    }
    return ret;  // src: GUESS (low)
}
