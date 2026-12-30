// ShoutAttack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShoutAttack.h
#include "types/ShoutAttack.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
#include <stdint.h>
namespace {
// Struct_14076f240_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14076f240_threadCtx {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14076f240_threadCtx) == 0x2A10, "Struct_14076f240_threadCtx layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void sub_14179b8a0(void);
extern "C" char DAT_143245070[];
extern "C" char DAT_143245080[];
extern "C" char DAT_143245088[];
extern "C" char DAT_143245098[];
extern "C" char DAT_1432450a0[];
extern "C" char DAT_1432450b0[];
extern "C" char DAT_1432450c0[];
extern "C" long long DAT_1432450b8;
extern "C" int DAT_1432450c8;
extern "C" unsigned int DAT_14369a278;
extern "C" BSTEventSource* ShoutAttack_GetEventSource(void* self);
extern "C" void* BSTEventSource_RemoveEventSink_741f0(void* self, void* listener);
// Opaque_140762490_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140762490_object;
extern "C" long long BSTEventSource_Event_SendEvent_6cd50(void* a, void** b);

// sub_14076f240  name: ShoutAttack::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// static
long long* ShoutAttack::GetEventSource() {
    SKD_FN(14076f240);
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
        ModuleTlsBlock** tlsTable = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) thread-local table
        Struct_14076f240_threadCtx* threadCtx = (Struct_14076f240_threadCtx*)tlsTable[tlsIndex];  // src: GUESS (low) per-thread context block
        // Fast path: already initialised for this thread's context.
        if (ShoutAttack_GetEventSource_guard <= threadCtx->initThreadEpoch)
            return (long long*)ShoutAttack_GetEventSource_static_data;
        crt_Init_thread_header(&ShoutAttack_GetEventSource_guard);
        if (ShoutAttack_GetEventSource_guard != -1)
            return (long long*)ShoutAttack_GetEventSource_static_data;
        BSTArrayHeapAllocator_ctor(ShoutAttack_GetEventSource_static_data);
        BSTArrayBase_ctor(ShoutAttack_GetEventSource_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(ShoutAttack_GetEventSource_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(ShoutAttack_GetEventSource_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(ShoutAttack_GetEventSource_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(ShoutAttack_GetEventSource_static_BSTArrayBase_3);
        ShoutAttack_GetEventSource_static_qword = 0;
        ShoutAttack_GetEventSource_static_flag[0] = 0;
        try {
            crt_atexit(sub_14179b8a0);
        } catch (...) { throw; }
        crt_Init_thread_footer(&ShoutAttack_GetEventSource_guard);
        return (long long*)ShoutAttack_GetEventSource_static_data;
    } catch (...) {
        throw;
    }
}

// sub_14073e4b0  name: ShoutAttack::NotifyEventSource  // src: GUESS (confidence: medium) (gets the event source via GetEventSource, then tail-forwards it with the ShoutAttack pointer to a di)
// sub_14073e4b0: forwards arg through sub_14076f240, then tail-calls sub_1407741f0(result, arg).
void* ShoutAttack::NotifyEventSource() {
    SKD_FN(14073e4b0);
    BSTEventSink* shoutAttack /* src: GUESS (medium) */ = (BSTEventSink*)this;
    BSTEventSource* eventSource = ShoutAttack_GetEventSource(shoutAttack);  // src: GUESS (medium) ShoutAttack::GetEventSource
    return BSTEventSource_RemoveEventSink_741f0(eventSource, shoutAttack);
}

// sub_140762490  name: ShoutAttack::SendEvent  // src: GUESS (confidence: low) (forwards self to GetEventSource, then passes event source and object address onward)
long long ShoutAttack::SendEvent() {
    SKD_FN(140762490);
    Opaque_140762490_object* self /* src: GUESS (medium) */ = (Opaque_140762490_object*)this;
    Opaque_140762490_object* object = self;  // src: GUESS (low) copy whose address is passed on
    BSTEventSource* eventSource = (BSTEventSource*)((long long* (*)(void* a))ShoutAttack_GetEventSource)(self);  // src: GUESS (medium) ShoutAttack::GetEventSource result
    return BSTEventSource_Event_SendEvent_6cd50(eventSource, (void**)&object);
}
