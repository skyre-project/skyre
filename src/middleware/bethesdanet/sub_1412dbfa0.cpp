// name: bnet::HeaderPair::HeaderPair_Move  // src: GUESS (confidence: medium) (init two 0x80-stride string-like records at a1 from a2, moving payloads and clearing a2)
// sub_1412dbfa0: init two 0x80-stride string-like records at a1 from a2, moving payloads and clearing a2.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1412dbfa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dbfa0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x5E];
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned short unkA0;               // A0
    unsigned char _pad_A2[0x6];
};
static_assert(sizeof(Struct_1412dbfa0_a1) == 0xA8, "Struct_1412dbfa0_a1 layout");
}

namespace {
// Struct_1412dbfa0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dbfa0_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x5E];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412dbfa0_a2) == 0x88, "Struct_1412dbfa0_a2 layout");
}

namespace {
// Struct_1412dbfa0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dbfa0_v4 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_1412dbfa0_v4) == 0x28, "Struct_1412dbfa0_v4 layout");
}

extern "C" void FixedStringW_48_Append(int64_t* self, const uint16_t* src, uint64_t n);  // 1412ddcc0
extern "C" void FixedStringW_Append(int64_t* self, const uint16_t* src, uint64_t n);  // 1412ddef0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412dbfa0(void* dest /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    try {
        Struct_1412dbfa0_a1* destString = (Struct_1412dbfa0_a1*)dest;
        Struct_1412dbfa0_a2* source = (Struct_1412dbfa0_a2*)other;
        Struct_1412dbfa0_v4* sourceTail;
        char* destTail;

        destString->unk00 = 0;
        destString->unk08 = 0;
        destString->unk10 = 0;
        destString->unk18 = 0;
        destString->unk20 = 0;
        _ReadWriteBarrier();
        destString->unk08 = destString->unk00;
        _ReadWriteBarrier();
        if (((int64_t)(source->unk10 - source->unk00)) >> 1) {
            if ((char*)destString != (char*)source) {
                destString->unk00 = source->unk00;
                destString->unk08 = source->unk08;
                destString->unk10 = source->unk10;
                source->unk00 = 0;
                source->unk08 = 0;
                source->unk10 = 0;
            }
            destString->unk18 = source->unk18;
        } else {
            FixedStringW_48_Append((int64_t*)destString, &source->unk20, source->unk18);
        }
        source->unk18 = 0;
        source->unk20 = 0;
        source->unk08 = source->unk00;

        sourceTail = (Struct_1412dbfa0_v4*)&source->unk80;
        destTail = (char*)&destString->unk80;
        destString->unk80 = 0;
        destString->unk88 = 0;
        destString->unk90 = 0;
        destString->unk98 = 0;
        destString->unkA0 = 0;
        _ReadWriteBarrier();
        destString->unk88 = destString->unk80;
        _ReadWriteBarrier();
        if (((int64_t)(sourceTail->unk10 - sourceTail->unk00)) >> 1) {
            if (destTail != (char*)sourceTail) {
                *(uint64_t*)destTail = sourceTail->unk00;
                destString->unk88 = sourceTail->unk08;
                destString->unk90 = sourceTail->unk10;
                sourceTail->unk00 = 0;
                sourceTail->unk08 = 0;
                sourceTail->unk10 = 0;
            }
            destString->unk98 = sourceTail->unk18;
        } else {
            FixedStringW_Append((int64_t*)&destString->unk80, &sourceTail->unk20, sourceTail->unk18);
        }
        sourceTail->unk18 = 0;
        sourceTail->unk20 = 0;
        sourceTail->unk08 = sourceTail->unk00;
        return destString;
    } catch (...) {
        throw;
    }
}
