// name: bnet::ConnectJob::ConnectJob  // src: GUESS (confidence: low) (constructor: the task base, the subscription at +0x18 and the vtables 141b1cc68 and 141b1cca0, then a new reference to the shared argument)
// WebSocket outbound frame constructor (builds header, generates mask key, masks payload)
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_141461210_tls_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141461210_tls_base {
    unsigned char _pad_0[0x1A70];
    char* random;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141461210_tls_base) == 0x1A78, "Struct_141461210_tls_base layout");
}

namespace {
// Struct_141461210_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141461210_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    void* observable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x20];
    unsigned long long owner;           // 40  src: GUESS (low)
    unsigned long long ctrl;           // 48  src: GUESS (medium)
    unsigned long long unk50;           // 50
    unsigned char callback[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char operationProxy[0x28];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char frameBuffer[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141461210_a1) == 0x98, "Struct_141461210_a1 layout");
}

extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" void BSRandomMT_NextWord_AtOffset_0xb964(char* a);  // 1412fc5e0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" char* FixedVector_resize_ac8e0(unsigned long long* a1, unsigned long long a2, long long a3, long long a4);  // 1413ac8e0
extern "C" uint64_t ByteSwap64_6e780(uint64_t word);  // 14146e780
extern "C" void sub_14146e810();

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" char vtbl_141afd3e0[];
extern "C" char vtbl_141b1cc68[];
extern "C" char vtbl_141b1cca0[];

namespace {

struct SharedPtrArg {
    void* ptr;
    volatile long* ctrl;
    ~SharedPtrArg() {
        volatile long* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                (**(void(__fastcall***)(volatile long*))c)(c);
                if (_InterlockedExchangeAdd(c + 3, -1) == 1) {
                    (*(void(__fastcall**)(volatile long*))(*(uint64_t*)c + 8))(c);
                }
            }
        }
    }
};

struct Span128 {
    const uint8_t* ptr;
    uint64_t len;
};

__forceinline int SizeClass(uint64_t len) {
    int c = 0;
    if (len > 0x7D) {
        c = (len > 0xFFFF) ? 2 : 1;
    }
    return c;
}

}  // namespace

extern "C" void* sub_141461210(
    Struct_141461210_a1* operation /* src: GUESS (low) */,
    SharedPtrArg* sharedArg /* src: GUESS (low) */,
    const __m128i* bytes /* src: GUESS (low) */,
    uint8_t flag /* src: GUESS (medium) */,
    uint64_t* extraA /* src: GUESS (low) */,
    void* extraB /* src: GUESS (low) */) {
    operation->vtbl = vtbl_141afd3e0;
    operation->unk08 = 0;
    operation->unk10 = 0;
    bnet_Subscription_ctor(&operation->observable);

    operation->vtbl = vtbl_141b1cc68;
    operation->observable = vtbl_141b1cca0;
    operation->owner = 0;
    operation->ctrl = 0;

    volatile long* ctrl = sharedArg->ctrl;
    if (ctrl) {
        _InterlockedIncrement(ctrl + 2);
    }
    *(void**)&operation->owner = sharedArg->ptr;
    *(volatile long**)&operation->ctrl = sharedArg->ctrl;
    operation->unk50 = *extraA;

    (*(void(__fastcall**)(void*, char*))(*(uint64_t*)extraB + 0x18))(extraB, (char*)&operation->callback);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty((void**)&operation->operationProxy);

    uint64_t raw_len = ((const uint64_t*)bytes)[1];
    int sc1 = SizeClass(raw_len);
    uint64_t total_len;
    if (sc1 == 0) {
        total_len = raw_len + 6;
    } else if (sc1 == 1) {
        total_len = raw_len + 8;
    } else if (sc1 == 2) {
        total_len = raw_len + 14;
    } else {
        total_len = 0;
    }

    unsigned long long* buf_obj = (unsigned long long*)&operation->frameBuffer;
    extraA = buf_obj;
    buf_obj[0] = 0;
    buf_obj[1] = 0;
    buf_obj[2] = 0;
    buf_obj[3] = 0;
    FixedVector_resize_ac8e0(buf_obj, total_len, 0, 0);

    __m128i span_vec = _mm_loadu_si128(bytes);
    Span128 span;
    _mm_store_si128((__m128i*)&span, span_vec);

    uint8_t* data = (uint8_t*)buf_obj[0];
    if (data == (uint8_t*)buf_obj[1]) {
        data = (uint8_t*)(buf_obj + 4);
    }

    data[0] = flag | 0x80;
    uint64_t offset = 1;
    uint64_t len = span.len;
    int sc2 = SizeClass(len);

    if (sc2 == 0) {
        data[1] = (uint8_t)len | 0x80;
        offset = 2;
    } else if (sc2 == 1) {
        data[1] = 0xFE;
        uint16_t net16 = ((uint16_t(__fastcall*)(uint16_t))sub_14146e810)(len);
        uint8_t* dst = data + 2;
        if (!dst) {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        } else {
            *(uint16_t*)dst = net16;
        }
        offset = 4;
    } else if (sc2 == 2) {
        data[1] = 0xFF;
        uint64_t net64 = ByteSwap64_6e780(len);
        uint8_t* dst = data + 2;
        if (!dst) {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        } else {
            *(double*)dst = *(double*)&net64;
        }
        offset = 10;
    }

    Struct_141461210_tls_base* tls_base = (Struct_141461210_tls_base*)bnet_GetGlobalContext();
    uint32_t mask_key = ((uint32_t(__fastcall*)(char*))BSRandomMT_NextWord_AtOffset_0xb964)(tls_base->random);
    uint8_t* mask_dst = data + offset;
    if (!mask_dst) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        *(uint32_t*)mask_dst = mask_key;
    }

    offset += 4;
    if (len != 0) {
        span_vec = _mm_loadu_si128(bytes);
        _mm_store_si128((__m128i*)&span, span_vec);
        uint8_t* payload_dst = data + offset;
        ptrdiff_t src_delta = span.ptr - payload_dst;
        for (uint64_t i = 0; i < len; ++i) {
            uint8_t key_byte = ((uint8_t*)&mask_key)[i & 3];
            payload_dst[i] = payload_dst[i + src_delta] ^ key_byte;
        }
    }

    sharedArg->~SharedPtrArg();
    return operation;
}
