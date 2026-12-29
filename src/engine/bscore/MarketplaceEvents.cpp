// MarketplaceEvents: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceEvents.h
#include "types/MarketplaceEvents.h"
#include "types/MemoryManager.h"
#include <stdlib.h>
// Opaque_1415cf290_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cf290_unused;
// Opaque_1415ceb00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ceb00_ctx;
typedef unsigned long long u64;
typedef long long s64;
extern "C" {
extern char DAT_141b58078[];  // std::_Func_impl_no_alloc<void(*)(MARKETPLACE_EVENT_TYPE, vector<EventDetail>&, MARKETPLACE_REQUEST_RESULT)> vftable
extern char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern MemoryManager DAT_14369a810;  // MemoryManager singleton
extern int DAT_14369ac98;  // MemoryManager once-guard
#include <stdint.h>
#include "global_names.h"  // global names
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(void*, int*, void*, int*);
void SharedPtrControlBlock_Decref(void*);  // release
s64 BSTArray_EmplaceMove(void*, void*);  // array push_back(pair*)
void* MarketplaceEvent_make_EventHandler(void*, int, void*, int);
void operator_delete_sized(void*, u64);  // sized operator delete
void sub_1415ce9f0(void);
void sub_1415ceab0(void);
extern "C" void sub_1415ceb00(Opaque_1415ceb00_ctx* a1, char**** nameRef, int a3);
void sub_1415cebc0(void);
void MarketplaceEvents_OnAuthoredCreations(void);
void sub_1415cedf0(void);
void sub_1415cee20(void);
void sub_1415cee60(void);
void MarketplaceCategory_AddItemsForKey(void);
void MarketplaceEvents_OnCategoryContents(void);
extern "C" void MarketplaceEvents_OnReplaceCategoryItems(int code, void** rdi);  // 1415cf150
extern "C" void sub_1415cf220(void* a0, void** p);
extern "C" void ReleaseIdleRegistryEntry(Opaque_1415cf290_unused* unused, void** param);
void sub_1415cf3c0(void);
extern "C" void sub_1415cf770(void* a1, long long*** ctxRef, int a3);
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

struct Entry {
    char d[0x58];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    __forceinline Entry(int* t, Fn* f, int* c) { MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(this, t, f, c); }
};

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
extern "C" extern char* DAT_14369ad98;  // BSTArray<pair>: data
extern "C" extern unsigned DAT_14369ada8;  // size
extern "C" extern int DAT_14369ada0;  // capacity
extern "C" extern void** DAT_14369adb0;  // array of owned 0x68-byte records
extern "C" extern unsigned DAT_14369adc0;  // count
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, int, int);  // 140ce0a20
extern "C" char* CreateMarketplaceCategory(const char*, int, int, bool);  // 1415cfbb0
namespace {
struct AF {
    void* vt;
    void* arr;
};
__forceinline void Dealloc(void* p, u64 n) {
    if (n >= 0x1000) {
        n += 0x27;
        void* raw = ((void**)p)[-1];
        if ((u64)((char*)p - (char*)raw - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        p = raw;
    }
    operator_delete_sized(p, n);
}
}

// sub_1415d13f0  name: MarketplaceEvents::RegisterHandlers  // src: GUESS (confidence: medium) (registers event handlers and menu categories)
// SkyrimSE.exe 1.7.104.0 -- Marketplace event-handler registration (reconstruction)
// Functional-equivalent C++; retail globals/callees are extern "C" symbols, never defined here.
// static
s64 MarketplaceEvents::RegisterHandlers() {
    SKD_FN(1415d13f0);
    if (g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator) {
        if (g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3) {
            u64* cursor = (u64*)(g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator + 8);  // src: GUESS (medium) walks pair callables
            u64 remaining = g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3;  // src: GUESS (medium) pair count
            do {
                if (*cursor) SharedPtrControlBlock_Decref((void*)*cursor);
                cursor += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator);
        g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3 = 0;
    }
    unsigned k = 0;  // src: GUESS (medium) record index
    for (unsigned count = g_StaticInit_TeardownHolder_BSTArrayBase; k < count; ++k) {  // src: GUESS (medium) live record count
        s64* rec = (s64*)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator[k];  // src: GUESS (medium) owned record
        if (rec) {
            if (rec[7]) {
                Dealloc((void*)rec[7], 8 * ((rec[9] - rec[7]) >> 3));
                rec[7] = 0;
                rec[8] = 0;
                rec[9] = 0;
            }
            if (rec[4]) {
                Dealloc((void*)rec[4], 8 * ((rec[6] - rec[4]) >> 3));
                rec[4] = 0;
                rec[5] = 0;
                rec[6] = 0;
            }
            if ((u64)rec[3] >= 0x10) Dealloc((void*)rec[0], (u64)rec[3] + 1);
            rec[2] = 0;
            rec[3] = 0xf;
            *(char*)rec = 0;
            operator_delete_sized(rec, 0x68);
            count = g_StaticInit_TeardownHolder_BSTArrayBase;
        }
    }
    if (g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
        g_StaticInit_TeardownHolder_BSTArrayBase = 0;
    }
    Fn handler;  // src: GUESS (medium) shared callable for each registration
    P reg;  // src: GUESS (medium) (callable entry, owner) pair
    int argCount;  // src: GUESS (medium) constant 2 passed to Entry
    int eventType;  // src: GUESS (medium) marketplace event id
    {
        Set(handler, (void*)&sub_1415cf770);
        argCount = 2;
        eventType = 0x23;
        Entry* entry = new Entry(&eventType, &handler, &argCount);  // src: GUESS (high) heap-allocated entry
        reg.a = (u64)entry + 0x10;
        reg.b = (u64)entry;
        FnTidy(handler);
        AF allocFunctor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator};  // src: GUESS (medium) array allocator functor
        unsigned slotIdx = BSTArrayBase_AddUninitialized(&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3, &allocFunctor, g_MarketplaceEvents_RegisterHandlers_int, 0x10);  // src: GUESS (medium) index of appended slot
        P* slot = (P*)(g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator + 0x10 * (u64)slotIdx);  // src: GUESS (medium) array slot
        slot->a = reg.a;
        slot->b = reg.b;
    }
    {
        Set(handler, (void*)&sub_1415cf3c0);
        argCount = 2;
        eventType = 0x24;
        Entry* entry = new Entry(&eventType, &handler, &argCount);  // src: GUESS (high) heap-allocated entry
        reg.a = (u64)entry + 0x10;
        reg.b = (u64)entry;
        FnTidy(handler);
        AF allocFunctor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator};  // src: GUESS (medium) array allocator functor
        unsigned slotIdx = BSTArrayBase_AddUninitialized(&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3, &allocFunctor, g_MarketplaceEvents_RegisterHandlers_int, 0x10);  // src: GUESS (medium) index of appended slot
        P* slot = (P*)(g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator + 0x10 * (u64)slotIdx);  // src: GUESS (medium) array slot
        slot->a = reg.a;
        slot->b = reg.b;
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnReplaceCategoryItems);
        argCount = 2;
        eventType = 0x25;
        Entry* entry = new Entry(&eventType, &handler, &argCount);  // src: GUESS (high) heap-allocated entry
        reg.a = (u64)entry + 0x10;
        reg.b = (u64)entry;
        FnTidy(handler);
        AF allocFunctor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator};  // src: GUESS (medium) array allocator functor
        unsigned slotIdx = BSTArrayBase_AddUninitialized(&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3, &allocFunctor, g_MarketplaceEvents_RegisterHandlers_int, 0x10);  // src: GUESS (medium) index of appended slot
        P* slot = (P*)(g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator + 0x10 * (u64)slotIdx);  // src: GUESS (medium) array slot
        slot->a = reg.a;
        slot->b = reg.b;
    }
    {
        Set(handler, (void*)&ReleaseIdleRegistryEntry);
        argCount = 2;
        eventType = 0x26;
        Entry* entry = new Entry(&eventType, &handler, &argCount);  // src: GUESS (high) heap-allocated entry
        reg.a = (u64)entry + 0x10;
        reg.b = (u64)entry;
        FnTidy(handler);
        AF allocFunctor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator};  // src: GUESS (medium) array allocator functor
        unsigned slotIdx = BSTArrayBase_AddUninitialized(&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3, &allocFunctor, g_MarketplaceEvents_RegisterHandlers_int, 0x10);  // src: GUESS (medium) index of appended slot
        P* slot = (P*)(g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator + 0x10 * (u64)slotIdx);  // src: GUESS (medium) array slot
        slot->a = reg.a;
        slot->b = reg.b;
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnReplaceCategoryItems);
        argCount = 2;
        eventType = 0x27;
        Entry* entry = new Entry(&eventType, &handler, &argCount);  // src: GUESS (high) heap-allocated entry
        reg.a = (u64)entry + 0x10;
        reg.b = (u64)entry;
        FnTidy(handler);
        AF allocFunctor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator};  // src: GUESS (medium) array allocator functor
        unsigned slotIdx = BSTArrayBase_AddUninitialized(&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3, &allocFunctor, g_MarketplaceEvents_RegisterHandlers_int, 0x10);  // src: GUESS (medium) index of appended slot
        P* slot = (P*)(g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator + 0x10 * (u64)slotIdx);  // src: GUESS (medium) array slot
        slot->a = reg.a;
        slot->b = reg.b;
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnCategoryContents);
        argCount = 2;
        eventType = 0x28;
        Entry* entry = new Entry(&eventType, &handler, &argCount);  // src: GUESS (high) heap-allocated entry
        reg.a = (u64)entry + 0x10;
        reg.b = (u64)entry;
        FnTidy(handler);
        AF allocFunctor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator};  // src: GUESS (medium) array allocator functor
        unsigned slotIdx = BSTArrayBase_AddUninitialized(&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3, &allocFunctor, g_MarketplaceEvents_RegisterHandlers_int, 0x10);  // src: GUESS (medium) index of appended slot
        P* slot = (P*)(g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator + 0x10 * (u64)slotIdx);  // src: GUESS (medium) array slot
        slot->a = reg.a;
        slot->b = reg.b;
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnCategoryContents);
        argCount = 2;
        eventType = 0x29;
        Entry* entry = new Entry(&eventType, &handler, &argCount);  // src: GUESS (high) heap-allocated entry
        reg.a = (u64)entry + 0x10;
        reg.b = (u64)entry;
        FnTidy(handler);
        AF allocFunctor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator};  // src: GUESS (medium) array allocator functor
        unsigned slotIdx = BSTArrayBase_AddUninitialized(&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3, &allocFunctor, g_MarketplaceEvents_RegisterHandlers_int, 0x10);  // src: GUESS (medium) index of appended slot
        P* slot = (P*)(g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator + 0x10 * (u64)slotIdx);  // src: GUESS (medium) array slot
        slot->a = reg.a;
        slot->b = reg.b;
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnCategoryContents);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x2a, &handler, 2));
    }
    {
        Set(handler, (void*)&sub_1415cf220);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x2b, &handler, 2));
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnReplaceCategoryItems);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x2c, &handler, 2));
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnCategoryContents);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x2d, &handler, 2));
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnCategoryContents);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x2e, &handler, 2));
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnCategoryContents);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x2f, &handler, 2));
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnCategoryContents);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x30, &handler, 2));
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnCategoryContents);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x31, &handler, 2));
    }
    {
        Set(handler, (void*)&MarketplaceCategory_AddItemsForKey);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x32, &handler, 2));
    }
    {
        Set(handler, (void*)&sub_1415cee60);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x33, &handler, 2));
    }
    {
        Set(handler, (void*)&sub_1415cee20);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x34, &handler, 2));
    }
    {
        Set(handler, (void*)&sub_1415cedf0);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x1a, &handler, 2));
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnAuthoredCreations);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x37, &handler, 2));
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnAuthoredCreations);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x3a, &handler, 1));
    }
    {
        Set(handler, (void*)&MarketplaceEvents_OnAuthoredCreations);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x3c, &handler, 1));
    }
    {
        Set(handler, (void*)&sub_1415cebc0);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x36, &handler, 1));
    }
    {
        Set(handler, (void*)&sub_1415cebc0);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x2, &handler, 1));
    }
    {
        Set(handler, (void*)&sub_1415ceb00);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x5, &handler, 1));
    }
    {
        Set(handler, (void*)&sub_1415ceab0);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x18, &handler, 1));
    }
    {
        Set(handler, (void*)&sub_1415ce9f0);
        Rel guard(reg.b);  // src: GUESS (medium) releases reg on scope exit
        BSTArray_EmplaceMove(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, MarketplaceEvent_make_EventHandler(&reg, 0x40, &handler, 1));
    }
    CreateMarketplaceCategory("Banner", 0, 0x2E, true);
    CreateMarketplaceCategory("Featured", 1, 0x2F, true);
    CreateMarketplaceCategory("My Authored Creations", 8, 0x37, true);
    CreateMarketplaceCategory("Verified Creators", 3, 0x30, true);
    CreateMarketplaceCategory("Bethesda Game Studios", 4, 0x31, false);
    CreateMarketplaceCategory("Creation Club", 5, 0x33, true);
    CreateMarketplaceCategory("Updated", 6, 0x35, true);
    CreateMarketplaceCategory("Bookmarked", 2, 0x34, true);
    CreateMarketplaceCategory("My Library", 7, 0x36, true);
    MemoryManager* popular = (MemoryManager*)CreateMarketplaceCategory("MostPopularThisMonth", 9, 0x38, true);  // src: GUESS (medium) category record
    *(s64*)&popular->heapsByContext[8] = 0x28;
    MemoryManager* liked = (MemoryManager*)CreateMarketplaceCategory("MostLikedThisWeek", 0xA, 0x39, true);  // src: GUESS (medium) category record
    *(s64*)&liked->heapsByContext[8] = 0x28;
    return (s64)liked;
}
