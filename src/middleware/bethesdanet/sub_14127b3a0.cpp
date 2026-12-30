// name: BSPlatform::BSTitleStorage::BSTitleStorage  // src: GUESS (confidence: low) (Initialises a BNet callback-holder object: config defaults, sub-init calls, and up to two registered lambda callbacks)
// Initialises a BNet callback-holder object: config defaults, sub-init calls, and up to two registered lambda callbacks.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127b3a0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127b3a0_rbx {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14127b3a0_rbx) == 0x18, "Struct_14127b3a0_rbx layout");
}

namespace {
// Struct_14127b3a0_DAT_1431e0138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14127b3a0_DAT_1431e0138 {
    unsigned char _pad_0[0x10];
    unsigned int platformKind;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14127b3a0_DAT_1431e0138) == 0x14, "Struct_14127b3a0_DAT_1431e0138 layout");
}

namespace {
// Struct_14127b3a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127b3a0_a1 {
    void* backend;                        // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long poolSize;           // 18  src: GUESS (low)
    unsigned long long chunkSize;           // 20  src: GUESS (low)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x3C];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    unsigned char unk80;  // 80
    unsigned char _pad_81[0x7];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14127b3a0_a1) == 0x90, "Struct_14127b3a0_a1 layout");
}

extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void bnet_TitleStorage_Get(char* a, unsigned int b, int c, int d, void* e);  // 14127bbb0

extern "C" unsigned int DAT_1420d4fb0;
extern "C" unsigned int DAT_1420d4fc8;
extern "C" char* DAT_1431e0138;
extern "C" char DAT_141ad1a18[];
extern "C" char DAT_141ad1a50[];

namespace {
struct FuncImpl {
    void* vt;
    char* cap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14127b3a0(Struct_14127b3a0_a1* self /* src: GUESS (medium) */, void* backend /* src: GUESS (medium) */) {
    try {
        self->backend = backend;
        self->unk08 = 0;
        self->unk10 = 0;
        unsigned int poolSize = DAT_1420d4fb0;
        if (!poolSize)
            poolSize = 0x3200000;
        self->poolSize = poolSize;
        unsigned int chunkSize = DAT_1420d4fc8;
        if (!chunkSize)
            chunkSize = 0x100000;
        self->chunkSize = chunkSize;
        self->unk28 = 0xFFFFFFFFu;
        self->unk68 = 0;
        self->unk70 = 0;
        self->unk78 = 0;
        self->unk80 = 1;
        Struct_14127b3a0_rbx* rbx = (Struct_14127b3a0_rbx*)&self->unk88;
        BSTArrayHeapAllocator_ctor((char*)rbx);
        BSTArrayBase_ctor((char*)&rbx->count);
        alignas(8) unsigned char f1_ff[0x40];  // frame_fix: retail frame object v6 (f1), class 25
        typedef FuncImpl f1_ff_t;
        f1_ff_t& f1 = *reinterpret_cast<f1_ff_t*>(f1_ff + 0x0);
        f1.vt = std_Func_impl_no_alloc_lambda_0953dfb8f7118e3584490d219265f7c4_void_BSPlatform_BNetResult_std_shared_ptr_unsig;
        f1.cap = (char*)self;
        *(void**)((char*)&f1 + 0x38) = &f1;  // frame_fix: std::function _Impl -> its own storage
        bnet_TitleStorage_Get((char*)self, 0x20, 0, 0, &f1);
        if (((Struct_14127b3a0_DAT_1431e0138*)g_pBSPlatform_BSBethesdaPlatform)->platformKind == 3) {
            alignas(8) unsigned char f2_ff[0x40];  // frame_fix: retail frame object v6 (f2), class 25
            typedef FuncImpl f2_ff_t;
            f2_ff_t& f2 = *reinterpret_cast<f2_ff_t*>(f2_ff + 0x0);
            f2.vt = std_Func_impl_no_alloc_lambda_3422424728f1eecb457ac27802457a3c_void_BSPlatform_BNetResult_std_shared_ptr_unsig;
            f2.cap = (char*)self;
            *(void**)((char*)&f2 + 0x38) = &f2;  // frame_fix: std::function _Impl -> its own storage
            bnet_TitleStorage_Get((char*)self, 0xD, 0, 0, &f2);
        }
    } catch (...) {
        throw;
    }
    return (char*)self;
}
