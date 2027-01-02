// name: BSTArray_EmplaceBackDefault  // src: GUESS (confidence: low) (appends a zeroed 0x70-byte element at end pointer, else grows via sub_141450700)
// sub_141452340: emplace-back default-initialized 0x70-byte element, or grow via sub_141450700
#include <intrin.h>
#include <stdint.h>
#include <string.h>

namespace {
// Struct_141452340_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141452340_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long entriesEnd;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141452340_a1) == 0x18, "Struct_141452340_a1 layout");
}

namespace {
// Struct_141452340_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141452340_v1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141452340_v1) == 0x28, "Struct_141452340_v1 layout");
}

extern "C" __int64 std_vector_Emplace_reallocate_50700(unsigned long long* self, __int64 place);  // 141450700

extern "C" __int64 sub_141452340(Struct_141452340_a1* object /* src: GUESS (low) */) {
    Struct_141452340_v1* unk08 = (Struct_141452340_v1*)object->entriesEnd;
    if ((__int64)object->capacityEnd != (__int64)unk08) {
        memset((void*)((__int64)unk08 + 0x21), 0, 0x4F);
        _ReadWriteBarrier();
        unk08->unk00 = 0;
        unk08->unk08 = 0;
        unk08->unk10 = 0;
        unk08->unk18 = 0;
        unk08->unk20 = 0;
        _ReadWriteBarrier();
        __int64 result = unk08->unk00;
        unk08->unk08 = result;
        object->entriesEnd += 0x70;
        return result;
    }
    return std_vector_Emplace_reallocate_50700((unsigned long long*)object, (__int64)unk08);
}
