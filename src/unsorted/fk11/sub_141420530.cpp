// name: SendFramedMessage  // src: GUESS (confidence: medium) (builds a 5-byte header tag 1, two htons'd ids plus payload, then dispatches the buffer via sub_14141)
// sub_141420530: builds a 5-byte framed payload header + body into a 512-byte small-buffer vector and dispatches it via sub_1414189c0.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_141420530_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141420530_a1;

// Opaque_141420530_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141420530_a2;

namespace {
struct PayloadView {
    const void* data;
    size_t size;
};

struct FixedVecByte;
}

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void* bnet_WebSocket_Send(void* socket, void* out, void* request, long long payload, long long payloadSize);  // 1414189c0
extern "C" void bnet_WebSocket_LogSentMessage(void* a1, unsigned short system, unsigned short message, unsigned long long contextId, const void* a5);  // 14141eb40
extern "C" void bnet_FixedVector_unsigned_char_512_resize(void* self, unsigned long long newSize);  // 141420eb0
extern "C" int crt_memcpy_s_21070(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141421070
extern "C" uint16_t sub_14146e810(uint16_t hostshort);

namespace {
struct FixedVecByte {
    uint8_t* heapBegin;
    uint8_t* heapEnd;
    size_t heapCap;
    size_t size;
    uint8_t fixedBuf[512];

    __forceinline FixedVecByte() : heapBegin(nullptr), heapEnd(nullptr), heapCap(0), size(0) {}

    __forceinline uint8_t* data() {
        return (heapBegin != heapEnd) ? heapBegin : fixedBuf;
    }

    __forceinline ~FixedVecByte() {
        uint8_t* b = heapBegin;
        uint8_t* e = heapEnd;
        if (b != e)
            e = b;
        heapEnd = e;
        size = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(b);
        }
    }
};

#pragma pack(push, 1)
struct FrameHeader {
    uint8_t tag;
    uint16_t f1;
    uint16_t f2;
};
#pragma pack(pop)
}

extern "C" void* sub_141420530(
    Opaque_141420530_a1* object /* src: GUESS (low) */,
    Opaque_141420530_a2* peer /* src: GUESS (low) */,
    uint16_t firstShort /* src: GUESS (low) */,
    uint16_t secondShort /* src: GUESS (low) */,
    const PayloadView* payloadView /* src: GUESS (low) */,
    long long extraA /* src: GUESS (low) */,
    long long extraB /* src: GUESS (low) */) {
    FrameHeader hdr;
    hdr.tag = 1;
    hdr.f1 = sub_14146e810(firstShort);
    hdr.f2 = sub_14146e810(secondShort);

    FixedVecByte buf;
    size_t payloadLen = payloadView->size;
    bnet_FixedVector_unsigned_char_512_resize(&buf, payloadLen + 5);

    crt_memcpy_s_21070(buf.data(), 5, &hdr, 5);
    crt_memcpy_s_21070(buf.data() + 5, payloadLen, payloadView->data, payloadLen);

    bnet_WebSocket_LogSentMessage(object, firstShort, secondShort, 0xFFFFFFFFFFFFFFFFULL, payloadView);

    __m128i view;
    PayloadView pv;
    pv.data = buf.data();
    pv.size = buf.size;
    view = _mm_loadu_si128((const __m128i*)&pv);

    bnet_WebSocket_Send(object, peer, &view, extraA, extraB);
    return peer;
}
