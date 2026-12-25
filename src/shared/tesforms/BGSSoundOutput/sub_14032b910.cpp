// name: BGSSoundOutput::InitDefaults  // src: GUESS (confidence: low) (fills a 0x18-byte record from constant data, returns it; called from Load)
// sub_14032b910 -- initialise a 0x18-byte record from the constant block at 0x141835578 (16 + 8 bytes) and
// return it; a null pointer sets errno = EINVAL, calls the invalid-parameter handler and returns 0.
#include <stdlib.h>
#include <errno.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14032b910_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032b910_record {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_14032b910_record) == 0x18, "Struct_14032b910_record layout");
}

extern "C" char DAT_141835578[];
extern "C" char DAT_141835588[];

extern "C" char* sub_14032b910(Struct_14032b910_record* record /* src: GUESS (medium) */) {
    if (!record) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0;
    }
    _mm_storeu_ps((float*)record, _mm_loadu_ps((const float*)kInt4_6464_32323232_64_320032));
    record->unk10 = *(const double*)kInt64_0x3200320000006400;
    return (char*)record;  // src: GUESS (low)
}
