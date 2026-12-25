// name: MemoryManager::InitFunctorNodes  // src: GUESS (confidence: low) (builds two FnObj-wrapped function nodes with tags 0x11/0x12, swaps them into globals, releases old n)
#include "mkt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e1dd0_n1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e1dd0_n1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e1dd0_n1) == 0x18, "Struct_1415e1dd0_n1 layout");
}

// Opaque_1415bb9b0_lastPtrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_lastPtrA;

// Opaque_1415bb9b0_lastPtrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_lastPtrB;
extern "C" void sub_1415c1c10(unsigned int);
extern "C" void sub_1415e1db0();
extern "C" void sub_1415e1d90();
extern "C" unsigned char DAT_1420da571;
extern "C" unsigned char DAT_1420da572;
extern "C" void* DAT_14369ae30;
extern "C" void* DAT_14369ae38;
extern "C" void* DAT_14369ae20;
extern "C" void* DAT_14369ae28;

extern "C" void sub_1415e1dd0() {
    g_MemoryManager_InitFunctorNodes_flag = 1;
    g_MemoryManager_InitFunctorNodes_flag_2 = 1;
    Opaque_1415bb9b0_lastPtrA* n1;  // src: GUESS (low) (first function node, tag 0x11)
    void* np1;  // src: GUESS (medium) (node pointer, n1 + 0x10)
    {
        FnObj f((void*)sub_1415e1db0);  // src: GUESS (high) (wrapper for sub_1415e1db0)
        n1 = (Opaque_1415bb9b0_lastPtrA*)MakeNode(f, 0x11);
        np1 = ((Struct_1415e1dd0_n1*)n1)->unk10;
    }
    // publish the new node and release the previous one, if any
    g_MemoryManager_Shutdown_bb9b0_ptr_5 = np1;
    void* old = g_MemoryManager_Shutdown_bb9b0_ptr_6;  // src: GUESS (high) (previous node in the first slot)
    g_MemoryManager_Shutdown_bb9b0_ptr_6 = n1;
    if (old) SharedPtrControlBlock_Decref(old);
    Opaque_1415bb9b0_lastPtrB* n2;  // src: GUESS (low) (second function node, tag 0x12)
    void* np2;  // src: GUESS (medium) (node pointer, n2 + 0x10)
    {
        FnObj f((void*)sub_1415e1d90);  // src: GUESS (high) (wrapper for sub_1415e1d90)
        n2 = (Opaque_1415bb9b0_lastPtrB*)MakeNode(f, 0x12);
        np2 = ((Struct_1415e1dd0_n1*)n2)->unk10;
    }
    // same swap-and-release for the second slot
    g_MemoryManager_Shutdown_bb9b0_ptr_3 = np2;
    old = g_MemoryManager_Shutdown_bb9b0_ptr_4;
    g_MemoryManager_Shutdown_bb9b0_ptr_4 = n2;
    if (old) SharedPtrControlBlock_Decref(old);
    sub_1415c1c10(0x22);
    sub_1415c1c10(0x24);
}
