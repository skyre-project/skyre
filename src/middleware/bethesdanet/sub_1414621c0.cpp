// name: bnet::WebSocketJob::~WebSocketJob  // src: GUESS (confidence: medium) (C++ object teardown (vtable reset, guarded frees, refcount release, tail-call base dtor))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414621c0: C++ object teardown (vtable reset, guarded frees, refcount release, tail-call base dtor).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414621c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414621c0_self {
    unsigned char _pad_0[0xF0];
    unsigned char jobShards[0x8D8];         // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk9C8[0x8];          // 9C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414621c0_self) == 0x9D0, "Struct_1414621c0_self layout");
}

extern "C" char DAT_141b1cbb8[];
extern "C" char DAT_141b1cc08[];
extern "C" char DAT_141b1cc18[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void SmallVector_clear_61890(void* self);  // 141461890
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_1414621c0(Struct_1414621c0_self* self) {
    ((void**)self)[0] = DAT_141b1cbb8;
    ((void**)self)[3] = DAT_141b1cc08;
    ((void**)self)[0x24] = DAT_141b1cc18;
    bnet_Subscription_Detach((char*)((void**)self + 0x24));
    SmallVector_clear_61890(&self->unk9C8);
    void* thirdBuffer = ((void**)self)[0x79];
    if (thirdBuffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(thirdBuffer);
        ((void**)self)[0x79] = 0;
        ((void**)self)[0x7A] = 0;
        ((void**)self)[0x7B] = 0;
    }
    void* secondBuffer = ((void**)self)[0x54];
    if (secondBuffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(secondBuffer);
        ((void**)self)[0x54] = 0;
        ((void**)self)[0x55] = 0;
        ((void**)self)[0x56] = 0;
    }
    void* firstBuffer = ((void**)self)[0x30];
    if (firstBuffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(firstBuffer);
        ((void**)self)[0x30] = 0;
        ((void**)self)[0x31] = 0;
        ((void**)self)[0x32] = 0;
    }
    void (*function)(void*) = (void (*)(void*))((void**)self)[0x2E];
    if (function)
        function(((void**)self)[0x2D]);
    ((void**)self)[0x2D] = 0;
    volatile long* controlBlock = (volatile long*)((void**)self)[0x2C];
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)controlBlock))(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)controlBlock + 8))(controlBlock);
        }
    }
    ((void**)self)[0x24] = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)((void**)self + 0x24));
    CRT_EHVectorDestructorIterator(&self->jobShards, 0x18, 2, std_vector_dtor_0a340);
    ((void**)self)[0x1C] = bnet_IProducerConsumerQueue_Job_vftable;
    return bnet_TaskList_dtor((void**)self);
}
