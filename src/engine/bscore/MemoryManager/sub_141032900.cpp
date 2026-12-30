// name: std::vector<GSISymbolEntry>::~vector  // src: GUESS (confidence: medium) (what the code does; see the comment below)
#include "skd_ints.h"
// FID_conflict::~vector<GSISymbolEntry> (element size 0x30): free buffer, zero begin/end/cap.

namespace {
// Struct_141032900_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141032900_vec {
    long long entries;                    // 00  src: GUESS (medium)
    long long entriesEnd;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141032900_vec) == 0x18, "Struct_141032900_vec layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" long long sub_141032900(Struct_141032900_vec* vec /* src: GUESS (high) */) {
    long long begin = vec->entries;  // src: GUESS (medium)
    s64 ret;  // src: GUESS (low)
    if (begin) {
        // large buffers keep their original allocation pointer just before the data
        if ((unsigned long long)(0x30 * ((vec->capacityEnd - begin) / 0x30)) >= 0x1000) {
            if ((unsigned long long)(begin - *(long long*)(begin - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            begin = *(long long*)(begin - 8);
        }
        ((void (*)(long long))operator_delete_sized)(begin);
        ret = 0;
        vec->entries = 0;
        vec->entriesEnd = 0;
        vec->capacityEnd = 0;
    }
    return ret;  // src: GUESS (low)
}
