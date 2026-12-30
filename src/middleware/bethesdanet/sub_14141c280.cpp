// name: bnet::NewMessageCallback_14141c280  // src: GUESS (confidence: medium) (allocates 0x340 bytes and makes a callback with the function and an empty message)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14141c280_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141c280_a2 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char messageParams[0x2C0];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk338;               // 338
};
static_assert(sizeof(Struct_14141c280_a2) == 0x339, "Struct_14141c280_a2 layout");
}

namespace {
// Struct_14141c280_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141c280_v4 {
    void* unk00;                        // 00
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char messageParams[0x2C0];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk338;               // 338
    unsigned char _pad_339[0x7];
};
static_assert(sizeof(Struct_14141c280_v4) == 0x340, "Struct_14141c280_v4 layout");
}

extern "C" void* bnet_DeleteObject_1c400(void* self);  // 14141c400
extern "C" void* bnet_CallbackParams_CallbackParams_MessageMove(void* self, void* sourceMessage);  // 14141ce60
extern "C" long long* bnet_std_Functional_assign_1d8f0(long long* target, long long* source);  // 14141d8f0
extern "C" void* (*DAT_143356368)(size_t);
extern "C" char off_141B12E48[];
extern "C" char off_141B12E60[];

namespace {
struct TempMove {
    void* ptr;
    void (*deleter)(void*);
    ~TempMove() {
        if (deleter && ptr)
            deleter(ptr);
    }
};
}  // namespace

extern "C" void** sub_14141c280(void** out /* src: GUESS (high) */, Struct_14141c280_a2* sourceCallback /* src: GUESS (medium) */) {
    Struct_14141c280_v4* newCallback = (Struct_14141c280_v4*)g_bnet_ModDetails_dtor_pItem(0x340);
    newCallback->unk00 = off_141B12E48;
    long long* rsi = (long long*)&newCallback->callback;
    rsi[0] = 0;
    rsi[1] = 0;
    long long* unk08 = (long long*)&sourceCallback->callback;
    if (rsi != unk08) {
        void* sourceCallable = (void*)unk08[0];
        if (sourceCallable && sourceCallable == (void*)(unk08 + 2)) {
            TempMove tmp;
            typedef long long*(__fastcall * MoveFn)(void*, TempMove*, void*, size_t);
            MoveFn fn = *(MoveFn*)(*(char**)sourceCallable + 0x18);
            long long* movedCallable = fn(sourceCallable, &tmp, rsi + 2, 0x60);
            bnet_std_Functional_assign_1d8f0(rsi, movedCallable);
            if (tmp.deleter)
                tmp.deleter(tmp.ptr);
            tmp.ptr = nullptr;
            void(__fastcall * function)(void*) = (void(__fastcall*)(void*))unk08[1];
            unk08[1] = 0;
            void* count = (void*)unk08[0];
            unk08[0] = 0;
            if (function)
                function(count);
            if (function)
                function(nullptr);
        } else {
            bnet_std_Functional_assign_1d8f0(rsi, unk08);
        }
    }
    bnet_CallbackParams_CallbackParams_MessageMove(&newCallback->messageParams, &sourceCallback->messageParams);
    newCallback->unk338 = sourceCallback->unk338;
    newCallback->unk00 = off_141B12E60;
    out[0] = newCallback;
    out[1] = (void*)&bnet_DeleteObject_1c400;
    return out;
}
