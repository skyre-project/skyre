// name: bnet::NewMessageCallback_14141cac0  // src: GUESS (confidence: medium) (allocates and move-constructs a 0x340-byte task/command object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14141cac0: allocates and move-constructs a 0x340-byte task/command object
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14141cac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141cac0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char messageParams[0x2C0];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk338;               // 338
};
static_assert(sizeof(Struct_14141cac0_a1) == 0x339, "Struct_14141cac0_a1 layout");
}

namespace {
// Struct_14141cac0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141cac0_v2 {
    void* unk00;                        // 00
    unsigned char callback[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbackStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char messageParams[0x2C0];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk338;               // 338
    unsigned char _pad_339[0x7];
};
static_assert(sizeof(Struct_14141cac0_v2) == 0x340, "Struct_14141cac0_v2 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char off_141B12E48[];
extern "C" char off_141B12E60[];
extern "C" long long* bnet_std_Functional_assign_1d8f0(long long* target, long long* source);  // 14141d8f0
extern "C" void* bnet_CallbackParams_CallbackParams_MessageMove(void* self, void* sourceMessage);  // 14141ce60

namespace {
struct FunctorPair {
    void* obj;
    void (*dtor)(void*);
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14141cac0(Struct_14141cac0_a1* self /* src: GUESS (medium) */) {
    Struct_14141cac0_v2* result = (Struct_14141cac0_v2*)g_bnet_ModDetails_dtor_pItem(0x340);
    result->unk00 = off_141B12E48;

    long long* dst_func = (long long*)&result->callback;
    dst_func[0] = 0;
    dst_func[1] = 0;

    long long* src_func = (long long*)&self->callback;
    if (dst_func != src_func) {
        void* sourceCallable = (void*)src_func[0];
        if (sourceCallable && sourceCallable == (void*)(src_func + 2)) {
            FunctorPair functorPair;
            typedef long long* (*MoveFn)(void*, FunctorPair*, char*, uint32_t);
            MoveFn fn = *(MoveFn*)(*(char**)sourceCallable + 0x18);
            long long* movedCallable = fn(sourceCallable, &functorPair, (char*)&result->callbackStorage, 0x60);
            bnet_std_Functional_assign_1d8f0(dst_func, movedCallable);
            if (functorPair.dtor) {
                functorPair.dtor(functorPair.obj);
            }
            functorPair.obj = nullptr;
            void (*function)(void*) = (void (*)(void*))src_func[1];
            src_func[1] = 0;
            void* count = (void*)src_func[0];
            src_func[0] = 0;
            if (function) {
                function(count);
                function(nullptr);
            }
        } else {
            bnet_std_Functional_assign_1d8f0(dst_func, src_func);
        }
    }

    bnet_CallbackParams_CallbackParams_MessageMove(&result->messageParams, &self->messageParams);
    result->unk338 = self->unk338;
    result->unk00 = off_141B12E60;
    return result;
}
