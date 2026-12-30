// name: bnet::NewWebSocketJob  // src: GUESS (confidence: medium) (allocates 0xFF8-byte object and initializes it via bnet::WebSocketJob::WebSocketJob)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14145e870: allocates 0xFF8-byte object and initializes it via sub_141460900
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" void* off_141B1DAA8;
extern "C" void* off_141AE7B00;

extern "C" void* bnet_WebSocketJob_ctor(char* self, uint64_t a2, uint64_t* a3, void* text, uint16_t a5, void* urlText, uint64_t* a7, uint64_t* a8, void* a9);  // 141460900
extern "C" void DestroyObject_6b720(void*** a);  // 14146b720

namespace {
struct Frame14145e870 {
    void* vtbl_ae7b00;
    void*** guard_target;
    void (*guard_fn)(void***);
    void* v23[15];
    uint64_t v24_lo;
    uint64_t v24_hi;
    uint64_t v25_lo;
    uint64_t v25_hi;
    char v26;
    char pad[0x1FF];
    uint64_t v27;
    char v28;

    ~Frame14145e870() {
        if (v24_lo) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr((void*)v24_lo);
            }
            v24_lo = 0;
            v24_hi = 0;
            v25_lo = 0;
        }
        if (guard_fn) {
            guard_fn(guard_target);
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_14145e870(
    uint64_t* config /* src: GUESS (low) */,
    uint64_t* session /* src: GUESS (low) */,
    void** a3,
    uint16_t* port /* src: GUESS (low) */,
    void** host /* src: GUESS (low) */,
    __m128* flags /* src: GUESS (low) */,
    uint64_t* callbacks /* src: GUESS (low) */,
    uint64_t* options /* src: GUESS (low) */) {
    char* mem = (char*)g_bnet_ModDetails_dtor_pItem(0xFF8);
    uint64_t timeout = *options;

    Frame14145e870 frame;
    frame.v23[1] = (void*)timeout;
    frame.v23[0] = &off_141B1DAA8;
    frame.guard_target = (void***)frame.v23;
    frame.guard_fn = &DestroyObject_6b720;
    frame.v23[12] = (void*)~0ULL;
    frame.v23[13] = 0;
    frame.v24_lo = 0;
    frame.v25_lo = 0;
    frame.v25_hi = 0;
    frame.v26 = 0;
    frame.v23[14] = 0;
    frame.v27 = 0;
    frame.v28 = 0;
    frame.vtbl_ae7b00 = &off_141AE7B00;

    __m128 flagsCopy = _mm_loadu_ps((const float*)flags);
    uint64_t sessionRef[2] = {0, 0};

    uint64_t rc = session[1];
    if (rc) {
        _InterlockedIncrement((volatile long*)(rc + 8));
        rc = session[1];
    }
    sessionRef[0] = session[0];
    sessionRef[1] = rc;

    void* res = bnet_WebSocketJob_ctor(
        mem,
        *config,
        sessionRef,
        *a3,
        *port,
        *host,
        (uint64_t*)&flagsCopy,
        callbacks,
        &frame.vtbl_ae7b00);

    return res;
}
