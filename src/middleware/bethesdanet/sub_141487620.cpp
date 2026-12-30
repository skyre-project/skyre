// name: bnet::SecureSocket::StreamTask::NewWrite  // src: GUESS (confidence: low) (allocates 0xA0-byte object, initializes via BSFaceGenKeyframe::BSFaceGenKeyframe, and registers at a1+0x18)
// sub_141487620: allocates 0xA0-byte object, initializes via sub_141480ca0, and registers at a1+0x18
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141487620_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141487620_a1 {
    unsigned char _pad_0[0x18];
    unsigned char queue[0x130];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk148;                   // 148
    long long unk150;                   // 150
    unsigned char _pad_158[0x8];
    long long unk160;                   // 160
    long long unk168;                   // 168
};
static_assert(sizeof(Struct_141487620_a1) == 0x170, "Struct_141487620_a1 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" char off_141B21320[];
extern "C" char off_141B20C80[];
extern "C" void DestroyObject_86c60(void*** a);  // 141486c60
extern "C" void* bnet_DeleteObject_8be50(void* p);  // 14138be50
extern "C" __int64 sub_141480ca0(
    void* mem,
    __int64 a2,
    __int64 a3,
    __int64 a4,
    __int64 a5,
    __int64* out,
    void* wrap);

namespace {
struct StackWrap7620 {
    void* vtbl;                         // +0x00 (rsp+0x70 / rbp-0x90)
    void*** pInner;                     // +0x08 (rsp+0x78 / rbp-0x88)
    void (*dtorFn)(void***);            // +0x10 (rsp+0x80 / rbp-0x80)
    void* innerVtbl;                    // +0x18 (rsp+0x88 / rbp-0x78)
    __int64 owner;                      // +0x20 (rsp+0x90 / rbp-0x70)
    char pad28[0x50];                   // +0x28..+0x77 (rbp-0x68..rbp-0x19)
    uint64_t negOne;                    // +0x78 (rbp-0x18)
    char inlineBuf[0x40];               // +0x80..+0xBF (rbp-0x10..rbp+0x2F)
    int fieldC0;                        // +0xC0 (rbp+0x30)
    int fieldC4;                        // +0xC4 (rbp+0x34)
    char* bufInlinePtr;                 // +0xC8 (rbp+0x38)
    uint64_t zeroD0;                    // +0xD0 (rbp+0x40)
    void* heapBuf;                      // +0xD8 (rbp+0x48)
    uint64_t zeroE0;                    // +0xE0 (rbp+0x50)
    uint64_t zeroE8;                    // +0xE8 (rbp+0x58)
    uint64_t zeroF0;                    // +0xF0 (rbp+0x60)
    char zeroF8;                        // +0xF8 (rbp+0x68)
    char padF9[0x1FF];                  // +0xF9..+0x2F7
    uint64_t zero2F8;                   // +0x2F8 (rbp+0x268)
    char zero300;                       // +0x300 (rbp+0x270)

    __forceinline StackWrap7620(__int64 a1) {
        owner = a1;
        innerVtbl = off_141B21320;
        pInner = (void***)&innerVtbl;
        dtorFn = &DestroyObject_86c60;
        negOne = 0xFFFFFFFFFFFFFFFFull;
        fieldC0 = 0;
        fieldC4 = 4;
        bufInlinePtr = inlineBuf;
        zeroD0 = 0;
        heapBuf = nullptr;
        zeroE8 = 0;
        zeroF0 = 0;
        zeroF8 = 0;
        zeroE0 = 0;
        zero2F8 = 0;
        zero300 = 0;
        vtbl = off_141B20C80;
    }

    __forceinline ~StackWrap7620() {
        if (heapBuf) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(heapBuf);
            }
            heapBuf = nullptr;
            zeroE0 = 0;
            zeroE8 = 0;
        }
        if (dtorFn) {
            dtorFn(pInner);
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_141487620(Struct_141487620_a1* self /* src: GUESS (medium) */) {
    __int64 resultSlot = 0;
    __int64 unk168 = self->unk168;
    __int64 unk160 = self->unk160;
    __int64 unk150 = self->unk150;
    __int64 unk148 = self->unk148;
    void* mem = g_bnet_ModDetails_dtor_pItem(0xA0);
    __int64 res;
    {
        StackWrap7620 wrap(((__int64)self));
        res = sub_141480ca0(mem, unk148, unk150, unk160, unk168, &resultSlot, &wrap);
    }
    void* pair[2];
    pair[0] = (void*)res;
    pair[1] = (void*)&bnet_DeleteObject_8be50;
    void* target = &self->queue;
    return (*(__int64 (**)(void*, void**))(*(void**)target))(target, pair);
}
