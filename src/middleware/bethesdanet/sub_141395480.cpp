// name: bnet::NotificationUser::UpdateReconnect  // src: GUESS (confidence: medium) (checks performance timer deadline and dispatches queued operation)
// Reconstructs sub_141395480: checks performance timer deadline and dispatches queued operation.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141395480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395480_a1 {
    unsigned char _pad_0[0x18];
    long long startTime;                    // 18  src: GUESS (low)
    long long nextTime;                    // 20  src: GUESS (low)
    unsigned char session[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char connection[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141395480_a1) == 0x58, "Struct_141395480_a1 layout");
}

extern "C" int64_t crt_Query_perf_frequency();  // 1415a6eea
extern "C" int64_t crt_Query_perf_counter();  // 1415a6ee4
extern "C" unsigned char sub_141305a90(char* a);
extern "C" char** std_shared_ptr_shared_ptr_FromAt18(char* a, void* out);  // 141305a30
extern "C" unsigned long long bnet_Session_GetNotifications(char* a);  // 141308a40
extern "C" void DestroyObject_98740(void*** a);  // 141398740
extern "C" void** bnet_NotificationUser_Connect_Locked(char* self, void** proxyOut, void** a3, void* a4);  // 141398b60
extern "C" void* bnet_MoveListNode_Locked(void* dest, void* a2);  // 14129a080
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80

extern "C" char off_141B00BF8[];
extern "C" char off_141AE7B00[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long use_count;
    volatile long weak_count;
};

struct SharedPtr {
    char* ptr;
    RefBlock* ref;
};

struct OutBuf {
    void* head[2];
    void* tail[5];
};

struct ReqBlock {
    void** vtbl;
    void* ptr;
    void (*dtor)(void***);
    void* body[15];
    void* str_buf;
    uint64_t str_cap;
    __m128i str_ext;
    char str_flag;
    char pad1[0x1FF];
    uint64_t f220;
    char f228;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int64_t sub_141395480(Struct_141395480_a1* self /* src: GUESS (medium) */) {
    int64_t result = (uint8_t)((char*)self)[0x11];
    if ((uint8_t)result)
        return result;

    int64_t freq = crt_Query_perf_frequency();
    int64_t count = crt_Query_perf_counter();
    result = 1000000000LL * (count / freq) + 1000000000LL * (count % freq) / freq - (int64_t)self->startTime;
    if ((int64_t)self->nextTime >= result)
        return result;

    self->nextTime = 0x7FFFFFFFFFFFFFFFLL;
    if (!sub_141305a90((char*)&self->session)) {
        return (*(int64_t (**)(char*, int64_t))(*(uint64_t*)self + 0x28))((char*)self, 0x3000000000001LL);
    }

    SharedPtr sp;
    char** sessionRef = std_shared_ptr_shared_ptr_FromAt18((char*)&self->session, &sp);
    char* notifications = (char*)bnet_Session_GetNotifications(*sessionRef);
    RefBlock* refBlock = sp.ref;
    if (refBlock) {
        if (_InterlockedExchangeAdd(&refBlock->use_count, -1) == 1) {
            refBlock->vtbl[0](refBlock);
            if (_InterlockedExchangeAdd(&refBlock->weak_count, -1) == 1) {
                refBlock->vtbl[1](refBlock);
            }
        }
    }

    ReqBlock req;
    req.body[1] = self;
    req.body[0] = off_141B00BF8;
    req.ptr = req.body;
    req.dtor = &DestroyObject_98740;
    req.body[12] = (void*)0xFFFFFFFFFFFFFFFFULL;
    req.body[14] = nullptr;
    req.str_buf = nullptr;
    req.str_cap = 0;
    req.str_ext = _mm_setzero_si128();
    req.str_flag = 0;
    req.f220 = 0;
    req.f228 = 0;
    req.vtbl = (void**)off_141AE7B00;

    void* zero_arg = nullptr;
    OutBuf out;
    void** connectResult = bnet_NotificationUser_Connect_Locked(notifications, out.head, &zero_arg, &req.vtbl);
    bnet_MoveListNode_Locked(&self->connection, connectResult);
    std_shared_ptr_dtor_84e80(out.tail);

    if (req.str_buf) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(req.str_buf);
        }
        _mm_storeu_si128((__m128i*)&req.str_buf, _mm_setzero_si128());
        *(uint64_t*)&req.str_ext = 0;
    }

    result = (int64_t)req.dtor;
    if (req.dtor) {
        req.dtor((void***)req.ptr);
    }
    return result;
}
