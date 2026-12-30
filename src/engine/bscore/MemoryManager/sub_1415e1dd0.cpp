// name: MemoryManager::InitFunctorNodes  // src: GUESS (confidence: low) (builds two FnObj-wrapped function nodes with tags 0x11/0x12, swaps them into globals, releases old n)
#include "mkt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e1dd0_n1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e1dd0_n1 {
    unsigned char _pad_0[0x10];
    unsigned char handler[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415e1dd0_n1) == 0x18, "Struct_1415e1dd0_n1 layout");
}

// Opaque_1415bb9b0_lastPtrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_lastPtrA;

// Opaque_1415bb9b0_lastPtrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_lastPtrB;
extern "C" void SendMarketplaceEvent(unsigned int);  // 1415c1c10
extern "C" void sub_1415e1db0();
extern "C" void sub_1415e1d90();
extern "C" unsigned char DAT_1420da571;
extern "C" unsigned char DAT_1420da572;
extern "C" void* DAT_14369ae30;
extern "C" void* DAT_14369ae38;
extern "C" void* DAT_14369ae20;
extern "C" void* DAT_14369ae28;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415e1dd0() {
    g_MemoryManager_InitFunctorNodes_flag = 1;
    g_MemoryManager_InitFunctorNodes_flag_2 = 1;
    Opaque_1415bb9b0_lastPtrA* firstNode;  // src: GUESS (low) (first function node, tag 0x11)
    void* firstPayload;  // src: GUESS (medium) (node pointer, firstNode + 0x10)
    {
        FnObj f((void*)sub_1415e1db0);  // src: GUESS (high) (wrapper for sub_1415e1db0)
        firstNode = (Opaque_1415bb9b0_lastPtrA*)MakeNode(f, 0x11);
        firstPayload = ((Struct_1415e1dd0_n1*)firstNode)->handler;
    }
    // publish the new node and release the previous one, if any
    g_MemoryManager_Shutdown_bb9b0_ptr_5 = firstPayload;
    void* old = g_MemoryManager_Shutdown_bb9b0_ptr_6;  // src: GUESS (high) (previous node in the first slot)
    g_MemoryManager_Shutdown_bb9b0_ptr_6 = firstNode;
    if (old) SharedPtrControlBlock_Decref(old);
    Opaque_1415bb9b0_lastPtrB* secondNode;  // src: GUESS (low) (second function node, tag 0x12)
    void* secondPayload;  // src: GUESS (medium) (node pointer, secondNode + 0x10)
    {
        FnObj f((void*)sub_1415e1d90);  // src: GUESS (high) (wrapper for sub_1415e1d90)
        secondNode = (Opaque_1415bb9b0_lastPtrB*)MakeNode(f, 0x12);
        secondPayload = ((Struct_1415e1dd0_n1*)secondNode)->handler;
    }
    // same swap-and-release for the second slot
    g_MemoryManager_Shutdown_bb9b0_ptr_3 = secondPayload;
    old = g_MemoryManager_Shutdown_bb9b0_ptr_4;
    g_MemoryManager_Shutdown_bb9b0_ptr_4 = secondNode;
    if (old) SharedPtrControlBlock_Decref(old);
    SendMarketplaceEvent(0x22);
    SendMarketplaceEvent(0x24);
}
