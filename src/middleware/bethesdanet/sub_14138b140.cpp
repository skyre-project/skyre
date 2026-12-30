// name: bnet::Callback::NewResponseCallback  // src: GUESS (confidence: medium) (allocates 0xAB0 bytes, moves the function in and copies the answer)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_14138b140
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14138b140_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138b140_a2 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStore[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xA30];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkAA8;               // AA8
};
static_assert(sizeof(Struct_14138b140_a2) == 0xAA9, "Struct_14138b140_a2 layout");
}

namespace {
// Struct_14138b140_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138b140_v4 {
    void* unk00;                        // 00
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineStore[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0xA30];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkAA8;               // AA8
    unsigned char _pad_AA9[0x7];
};
static_assert(sizeof(Struct_14138b140_v4) == 0xAB0, "Struct_14138b140_v4 layout");
}

extern "C" void* bnet_DeleteObject_8bb10(void* p);  // 14138bb10
extern "C" void* bnet_CallbackParams_CallbackParams_CopyResponse(char* self, char* a2);  // 141390170
extern "C" long long* bnet_OwnedPointer_assign_91900(long long* self, long long* other);  // 141391900

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char off_141B00400[];
extern "C" char off_141B00418[];

namespace {
struct TempDeleterGuard {
    void* ptr;
    void (*deleter)(void*);
    ~TempDeleterGuard() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_14138b140(void** out /* src: GUESS (medium) */, Struct_14138b140_a2* object /* src: GUESS (low) */) {
    Struct_14138b140_v4* newCallback = (Struct_14138b140_v4*)g_bnet_ModDetails_dtor_pItem(0xab0);
    newCallback->unk00 = off_141B00400;
    long long* rsi = (long long*)&newCallback->callback;
    rsi[0] = 0;
    rsi[1] = 0;

    long long* rbx = (long long*)&object->callback;
    if (rsi != rbx) {
        long long sourceCallable = rbx[0];
        if (sourceCallable && (char*)sourceCallable == (char*)&object->inlineStore) {
            {
                TempDeleterGuard cloneStorage;
                long long* clonedCallable = (*(long long* (**)(long long, TempDeleterGuard*, char*, int))(*(uint64_t*)sourceCallable + 0x18))(
                    sourceCallable, &cloneStorage, (char*)&newCallback->inlineStore, 0x60);
                bnet_OwnedPointer_assign_91900(rsi, clonedCallable);
            }
            void (*function)(long long) = (void (*)(long long))rbx[1];
            rbx[1] = 0;
            long long count = rbx[0];
            rbx[0] = 0;
            if (function) {
                function(count);
                if (function) {
                    function(0);
                }
            }
        } else {
            bnet_OwnedPointer_assign_91900(rsi, rbx);
        }
    }

    bnet_CallbackParams_CallbackParams_CopyResponse((char*)&newCallback->params, (char*)&object->params);
    newCallback->unkAA8 = object->unkAA8;
    newCallback->unk00 = off_141B00418;
    out[0] = newCallback;
    out[1] = (void*)bnet_DeleteObject_8bb10;
    return out;
}
