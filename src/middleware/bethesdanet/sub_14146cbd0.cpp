// name: bnet::WebSocketJob::OnCloseFrame  // src: GUESS (confidence: high) (WebSocket close frame handler and connection state cleanup)
// sub_14146cbd0: WebSocket close frame handler and connection state cleanup
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14146cbd0_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14146cbd0_unk60 {
    unsigned char _pad_0[0x108];
    unsigned long long resultCode;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146cbd0_unk60) == 0x110, "Struct_14146cbd0_unk60 layout");
}

namespace {
// Struct_14146cbd0_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146cbd0_raw {
    unsigned char _pad_0[0x2];
    unsigned short extendedLength;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146cbd0_raw) == 0x4, "Struct_14146cbd0_raw layout");
}

namespace {
// Struct_14146cbd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146cbd0_a1 {
    unsigned char _pad_0[0x40];
    void* receiveBuffer;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x10];
    unsigned char jobQueues[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long operation;                    // 60  src: GUESS (medium)
    long long deleter;                    // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146cbd0_a1) == 0x70, "Struct_14146cbd0_a1 layout");
}

extern "C" void FixedString_Append_71060(long long* self, const char* src, unsigned long long n);  // 141271060
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" __int64 WebSocket_ConsumeFrame(__int64* self, __int64 frame);  // 141465510
extern "C" void sub_14146e8c0();
extern "C" void crt_report_rangecheckfailure(void);  // 1415a8630
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" unsigned long long ByteSwap64_6e830(unsigned long long x);  // 14146e830
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void bnet_SetCloseEvent(void* self, void* event);  // 14145f980

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" char DAT_141b58020[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

__forceinline uint16_t call_ntohs(uint16_t val) {
    return ((unsigned short(__fastcall*)(unsigned short))(void*)sub_14146e8c0)(val);
}

struct StrBuf {
    long long d0;
    long long d1;
    long long d2;
    long long d3;
    char d4;

    __forceinline StrBuf() : d0(0), d2(0), d3(0), d4(0) {
        d1 = 0;
    }
    __forceinline ~StrBuf() {
        if (d0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr((void*)d0);
        }
    }
};

struct CloseEvent {
    uint64_t f0;
    uint64_t f1;
    uint16_t code;
    StrBuf reason;

    __forceinline CloseEvent(uint16_t c, const char* s) : f0(0), f1(0), code(c), reason() {
        unsigned long long len = bnet_StringLength(s);
        FixedString_Append_71060(&reason.d0, s, len);
    }
};

struct PtrPair {
    long long ptr;
    long long deleter;

    __forceinline ~PtrPair() {
        if (deleter) {
            ((void(__fastcall*)(long long))deleter)(ptr);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14146cbd0(Struct_14146cbd0_a1* self /* src: GUESS (medium) */, __m128i* frameRef /* src: GUESS (medium) */) {
    __m128i frameCopy = _mm_loadu_si128(frameRef);
    Struct_14146cbd0_raw* raw = (Struct_14146cbd0_raw*)*(uint8_t**)frameRef;
    uint8_t len_byte = ((uint8_t*)raw)[1] & 0x7F;

    const uint16_t* payload = nullptr;
    uint64_t payload_len = 0;

    if (len_byte <= 0x7D) {
        payload = (const uint16_t*)(*(char**)&frameCopy + 2);
        payload_len = len_byte;
    } else if (len_byte == 0x7E) {
        payload_len = call_ntohs(raw->extendedLength);
        payload = (const uint16_t*)(*(char**)&frameCopy + 4);
    } else if (len_byte == 0x7F) {
        payload_len = ByteSwap64_6e830(*(const uint64_t*)((uint8_t*)raw + 2));
        payload = (const uint16_t*)(*(char**)&frameCopy + 10);
    }

    ((Struct_14146cbd0_unk60*)self->operation)->resultCode = 0x2000000000013ULL;

    StrBuf unused_str;

    const char* reason_src;
    size_t reason_len;
    if (payload_len < 3) {
        reason_src = str_Empty_19;
        reason_len = bnet_StringLength(str_Empty_19);
    } else {
        reason_src = (const char*)(payload + 1);
        reason_len = payload_len - 2;
    }

    uint16_t status_code;
    if (payload_len < 2) {
        status_code = 1000;
    } else {
        uint16_t net_code;
        if (payload) {
            net_code = *payload;
        } else {
            net_code = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        status_code = call_ntohs(net_code);
    }

    char buf[80];
    memset(buf, 0, sizeof(buf));
    if (reason_len >= 0x4F) {
        reason_len = 0x4F;
    }
    if (reason_len != 0) {
        if (reason_src) {
            memcpy(buf, reason_src, reason_len);
        } else {
            memset(buf, 0, reason_len);
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
    }
    if (reason_len >= 0x50) {
        crt_report_rangecheckfailure();
    }
    buf[reason_len] = 0;

    {
        CloseEvent ev(status_code, buf);
        bnet_SetCloseEvent((void*)self->operation, &ev);
    }

    frameCopy = _mm_loadu_si128(frameRef);
    WebSocket_ConsumeFrame((long long*)self->receiveBuffer, (__int64)&frameCopy);

    {
        PtrPair tmp;
        tmp.ptr = self->operation;
        tmp.deleter = self->deleter;
        self->operation = 0;
        self->deleter = 0;
        bnet_JobQueueSet_Push_dd9e0((char**)&self->jobQueues, &tmp.ptr);
    }
}
