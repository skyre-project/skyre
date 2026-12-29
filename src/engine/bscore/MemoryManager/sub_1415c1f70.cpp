// name: EventRegistry::Reinit  // src: GUESS (confidence: low) (clears a table of callbacks, then re-registers two event handlers)
#include "mkt_common.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void SendMarketplaceEvent(unsigned int);  // 1415c1c10
extern "C" void sub_1415c1f50(char* a, char* b, char* c);
extern "C" void sub_1415c1f30(char* a, char* b, char* c);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" char* DAT_14369ad58;
extern "C" unsigned DAT_14369ad60;
extern "C" unsigned DAT_14369ad68;
extern "C" void* DAT_14369aea0;
extern "C" char vtbl_1417e16e8[];

namespace {
struct Pair {
    void** vt;
    void* arr;
    void* a;
    void* b;
};
__forceinline void AddEntry(void* fn /* src: GUESS (medium) */, int evt /* src: GUESS (medium) */) {
    Pair s;  // src: GUESS (low)
    void* node;  // src: GUESS (medium)
    {
        FnObj f(fn);  // src: GUESS (low)
        node = MakeNode(f, evt);
        s.a = (char*)node + 0x10;
        s.b = node;
    }
    s.vt = (void**)vtbl_1417e16e8;
    s.arr = &g_EventRegistry_Reinit_BSTArrayHeapAllocator;
    unsigned idx = BSTArrayBase_AddUninitialized(&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2, &s, g_EventRegistry_Reinit_int, 0x10);  // src: GUESS (medium)
    void** e = (void**)(g_EventRegistry_Reinit_BSTArrayHeapAllocator + ((unsigned long long)idx << 4));  // src: GUESS (medium)
    e[0] = (char*)node + 0x10;
    e[1] = node;
}
}

extern "C" void sub_1415c1f70() {
    if (g_EventRegistry_Reinit_BSTArrayHeapAllocator) {
        if (g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2) {
            void** slot = (void**)(g_EventRegistry_Reinit_BSTArrayHeapAllocator + 8);  // src: GUESS (medium)
            u64 remaining = g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2;  // src: GUESS (medium)
            do {
                if (*slot) SharedPtrControlBlock_Decref(*slot);
                slot += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_EventRegistry_Reinit_BSTArrayHeapAllocator);
        g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2 = 0;
    }
    g_MemoryManager_Shutdown_bb9b0_ptr_8 = 0;
    AddEntry((void*)sub_1415c1f50, 0x3f);
    AddEntry((void*)sub_1415c1f30, 0x40);
    SendMarketplaceEvent(0x49);
}
