// name: bnet::Notifications::MakeListSystemRequest  // src: GUESS (confidence: low) (construct 0x4D0 task state and 0x23040 owner into output unique_ptr)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14141b470: construct 0x4D0 task state and 0x23040 owner into output unique_ptr
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14141b470_rcx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141b470_rcx_2 {
    unsigned char _pad_0[0x20];
    unsigned char deleter[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14141b470_rcx_2) == 0x28, "Struct_14141b470_rcx_2 layout");
}

namespace {
// Struct_14141b470_rcx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141b470_rcx {
    unsigned char _pad_0[0x8];
    unsigned long long sessionId;           // 08  src: GUESS (low)
    unsigned long long time;           // 10  src: GUESS (low)
    void* callbackTarget;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14141b470_rcx) == 0x20, "Struct_14141b470_rcx layout");
}

namespace {
// Struct_14141b470_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b470_v13 {
    void* unk00;                        // 00
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStore[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long downloadParams;           // 98  src: GUESS (low)
    unsigned char _pad_A0[0x8];
    unsigned long long unkA8;           // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x207];
    unsigned long long unk2B8;          // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2C1[0x1FF];
    unsigned long long unk4C0;          // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14141b470_v13) == 0x4D0, "Struct_14141b470_v13 layout");
}

extern "C" const char* bnet_Session_GetText_Locked_08c10(char* self);  // 141308c10
extern "C" void* bnet_DeleteObject_899b0(void* p);  // 1413899b0
extern "C" void bnet_DeleteObject_8bad0(void* p);  // 14138bad0
extern "C" unsigned long long* SystemNotificationsRequest_ctor(unsigned long long* self, unsigned long long token, void* systems, unsigned long long* callback);  // 141415e60
extern "C" void DestroyObject_1b8a0(void*** a);  // 14141b8a0

extern "C" char off_141B00498[];
extern "C" char off_141B123B8[];
extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct ScopedPair {
    void* ptr;
    void (*del)(void*);
    ~ScopedPair() {
        if (del)
            del(ptr);
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_14141b470(
    uint64_t sessionId /* src: GUESS (medium) */,
    uint64_t* out /* src: GUESS (medium) */,
    char* object /* src: GUESS (low) */,
    __m128* systemsPtr /* src: GUESS (medium) */,
    uint64_t* timestamp /* src: GUESS (medium) */,
    void* locker /* src: GUESS (medium) */) {
    uint64_t savedTime = *timestamp;
    ScopedPair scopedPair;
    (*(void (**)(void*, ScopedPair*))(*(char**)locker + 0x20))(locker, &scopedPair);

    const char* text = bnet_Session_GetText_Locked_08c10(object);

    void* heldPtr = scopedPair.ptr;
    void (*d0)(void*) = scopedPair.del;
    scopedPair.ptr = nullptr;
    scopedPair.del = nullptr;

    Struct_14141b470_v13* request = (Struct_14141b470_v13*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    char* rdx = (char*)&request->callback;
    Struct_14141b470_rcx* rcx = (Struct_14141b470_rcx*)&request->inlineStore;
    rcx->sessionId = sessionId;
    rcx->time = savedTime;
    rcx->callbackTarget = heldPtr;
    *(void (**)(void*))((Struct_14141b470_rcx_2*)rcx)->deleter = d0;
    *(void**)rcx = off_141B123B8;
    *(void**)rdx = rcx;
    *(void (**)(void***))(rdx + 0x8) = DestroyObject_1b8a0;

    request->unk78 = ~0ULL;
    request->unk80 = 0;
    request->unk88 = 0;
    request->unk90 = 0;
    request->downloadParams = ~0ULL;
    request->unkA8 = 0;
    request->unkB0 = 0;
    request->unk2B8 = 0;
    request->unk2C0 = 0;
    request->unk4C0 = 0;
    request->unk4C8 = 0;
    request->unk00 = off_141B00498;

    ScopedPair requestGuard;
    requestGuard.ptr = request;
    requestGuard.del = bnet_DeleteObject_8bad0;

    unsigned long long* notifyRequest = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x23040);
    __m128 systemsCopy = _mm_loadu_ps((const float*)systemsPtr);
    out[0] = (uint64_t)SystemNotificationsRequest_ctor(notifyRequest, (unsigned long long)text, &systemsCopy, (unsigned long long*)&requestGuard);
    out[1] = (uint64_t)bnet_DeleteObject_899b0;

    if (requestGuard.del)
        requestGuard.del(requestGuard.ptr);
    requestGuard.ptr = nullptr;
    requestGuard.del = nullptr;

    return out;
}
