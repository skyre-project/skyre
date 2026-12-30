// name: BethesdaNet::MakeSharedRequestResult  // src: GUESS (confidence: low) (allocates a ref-counted block like std::make_shared, builds its object through sub_141481210 with a temporary request holding a callable)
// sub_14145fec0: allocates a 0x30-byte shared control block with its object inside, builds the object from a1+0x18 and z
// with a temporary callable request, destroys the request and returns the (object, control block) pair in out.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// the shared pointer pair the function fills; src: SHAPE (two qwords: object, control block)
struct Struct_14145fec0_pair {
    void* object;                       // 00  // src: GUESS (confidence: high) (block + 0x10)
    void* control;                      // 08  // src: GUESS (confidence: high) (the allocated block)
};
static_assert(sizeof(Struct_14145fec0_pair) == 0x10, "Struct_14145fec0_pair layout");

// the allocated control block with its object; src: SHAPE (unk<offset>)
struct Struct_14145fec0_block {
    void* vtbl;                         // 00
    int uses;                           // 08  // src: GUESS (confidence: high) (set to 1, shared count)
    int weaks;                          // 0C  // src: GUESS (confidence: high) (set to 1, weak count)
    void* objectVtbl;                   // 10
    void* objectVtbl2;                  // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_14145fec0_block) == 0x30, "Struct_14145fec0_block layout");
static_assert(offsetof(Struct_14145fec0_block, unk20) == 0x20, "unk20");

// the temporary request on the stack; src: SHAPE (unk<offset>)
struct Struct_14145fec0_request {
    void* vtbl;                         // 00
    void* callable;                     // 08  // src: GUESS (confidence: medium) (points at unk18, passed to destroy)
    void (*destroy)(void*);             // 10  // src: GUESS (confidence: medium) (called with callable at the end)
    void* callableVtbl;                 // 18
    void* callableValue;                // 20
    unsigned char _pad_28[0x50];
    long long unk78;  // 78
    unsigned char _pad_80[0x8];
    long long unk88;                    // 88
    void* buffer;                       // 90  // src: GUESS (confidence: medium) (freed through the free hook)
    long long unk98;                    // 98
    long long unkA0;                    // A0
    long long unkA8;                    // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x1FF];
    long long unk2B0;                   // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x7];
};
static_assert(sizeof(Struct_14145fec0_request) == 0x2C0, "Struct_14145fec0_request layout");
static_assert(offsetof(Struct_14145fec0_request, unk78) == 0x78, "unk78");
static_assert(offsetof(Struct_14145fec0_request, buffer) == 0x90, "buffer");
static_assert(offsetof(Struct_14145fec0_request, unkB0) == 0xB0, "unkB0");
static_assert(offsetof(Struct_14145fec0_request, unk2B0) == 0x2B0, "unk2B0");
static_assert(offsetof(Struct_14145fec0_request, unk2B8) == 0x2B8, "unk2B8");
}

extern "C" void* (*DAT_143356368)(size_t size);  // allocator hook; src: GUESS (confidence: medium)
extern "C" void (*DAT_143356370)(void* p);  // free hook; src: GUESS (confidence: medium)
extern "C" volatile long long DAT_143356640;  // live object counter; src: GUESS (confidence: low)

extern "C" void* vtbl_141b1d838[];
extern "C" void* vtbl_141b1dc28[];
extern "C" void* vtbl_141b1ca78[];
extern "C" void* vtbl_141b1c828[];
extern "C" void* vtbl_141b1c918[];
extern "C" void* vtbl_141b1c920[];
extern "C" void* vtbl_141b1c970[];

extern "C" void DestroyObject_6b750(void* callable);  // 14146b750: destroys it
extern "C" void sub_141481210(void* object, void* source, void* z, void* request);

extern "C" Struct_14145fec0_pair* sub_14145fec0(Struct_14145fec0_pair* out /* src: GUESS (high) */, void* tag /* src: GUESS (low) */,
                                                char* source /* src: GUESS (low) */, void* z /* src: GUESS (low) */,
                                                void** pA1 /* src: GUESS (low) */) {
    (void)tag;
    void* memory = g_bnet_ModDetails_dtor_pItem(0x30);
    volatile Struct_14145fec0_block* block = (volatile Struct_14145fec0_block*)memory;
    block->uses = 1;
    block->weaks = 1;
    block->vtbl = vtbl_141b1d838;
    block->objectVtbl = nullptr;
    block->objectVtbl2 = nullptr;
    block->unk20 = nullptr;
    block->unk28 = nullptr;

    Struct_14145fec0_request request;
    request.callableValue = *pA1;
    request.callableVtbl = vtbl_141b1dc28;
    request.callable = &request.callableVtbl;
    request.destroy = DestroyObject_6b750;
    request.unk78 = -1;
    request.unk88 = 0;
    request.buffer = nullptr;
    request.unkA0 = 0;
    request.unkA8 = 0;
    request.unkB0 = 0;
    request.unk98 = 0;
    request.unk2B0 = 0;
    request.unk2B8 = 0;
    request.vtbl = vtbl_141b1ca78;

    block->objectVtbl = vtbl_141b1c828;
    block->objectVtbl2 = vtbl_141b1c918;
    _InterlockedExchangeAdd64(&g_bnet_SecureSocketCount, 1);
    block->objectVtbl = vtbl_141b1c920;
    block->objectVtbl2 = vtbl_141b1c970;

    Struct_14145fec0_block* plain = (Struct_14145fec0_block*)memory;
    sub_141481210(&plain->unk20, source + 0x18, z, &request);

    if (request.buffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(request.buffer);
        request.buffer = nullptr;
        request.unk98 = 0;
        request.unkA0 = 0;
    }
    if (request.destroy)
        request.destroy(request.callable);

    out->object = &plain->objectVtbl;
    out->control = memory;
    return out;
}
