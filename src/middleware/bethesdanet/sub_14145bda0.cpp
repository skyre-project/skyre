// name: bnet::MakeSocketCallback  // src: GUESS (confidence: medium) (allocates 0x2C8 bytes and makes a callback with the function and an empty answer)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14145bda0_dst_sbo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145bda0_dst_sbo {
    unsigned char _pad_0[0x10];
    unsigned char inlineStore[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14145bda0_dst_sbo) == 0x18, "Struct_14145bda0_dst_sbo layout");
}

namespace {
// Struct_14145bda0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145bda0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    long long unk90;                    // 90
    unsigned char unk98[0x220];         // 98  src: SHAPE (embedded object: address only)
    long long unk2B8;                   // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_14145bda0_a2) == 0x2C8, "Struct_14145bda0_a2 layout");
}

namespace {
// Struct_14145bda0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145bda0_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    long long unk90;                    // 90
    unsigned char unk98[0x220];         // 98  src: SHAPE (embedded object: address only)
    long long unk2B8;                   // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_14145bda0_v4) == 0x2C8, "Struct_14145bda0_v4 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char vtbl_141b1cad0[];
extern "C" char vtbl_141b1cae8[];
extern "C" void* bnet_DeleteObject_5cbf0(void* p);  // 14145cbf0
extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long* bnet_OwnedPointer_assign_628e0(long long* self, long long* other);  // 1414628e0

namespace {
struct ScopedDeleter {
    long long ptr;
    void (*del)(long long);
    __forceinline ~ScopedDeleter() {
        if (del) del(ptr);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_14145bda0(long long* dest /* src: GUESS (medium) */, Struct_14145bda0_a2* object /* src: GUESS (low) */) {
    Struct_14145bda0_v4* newCallback = (Struct_14145bda0_v4*)g_bnet_ModDetails_dtor_pItem(0x2C8);
    newCallback->vtbl = vtbl_141b1cad0;
    Struct_14145bda0_dst_sbo* dst_sbo = (Struct_14145bda0_dst_sbo*)&newCallback->callback;
    ((long long*)dst_sbo)[0] = 0;
    ((long long*)dst_sbo)[1] = 0;
    long long* src_sbo = (long long*)&object->callback;
    if ((long long*)dst_sbo != src_sbo) {
        long long sourceCallable = src_sbo[0];
        if (sourceCallable && sourceCallable == (long long)(src_sbo + 2)) {
            {
                ScopedDeleter tmp;
                long long* cloned = (*(long long* (**)(long long, ScopedDeleter*, char*, unsigned int))(*(long long*)sourceCallable + 0x18))(
                    sourceCallable, &tmp, (char*)&dst_sbo->inlineStore, 0x60);
                bnet_OwnedPointer_assign_628e0((long long*)dst_sbo, cloned);
            }
            *(volatile long long*)&src_sbo[0];
            void (*function)(long long) = (void (*)(long long))src_sbo[1];
            src_sbo[1] = 0;
            long long count = src_sbo[0];
            src_sbo[0] = 0;
            if (function) {
                function(count);
                function(0);
            }
        } else {
            bnet_OwnedPointer_assign_628e0((long long*)dst_sbo, src_sbo);
        }
    }
    newCallback->unk78 = object->unk78;
    _mm_storeu_si128((__m128i*)&newCallback->unk80, _mm_loadu_si128((const __m128i*)&object->unk80));
    newCallback->unk90 = object->unk90;
    FixedString_FixedString_Move_60320((long long*)&newCallback->unk98, (long long*)&object->unk98);
    newCallback->unk2B8 = object->unk2B8;
    newCallback->unk2C0 = object->unk2C0;
    newCallback->vtbl = vtbl_141b1cae8;
    dest[0] = (long long)newCallback;
    dest[1] = (long long)&bnet_DeleteObject_5cbf0;
    return dest;
}
