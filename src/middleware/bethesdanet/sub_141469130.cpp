// name: bnet::MakeSocketCallback_Move_0x2C8  // src: GUESS (confidence: medium) (heap move-construct 0x2C8-byte object into unique_ptr)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141469130: heap move-construct 0x2C8-byte object into unique_ptr
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141469130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469130_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned long long unk90;           // 90
    unsigned char unk98[0x220];         // 98  src: SHAPE (embedded object: address only)
    unsigned long long unk2B8;          // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_141469130_a1) == 0x2C8, "Struct_141469130_a1 layout");
}

namespace {
// Struct_141469130_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469130_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned long long unk90;           // 90
    unsigned char unk98[0x220];         // 98  src: SHAPE (embedded object: address only)
    unsigned long long unk2B8;          // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_141469130_v4) == 0x2C8, "Struct_141469130_v4 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" char vtbl_141b1cad0[];
extern "C" char vtbl_141b1cae8[];
extern "C" long long* bnet_OwnedPointer_assign_628e0(long long* self, long long* other);  // 1414628e0
extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" void* bnet_DeleteObject_5cbf0(void* p);  // 14145cbf0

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
extern "C" uint64_t* sub_141469130(Struct_141469130_a1* self /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (medium) */) {
    Struct_141469130_v4* newCallback = (Struct_141469130_v4*)g_bnet_ModDetails_dtor_pItem(0x2C8);
    newCallback->vtbl = vtbl_141b1cad0;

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
                bnet_OwnedPointer_assign_628e0(&dst_fn->ptr, clonedCallable);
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
            bnet_OwnedPointer_assign_628e0(&dst_fn->ptr, &src_fn->ptr);
        }
    }

    newCallback->unk78 = self->unk78;
    _mm_storeu_si128((__m128i*)&newCallback->unk80, _mm_loadu_si128((const __m128i*)&self->unk80));
    newCallback->unk90 = self->unk90;
    FixedString_FixedString_Move_60320((long long*)&newCallback->unk98, (long long*)&self->unk98);
    newCallback->unk2B8 = self->unk2B8;
    newCallback->unk2C0 = self->unk2C0;
    newCallback->vtbl = vtbl_141b1cae8;

    out[0] = (uint64_t)newCallback;
    out[1] = (uint64_t)&bnet_DeleteObject_5cbf0;
    return out;
}
