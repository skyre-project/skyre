// name: bnet::MakeSecureSocketCallback  // src: GUESS (confidence: medium) (allocates 0x308-byte task object, move-constructs fields from a1, and returns unique pointer in a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_141485a10: allocates 0x308-byte task object, move-constructs fields from a1, and returns unique pointer in a2.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141485a10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485a10_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStore[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    unsigned char securityBuffers[0x50];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unkD0;                    // D0
    unsigned char unkD8[0x220];         // D8  src: SHAPE (embedded object: address only)
    long long unk2F8;                   // 2F8
    unsigned char unk300;               // 300
    unsigned char _pad_301[0x7];
};
static_assert(sizeof(Struct_141485a10_a1) == 0x308, "Struct_141485a10_a1 layout");
}

namespace {
// Struct_141485a10_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485a10_v4 {
    void* unk00;                        // 00
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStore[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    unsigned char securityBuffers[0x50];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unkD0;                    // D0
    unsigned char unkD8[0x220];         // D8  src: SHAPE (embedded object: address only)
    long long unk2F8;                   // 2F8
    unsigned char unk300;               // 300
    unsigned char _pad_301[0x7];
};
static_assert(sizeof(Struct_141485a10_v4) == 0x308, "Struct_141485a10_v4 layout");
}

extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" void* bnet_DeleteObject_7dde0(void* p);  // 14147dde0
extern "C" long long* bnet_std_Functional_assign_82090(long long* dest, long long* source);  // 141482090
extern "C" void bnet_SecureSocket_SecurityBuffers_ctor(void* dst, void* src);  // 141480c10

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char off_141B20C68[];
extern "C" char off_141B20C80[];

namespace {
struct TempPtr {
    long long ptr;
    void (*del)(long long);
    __forceinline ~TempPtr() {
        if (del) {
            del(ptr);
        }
    }
};
}  // namespace

extern "C" long long* sub_141485a10(Struct_141485a10_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Struct_141485a10_v4* newCallback = (Struct_141485a10_v4*)g_bnet_ModDetails_dtor_pItem(0x308);
    newCallback->unk00 = off_141B20C68;
    long long* dstFn = (long long*)&newCallback->callback;
    dstFn[0] = 0;
    dstFn[1] = 0;
    long long* srcFn = (long long*)&self->callback;
    if (dstFn != srcFn) {
        long long sourceCallable = srcFn[0];
        if (sourceCallable && (char*)sourceCallable == (char*)&self->inlineStore) {
            TempPtr tmp;
            long long* movedCallable = (*(long long* (**)(long long, long long*, char*, unsigned int))(*(long long*)sourceCallable + 0x18))(
                sourceCallable, &tmp.ptr, (char*)&newCallback->inlineStore, 0x60);
            bnet_std_Functional_assign_82090(dstFn, movedCallable);
            if (tmp.del) {
                tmp.del(tmp.ptr);
            }
            tmp.ptr = 0;
            tmp.del = 0;
            void (*function)(long long) = (void (*)(long long))srcFn[1];
            srcFn[1] = 0;
            long long count = srcFn[0];
            srcFn[0] = 0;
            if (function) {
                function(count);
                function(0);
            }
        } else {
            bnet_std_Functional_assign_82090(dstFn, srcFn);
        }
    }
    newCallback->unk78 = self->unk78;
    bnet_SecureSocket_SecurityBuffers_ctor(&newCallback->securityBuffers, &self->securityBuffers);
    newCallback->unkD0 = self->unkD0;
    FixedString_FixedString_Move_60320((long long*)&newCallback->unkD8, (long long*)&self->unkD8);
    newCallback->unk2F8 = self->unk2F8;
    newCallback->unk300 = self->unk300;
    newCallback->unk00 = off_141B20C80;
    out[0] = (long long)newCallback;
    out[1] = (long long)&bnet_DeleteObject_7dde0;
    return out;
}
