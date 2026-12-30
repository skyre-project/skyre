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
    unsigned short extendedLength;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_141465af0_p) == 0x4, "Struct_141465af0_p layout");
}

namespace {
// Struct_141465af0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465af0_a1 {
    unsigned char _pad_0[0x40];
    char* webSocket;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141465af0_a1) == 0x48, "Struct_141465af0_a1 layout");
}

namespace {
// Struct_141465af0_o1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465af0_o1 {
    unsigned char _pad_0[0x1200];
    unsigned char receiveBuffer[0x18];        // 1200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long receivedLength;         // 1218  src: GUESS (medium)
};
static_assert(sizeof(Struct_141465af0_o1) == 0x1220, "Struct_141465af0_o1 layout");
}

namespace {
// Struct_141465af0_o2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465af0_o2 {
    unsigned char _pad_0[0x1200];
    unsigned long long receiveBegin;         // 1200  src: GUESS (medium)
    unsigned long long receiveEnd;         // 1208  src: GUESS (medium)
    unsigned char _pad_1210[0x10];
    unsigned char inlineReceive[0x8];  // 1220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
            unsigned short w = p->extendedLength;
            v7 = ((unsigned short (*)(unsigned short))sub_14146e8c0)(w);
        } else if (payloadLength == 0x7f) {
            v7 = ByteSwap64_6e830(*(unsigned long long*)&p->extendedLength);
            payloadStart = *(char**)&headerCopy + 0xA;
        } else {
            payloadStart = 0;
            v7 = 0;
        }
    } else {
        payloadStart = *(char**)&headerCopy + 2;
        v7 = payloadLength;
    }
    Struct_141465af0_o1* o1 = (Struct_141465af0_o1*)self->webSocket;
    unsigned long long unk1218 = o1->receivedLength;
    FixedVector_resize_6e500(&o1->receiveBuffer, v7 + unk1218);
    Struct_141465af0_o2* o2 = (Struct_141465af0_o2*)self->webSocket;
    unsigned long long unk1200 = o2->receiveBegin;
    if (unk1200 == o2->receiveEnd)
        unk1200 = (unsigned long long)&o2->inlineReceive;
    crt_memmove((void*)(unk1200 + unk1218), payloadStart, v7);
    headerCopy = _mm_loadu_si128((const __m128i*)frameHeader);
    void* o3 = self->webSocket;
    return WebSocket_ConsumeFrame(o3, &headerCopy);
}
