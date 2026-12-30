// name: bnet::Messages::MessagePart::MessagePart_MoveMembers  // src: GUESS (confidence: medium) (Move-constructs a record at a1 from a2 (vector-like header at +0..0x20, sub-objects at +0x820/+0x860/+0x900, qword at +0x960))
// Move-constructs a record at a1 from a2 (vector-like header at +0..0x20, sub-objects at +0x820/+0x860/+0x900, qword at +0x960).
#include <windows.h>

namespace {
// Struct_14137ce20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137ce20_a1 {
    long long textBegin;                    // 00  src: GUESS (medium)
    long long textEnd;                    // 08  src: GUESS (medium)
    long long textLimit;                    // 10  src: GUESS (medium)
    long long textLength;                    // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7FF];
    unsigned char secondString[0x40];         // 820  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdString[0xA0];         // 860  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk900[0x60];         // 900  src: SHAPE (embedded object: address only)
    long long unk960;                   // 960
};
static_assert(sizeof(Struct_14137ce20_a1) == 0x968, "Struct_14137ce20_a1 layout");
}

namespace {
// Struct_14137ce20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137ce20_a2 {
    long long textBegin;                    // 00  src: GUESS (medium)
    long long textEnd;                    // 08  src: GUESS (medium)
    long long textLimit;                    // 10  src: GUESS (medium)
    long long textLength;                    // 18  src: GUESS (medium)
    unsigned char textChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7FF];
    unsigned char secondString[0x40];         // 820  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdString[0xA0];         // 860  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk900[0x60];         // 900  src: SHAPE (embedded object: address only)
    long long unk960;                   // 960
};
static_assert(sizeof(Struct_14137ce20_a2) == 0x968, "Struct_14137ce20_a2 layout");
}

extern "C" void FixedString_2047_Append(long long* target, long long from, unsigned long long size);  // 1412716a0
extern "C" __int64 FixedString_FixedString_Move_7c310(__int64 dest, __int64 a2);  // 14137c310
extern "C" char* FixedString_FixedString_Move_7c470(char* dst, char* source);  // 14137c470
extern "C" void* FixedString_FixedString_Move_7c520(void* self, void* a2);  // 14137c520

extern "C" __int64 sub_14137ce20(Struct_14137ce20_a1* dst /* src: GUESS (medium) */, Struct_14137ce20_a2* src /* src: GUESS (medium) */) {
    try {
        dst->textBegin = 0;
        dst->textEnd = 0;
        dst->textLimit = 0;
        dst->textLength = 0;
        dst->textChars = 0;
        dst->textEnd = dst->textBegin;
        if (src->textLimit == src->textBegin) {
            FixedString_2047_Append((long long*)dst, (long long)&src->textChars, src->textLength);
        } else {
            if ((__int64)dst != (__int64)src) {
                dst->textBegin = src->textBegin;
                dst->textEnd = src->textEnd;
                dst->textLimit = src->textLimit;
                src->textBegin = 0;
                src->textEnd = 0;
                src->textLimit = 0;
            }
            dst->textLength = src->textLength;
        }
        src->textLength = 0;
        src->textChars = 0;
        src->textEnd = src->textBegin;
        FixedString_FixedString_Move_7c310((long long)&dst->secondString, (long long)&src->secondString);
        FixedString_FixedString_Move_7c520(&dst->thirdString, &src->thirdString);
        FixedString_FixedString_Move_7c470((char*)&dst->unk900, (char*)&src->unk900);
        dst->unk960 = src->unk960;
        return (__int64)dst;
    } catch (...) {
        throw;
    }
}
