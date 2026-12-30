// name: bnet::MakeUpgradeCallback_1413a61e0  // src: GUESS (confidence: low) (allocates 0xCB0 bytes and makes a callback with the function and an empty answer)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413a61e0_dst_fn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a61e0_dst_fn {
    unsigned char _pad_0[0x10];
    unsigned char inlineStore[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a61e0_dst_fn) == 0x18, "Struct_1413a61e0_dst_fn layout");
}

namespace {
// Struct_1413a61e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a61e0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStore[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xC30];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkCA8;               // CA8
};
static_assert(sizeof(Struct_1413a61e0_a2) == 0xCA9, "Struct_1413a61e0_a2 layout");
}

namespace {
// Struct_1413a61e0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a61e0_v4 {
    void* unk00;                        // 00
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xC30];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkCA8;               // CA8
    unsigned char _pad_CA9[0x7];
};
static_assert(sizeof(Struct_1413a61e0_v4) == 0xCB0, "Struct_1413a61e0_v4 layout");
}

namespace {
struct TempDeleter {
    long long ptr;
    void (*del)(long long);
    ~TempDeleter() {
        if (del) {
            del(ptr);
        }
        ptr = 0;
    }
};
}  // namespace

extern "C" void* bnet_DeleteObject_a6b10(void* callback);  // 1413a6b10
extern "C" void* bnet_CallbackParams_CallbackParams_CopyUpgrade(char* a1, char* source);  // 1413a7e90
extern "C" long long* bnet_OwnedPointer_assign_a89d0(long long* self, long long* other);  // 1413a89d0

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char off_141B03460[];
extern "C" char off_141B03478[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1413a61e0(long long* out /* src: GUESS (medium) */, Struct_1413a61e0_a2* object /* src: GUESS (low) */) {
    Struct_1413a61e0_v4* newCallback = (Struct_1413a61e0_v4*)g_bnet_ModDetails_dtor_pItem(0xcb0);
    newCallback->unk00 = off_141B03460;
    Struct_1413a61e0_dst_fn* dst_fn = (Struct_1413a61e0_dst_fn*)&newCallback->callback;
    ((long long*)dst_fn)[0] = 0;
    ((long long*)dst_fn)[1] = 0;
    long long* src_fn = (long long*)&object->callback;
    if ((long long*)dst_fn != src_fn) {
        long long sourceCallable = src_fn[0];
        if (sourceCallable && (char*)sourceCallable == (char*)&object->inlineStore) {
            long long* movedCallable;
            {
                TempDeleter td;
                movedCallable = (*(long long* (**)(long long, TempDeleter*, char*, int))(*(long long*)sourceCallable + 0x18))(
                    sourceCallable, &td, (char*)&dst_fn->inlineStore, 0x60);
                bnet_OwnedPointer_assign_a89d0((long long*)dst_fn, movedCallable);
            }
            void (*function)(long long) = (void (*)(long long))src_fn[1];
            src_fn[1] = 0;
            long long count = src_fn[0];
            src_fn[0] = 0;
            if (function) {
                function(count);
                if (function) {
                    function(0);
                }
            }
        } else {
            bnet_OwnedPointer_assign_a89d0((long long*)dst_fn, src_fn);
        }
    }
    bnet_CallbackParams_CallbackParams_CopyUpgrade((char*)&newCallback->params, (char*)&object->params);
    newCallback->unkCA8 = object->unkCA8;
    newCallback->unk00 = off_141B03478;
    out[0] = (long long)newCallback;
    out[1] = (long long)&bnet_DeleteObject_a6b10;
    return out;
}
