// name: bnet::Stun::WriteAddress  // src: GUESS (confidence: low) (Builds a SOCKADDR-style encoded record at *a1 (family byte, port/addr, hash-XOR tail from a2))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a SOCKADDR-style encoded record at *a1 (family byte, port/addr, hash-XOR tail from a2).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>

namespace {
// Struct_141468e90_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141468e90_p {
    unsigned char _pad_0[0x2];
    unsigned short swappedLength;  // 02  src: GUESS (low)
};
static_assert(sizeof(Struct_141468e90_p) == 0x4, "Struct_141468e90_p layout");
}

namespace {
// Struct_141468e90_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468e90_v11 {
    unsigned char _pad_0[0x1A70];
    unsigned long long randomState;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_141468e90_v11) == 0x1A78, "Struct_141468e90_v11 layout");
}

extern "C" void BSRandomMT_NextWord_AtOffset_0xb964(char* a);  // 1412fc5e0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void sub_14146e810();
extern "C" unsigned long long ByteSwap64_6e780(unsigned long long);  // 14146e780
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void sub_141468e90(long long* payloadRef /* src: GUESS (medium) */, unsigned long long* lengthRef /* src: GUESS (medium) */, char opcode /* src: GUESS (medium) */) {
    Struct_141468e90_p* p = (Struct_141468e90_p*)*payloadRef;
    unsigned long long n = lengthRef[1];
    unsigned long long i = 0;
    int cls = 0;
    long long off = 1;
    ((char*)p)[0] = opcode | 0x80;
    if (n > 0x7D) {
        cls = (n > 0xFFFF);
        cls++;
    }
    if (cls) {
        if (cls - 1) {
            if (cls - 1 == 1) {
                ((char*)p)[1] = 0xFF;
                unsigned long long swappedLength = ByteSwap64_6e780(n);
                if ((&p->swappedLength) == nullptr) {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                    off = 10;
                } else {
                    off = 10;
                    *(unsigned long long*)&p->swappedLength = swappedLength;
                }
            }
        } else {
            ((char*)p)[1] = 0xFE;
            unsigned short unk02 = ((unsigned short (*)(unsigned short))sub_14146e810)(n);
            if ((&p->swappedLength) == nullptr) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else {
                p->swappedLength = unk02;
            }
            off = 4;
        }
    } else {
        off = 2;
        ((char*)p)[1] = ((unsigned char)n) | 0x80;
    }
    Struct_141468e90_v11* globalContext = (Struct_141468e90_v11*)bnet_GetGlobalContext();
    int maskKey = ((int (*)(unsigned long long))BSRandomMT_NextWord_AtOffset_0xb964)(globalContext->randomState);
    int* maskSlot = (int*)((char*)p + off);
    if (maskSlot == 0) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        *maskSlot = maskKey;
    }
    if (n) {
        long long sourceOffset = *lengthRef - (unsigned long long)(maskSlot + 1);
        do {
            char* maskedByte = (char*)maskSlot + i + 4;
            unsigned long long maskIndex = i++ & 3;
            *maskedByte = maskedByte[sourceOffset] ^ *((char*)&maskKey + maskIndex);
        } while (i < n);
    }
}
