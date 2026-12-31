// name: GetQueuedAttachMap  // src: GUESS (confidence: medium) (function-local static guard, returns NiTMap singleton address)
// sub_1402dcbf0 -- function-local-static getter (alloc-tag 0x6a): lazily builds the NiTMap<NiAVObject*,QUEUED_ATTACH>
// singleton at DAT_14207bb60 (allocate 0x128-byte bucket array, zero it, set vtable, atexit dtor) under the thread-safe guard.
#include "mem_alloc_free_tag_sized_delete.h"
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void(__cdecl*)(void));
void* crt_NiMalloc(unsigned long long);
void* crt_memset(void*, int, unsigned long long);
void dtor_141749210(void);
extern int DAT_1431df220;
extern void* DAT_14207bb60;
extern void* DAT_14207bb70;
extern unsigned DAT_14207bb68;
extern char vtbl_141825138[];
}
extern "C" void* sub_1402dcbf0(void) {
    AutoMemContext tag(MC_GAME_CELL);
    // Double-checked init: the guard is only taken when the epoch says the object is not yet built.
    if (GetQueuedAttachMap_guard > _Init_thread_epoch) {
        _Init_thread_header(&GetQueuedAttachMap_guard);
        if (GetQueuedAttachMap_guard == -1) {
            GetQueuedAttachMap_static_pMapItem = crt_NiMalloc(0x128);
            crt_memset(GetQueuedAttachMap_static_pMapItem, 0, (unsigned long long)TESObjectCELL_PerformQueuedChildAttaches_static_int << 3);
            g_NiTMapBase_Ptr_QUEUED_ATTACH = vtbl_141825138;
            atexit(dtor_141749210);
            _Init_thread_footer(&GetQueuedAttachMap_guard);
        }
    }
    return &g_NiTMapBase_Ptr_QUEUED_ATTACH;
}
