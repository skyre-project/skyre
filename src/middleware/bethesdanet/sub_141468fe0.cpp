// name: bnet::MakeSocketCallback_Move_0x2C0  // src: GUESS (confidence: medium) (heap move-construct 0x2C0-byte object into unique_ptr)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141468fe0: heap move-construct 0x2C0-byte object into unique_ptr
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141468fe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468fe0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;           // 88
    unsigned char unk90[0x220];         // 90  src: SHAPE (embedded object: address only)
    unsigned long long unk2B0;          // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x7];
};
static_assert(sizeof(Struct_141468fe0_a1) == 0x2C0, "Struct_141468fe0_a1 layout");
}

namespace {
// Struct_141468fe0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468fe0_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;           // 88
    unsigned char unk90[0x220];         // 90  src: SHAPE (embedded object: address only)
    unsigned long long unk2B0;          // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x7];
};
static_assert(sizeof(Struct_141468fe0_v4) == 0x2C0, "Struct_141468fe0_v4 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" char vtbl_141b1ca60[];
extern "C" char vtbl_141b1ca78[];
extern "C" long long* bnet_OwnedPointer_assign_62870(long long* self, long long* other);  // 141462870
extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" void* bnet_DeleteObject_5cbb0(void* callback);  // 14145cbb0

namespace {
struct TempCleanup {
    long long val;
    void (*fn)(long long);
    __forceinline ~TempCleanup() {
        if (fn)
            fn(val);
        val = 0;
    }
};

struct FuncMember {
    long long ptr;
    void (*deleter)(long long);
    char storage[0x60];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_141468fe0(Struct_141468fe0_a1* self /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (medium) */) {
    Struct_141468fe0_v4* newCallback = (Struct_141468fe0_v4*)g_bnet_ModDetails_dtor_pItem(0x2C0);
    newCallback->vtbl = vtbl_141b1ca60;

    FuncMember* dst_fn = (FuncMember*)&newCallback->callback;
    dst_fn->ptr = 0;
    dst_fn->deleter = nullptr;

    FuncMember* src_fn = (FuncMember*)&self->callback;
    if (dst_fn != src_fn) {
        long long sourceCallable = src_fn->ptr;
        if (sourceCallable && (char*)sourceCallable == src_fn->storage) {
            {
                TempCleanup tmp;
                typedef long long* (*CloneFn)(long long, TempCleanup*, char*, long long);
                CloneFn clone_fn = *(CloneFn*)(*(char**)sourceCallable + 0x18);
                long long* clonedCallable = clone_fn(sourceCallable, &tmp, dst_fn->storage, 0x60);
                bnet_OwnedPointer_assign_62870(&dst_fn->ptr, clonedCallable);
            }
            void (*deleter)(long long) = src_fn->deleter;
            src_fn->deleter = nullptr;
            long long count = src_fn->ptr;
            src_fn->ptr = 0;
            if (deleter) {
                deleter(count);
                if (deleter)
                    deleter(0);
            }
        } else {
            bnet_OwnedPointer_assign_62870(&dst_fn->ptr, &src_fn->ptr);
        }
    }

    newCallback->unk78 = self->unk78;
    newCallback->unk88 = self->unk88;
    FixedString_FixedString_Move_60320((long long*)&newCallback->unk90, (long long*)&self->unk90);
    newCallback->unk2B0 = self->unk2B0;
    newCallback->unk2B8 = self->unk2B8;
    newCallback->vtbl = vtbl_141b1ca78;

    out[0] = (uint64_t)newCallback;
    out[1] = (uint64_t)&bnet_DeleteObject_5cbb0;
    return out;
}
