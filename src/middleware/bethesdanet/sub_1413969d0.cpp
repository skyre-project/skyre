// name: bnet::Callback::MoveToHeap_Response  // src: GUESS (confidence: medium) (allocates 0xAB0 bytes and moves function and answer into the new callback)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413969d0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413969d0_rbx {
    unsigned char _pad_0[0x10];
    unsigned char inlineStore[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413969d0_rbx) == 0x18, "Struct_1413969d0_rbx layout");
}

namespace {
// Struct_1413969d0_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413969d0_rsi {
    unsigned char _pad_0[0x10];
    unsigned char inlineStore[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413969d0_rsi) == 0x18, "Struct_1413969d0_rsi layout");
}

namespace {
// Struct_1413969d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413969d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xA30];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkAA8;               // AA8
};
static_assert(sizeof(Struct_1413969d0_a1) == 0xAA9, "Struct_1413969d0_a1 layout");
}

namespace {
// Struct_1413969d0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413969d0_v4 {
    void* unk00;                        // 00
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xA30];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkAA8;               // AA8
    unsigned char _pad_AA9[0x7];
};
static_assert(sizeof(Struct_1413969d0_v4) == 0xAB0, "Struct_1413969d0_v4 layout");
}

extern "C" long long* bnet_OwnedPointer_assign_91900(long long* self, long long* other);  // 141391900
extern "C" void* bnet_CallbackParams_CallbackParams_CopyResponse(char* self, char* a2);  // 141390170
extern "C" void* bnet_DeleteObject_8bb10(void* p);  // 14138bb10

extern "C" void* (*DAT_143356368)(uint64_t);
extern "C" char off_141B00400[];
extern "C" char off_141B00418[];

namespace {
struct Pair {
    uint64_t ptr;
    void (*del)(uint64_t);
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_1413969d0(Struct_1413969d0_a1* source /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (medium) */) {
    Struct_1413969d0_v4* newCallback = (Struct_1413969d0_v4*)g_bnet_ModDetails_dtor_pItem(0xab0);
    newCallback->unk00 = off_141B00400;
    Struct_1413969d0_rsi* rsi = (Struct_1413969d0_rsi*)&newCallback->callback;
    ((long long*)rsi)[0] = 0;
    ((long long*)rsi)[1] = 0;
    Struct_1413969d0_rbx* rbx = (Struct_1413969d0_rbx*)&source->callback;
    if ((long long*)rsi != (long long*)rbx) {
        long long rcx = ((long long*)rbx)[0];
        if (rcx && (char*)rcx == (char*)&rbx->inlineStore) {
            Pair tmp;
            long long* rax = (*(long long* (**)(long long, Pair*, char*, uint64_t))(*(uint64_t*)rcx + 0x18))(
                rcx, &tmp, (char*)&rsi->inlineStore, 0x60);
            bnet_OwnedPointer_assign_91900((long long*)rsi, rax);
            if (tmp.del) {
                tmp.del(tmp.ptr);
            }
            tmp.ptr = 0;
            void (*del2)(long long) = (void (*)(long long))((long long*)rbx)[1];
            ((long long*)rbx)[1] = 0;
            long long oldObject = ((long long*)rbx)[0];
            ((long long*)rbx)[0] = 0;
            if (del2) {
                del2(oldObject);
                del2(0);
            }
        } else {
            bnet_OwnedPointer_assign_91900((long long*)rsi, (long long*)rbx);
        }
    }
    bnet_CallbackParams_CallbackParams_CopyResponse((char*)&newCallback->params, (char*)&source->params);
    newCallback->unkAA8 = source->unkAA8;
    newCallback->unk00 = off_141B00418;
    out[0] = (uint64_t)newCallback;
    out[1] = (uint64_t)&bnet_DeleteObject_8bb10;
    return out;
}
