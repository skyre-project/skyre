// name: Marketplace::RegisterEventHandlers  // src: GUESS (confidence: medium) (pushes handler entries for event ids 0x25-0x33 into a global BSTArray)
// SkyrimSE.exe 1.7.104.0 -- Marketplace event-handler registration (reconstruction)
// Functional-equivalent C++; retail globals/callees are extern "C" symbols, never defined here.
#include "types/MemoryManager.h"
#include <stdlib.h>
// Opaque_1415d24e0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d24e0_self;

// Opaque_1415d3ed0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d3ed0_unused;
typedef unsigned long long u64;
typedef long long s64;

extern "C" {
extern char DAT_141b58078[];  // std::_Func_impl_no_alloc<void(*)(MARKETPLACE_EVENT_TYPE, vector<EventDetail>&, MARKETPLACE_REQUEST_RESULT)> vftable
extern char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
struct MemoryManager;
extern MemoryManager DAT_14369a810;  // MemoryManager singleton
extern int DAT_14369ac98;  // MemoryManager once-guard
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(void*, int*, void*, int*);
void SharedPtrControlBlock_Decref(void*);  // release
void BSTArray_EmplaceMove(void*, void*);  // array push_back(pair*)
void* MarketplaceEvent_make_EventHandler(void*, int, void*, int);
void operator_delete_sized(void*, u64);  // sized operator delete
extern "C" void sub_1415d24b0(char* a, char* b, char* c);
extern "C" void Marketplace_UpdatePriceDisplay(Opaque_1415d24e0_self* a1, long long** a2, int flag);
void sub_1415d2690(void);
extern "C" void sub_1415d26a0(int a1, char**** a2, unsigned a3);
void Marketplace_UpdateSideBarCategory(void);
}

namespace {
// std::function<> small-object layout: impl vptr +0, stored callable +8, impl pointer at +0x38.
struct Fn {
    void** vt;
    void* fn;
    char pad[0x28];
    Fn* ptr;
};
struct P {
    u64 a;
    u64 b;
};
struct Rel {
    u64& b;
    explicit Rel(u64& x) : b(x) {}
    ~Rel() {
        if (b) SharedPtrControlBlock_Decref((void*)b);
    }
};

// Allocates a 0x58-byte entry from the MemoryManager singleton (lazy-init guarded).
__forceinline void* AllocEntry() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
}

__forceinline void FnTidy(Fn& f) {
    if (f.ptr) {
        ((void (*)(Fn*, bool))f.ptr->vt[4])(f.ptr, f.ptr != &f);
        f.ptr = 0;
    }
}
__forceinline void Set(Fn& f, void* fn) {
    f.vt = (void**)std_MARKETPLACE_REQUEST_RESULT_vftable;
    f.fn = fn;
    f.ptr = &f;
}
}

extern "C" {
extern long long DAT_14369acf8;  // BSTArray<pair> of registered handlers
}

extern "C" s64 sub_1415d3ed0(Opaque_1415d3ed0_unused* unused) {
    Fn f;
    P r;
    int cnt, id;
    void* volatile sp;
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x25;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x26;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x27;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x28;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x29;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x2a;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x2b;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x2c;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x2d;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x2f;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x30;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x31;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x32;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&Marketplace_UpdateSideBarCategory);
        *(void**)((char*)&f + 0x38) = &f;
        cnt = 0;
        id = 0x33;
        void* m = AllocEntry();
        sp = m;
        void* e = m ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(m, &id, &f, &cnt) : 0;
        r.a = (u64)e + 0x10;
        r.b = (u64)e;
        FnTidy(f);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, &r);
    }
    {
        Set(f, (void*)&sub_1415d26a0);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&r, 0x3, &f, 0));
    }
    {
        Set(f, (void*)&sub_1415d26a0);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&r, 0x5, &f, 0));
    }
    {
        Set(f, (void*)&Marketplace_UpdatePriceDisplay);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&r, 0x3f, &f, 0));
    }
    {
        Set(f, (void*)&sub_1415d24b0);
        Rel g(r.b);
        BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&r, 0x40, &f, 0));
    }
    Set(f, (void*)&sub_1415d2690);
    BSTArray_EmplaceMove(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&r, 0xb, &f, 0));
    if (r.b) SharedPtrControlBlock_Decref((void*)r.b);
    return 0;
}
