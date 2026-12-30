// name: bnet::WebSocketJob::AppendPayload  // src: GUESS (confidence: medium) (Decodes a length-prefixed field from *a2, appends it to the buffer at a1->+0x40, then calls WebSocket::ConsumeFrame)
// locals: src: GUESS (confidence: medium) (named from their use)
// Decodes a length-prefixed field from *a2, appends it to the buffer at a1->+0x40, then calls sub_141465510.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_141465af0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465af0_p {
    unsigned char _pad_0[0x2];
    unsigned short unk02;  // 02
};
static_assert(sizeof(Struct_141465af0_p) == 0x4, "Struct_141465af0_p layout");
}

namespace {
// Struct_141465af0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465af0_a1 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_141465af0_a1) == 0x48, "Struct_141465af0_a1 layout");
}

namespace {
// Struct_141465af0_o1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465af0_o1 {
    unsigned char _pad_0[0x1200];
    unsigned char unk1200[0x18];        // 1200  src: SHAPE (embedded object: address only)
    unsigned long long unk1218;         // 1218
};
static_assert(sizeof(Struct_141465af0_o1) == 0x1220, "Struct_141465af0_o1 layout");
}

namespace {
// Struct_141465af0_o2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465af0_o2 {
    unsigned char _pad_0[0x1200];
    unsigned long long unk1200;         // 1200
    unsigned long long unk1208;         // 1208
    unsigned char _pad_1210[0x10];
    unsigned char unk1220[0x8];  // 1220  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141465af0_o2) == 0x1228, "Struct_141465af0_o2 layout");
}

extern "C" void sub_14146e8c0();
extern "C" unsigned long long ByteSwap64_6e830(unsigned long long);  // 14146e830
extern "C" void FixedVector_resize_6e500(void*, unsigned long long);  // 14146e500
extern "C" long long WebSocket_ConsumeFrame(void*, void*);  // 141465510
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141465af0(Struct_141465af0_a1* self /* src: GUESS (medium) */, long long* frameHeader /* src: GUESS (medium) */) {
    Struct_141465af0_p* p = (Struct_141465af0_p*)*frameHeader;
    unsigned char payloadLength = ((char*)p)[1] & 0x7f;
    __m128i headerCopy = _mm_loadu_si128((const __m128i*)frameHeader);
    char* payloadStart;
    unsigned long long v7;
    if (payloadLength > 0x7d) {
        if (payloadLength == 0x7e) {
            payloadStart = *(char**)&headerCopy + 4;
            unsigned short w = p->unk02;
            v7 = ((unsigned short (*)(unsigned short))sub_14146e8c0)(w);
        } else if (payloadLength == 0x7f) {
            v7 = ByteSwap64_6e830(*(unsigned long long*)&p->unk02);
            payloadStart = *(char**)&headerCopy + 0xA;
        } else {
            payloadStart = 0;
            v7 = 0;
        }
    } else {
        payloadStart = *(char**)&headerCopy + 2;
        v7 = payloadLength;
    }
    Struct_141465af0_o1* o1 = (Struct_141465af0_o1*)self->unk40;
    unsigned long long unk1218 = o1->unk1218;
    FixedVector_resize_6e500(&o1->unk1200, v7 + unk1218);
    Struct_141465af0_o2* o2 = (Struct_141465af0_o2*)self->unk40;
    unsigned long long unk1200 = o2->unk1200;
    if (unk1200 == o2->unk1208)
        unk1200 = (unsigned long long)&o2->unk1220;
    crt_memmove((void*)(unk1200 + unk1218), payloadStart, v7);
    headerCopy = _mm_loadu_si128((const __m128i*)frameHeader);
    void* o3 = self->unk40;
    return WebSocket_ConsumeFrame(o3, &headerCopy);
}
