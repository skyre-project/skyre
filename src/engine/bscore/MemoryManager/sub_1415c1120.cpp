// name: InitMarketplaceEventHandler  // src: GUESS (confidence: low) (builds std::function-like callback from a function pointer, swaps the global handler block, and free)
// sub_1415c1120: init marketplace event singletons, build std::function-style callback, swap in new handler block
#include "types/Struct_1415c1120.h"
#include "types/MemoryManager.h"

namespace {
// Struct_1415c1120_newHandler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c1120_newHandler {
    unsigned char _pad_0[0x10];
    unsigned char handler[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415c1120_newHandler) == 0x18, "Struct_1415c1120_newHandler layout");
}
// Opaque_1415c0ed0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c0ed0_ctx;

// Opaque_1415c1120_newHandler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1120_newHandler;
struct ControlBlock;
struct Func;

extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30: src: GUESS (low)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(void* cb, void* key, void* src, void* prio);  // 14012af60: src: GUESS (low)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: src: GUESS (low)
extern "C" long long* BSStringPool_Intern(Opaque_1415c0ed0_ctx* a1, long long** a2);  // src: GUESS (low)
extern "C" void MemoryManager_Shutdown_c1290();  // 1415c1290: MemoryManager_Shutdown

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369ae90;
extern "C" char DAT_141b58078[];
extern "C" char* DAT_14369ad48;
extern "C" char* DAT_14369ad50;

namespace {
struct FnGuard {
    void** p;
    void** base;
    ~FnGuard() {
        if (p)
            (*(void (**)(void*, bool))((char*)*p + 0x20))(p, p != base);
    }
};
}

extern "C" void sub_1415c1120(void) {
    MemoryManager_Shutdown_c1290();
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1415c1120* heapBlock = (Struct_1415c1120*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
    Struct_1415c1120* prioSlot = heapBlock;  // src: GUESS (medium)
    if (heapBlock) {
        heapBlock->begin = 0;
        heapBlock->end = 0;
        heapBlock->capacityEnd = 0;
    }
    g_Marketplace_Initialize_ptr_3 = heapBlock;
    struct alignas(8) v6_frame {  // frame_fix: retail frame object v6 (v6,v7), class 25
        void* funcObj[7];               // 00
        void** funcObjEnd;              // 38
    } v6_ff;
    typedef void* funcObj_t[7];
    funcObj_t& funcObj = v6_ff.funcObj;  // src: GUESS (medium)
    typedef void** funcObjEnd_t;
    funcObjEnd_t& funcObjEnd = v6_ff.funcObjEnd;  // src: GUESS (low)
    funcObj[0] = std_MARKETPLACE_REQUEST_RESULT_vftable;
    funcObj[1] = (void*)BSStringPool_Intern;
    funcObjEnd = funcObj;
    void** volatile funcHold = funcObj;  // src: GUESS (low)
    *(int*)&prioSlot = 2;
    unsigned int keyVal = 0xF;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* volatile cbAlloc = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    Struct_1415c1120_newHandler* newHandler;  // src: GUESS (medium)
    if (cbAlloc) {
        newHandler = (Struct_1415c1120_newHandler*)MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(cbAlloc, &keyVal, funcObj, &prioSlot);
    } else {
        newHandler = 0;
    }
    {
        FnGuard g = {funcObjEnd, funcObj};
        (void)g;
    }
    g_Marketplace_Initialize_ptr = (char*)&newHandler->handler;
    Opaque_1415c1120_newHandler* oldHandler = (Opaque_1415c1120_newHandler*)g_Marketplace_Initialize_ptr_2;  // src: GUESS (medium)
    g_Marketplace_Initialize_ptr_2 = (char*)newHandler;
    if (oldHandler)
        SharedPtrControlBlock_Decref(oldHandler);
}
