// BSResource__ArchiveManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ArchiveManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSResource__ArchiveManager.cpp.
#include "types/BSResource__ArchiveManager.h"
#include "bst_array.h"
#include "global_names.h"  // global names
extern "C" void BSResource_ArchiveManager_dtor_b1b50(void);
extern "C" char DAT_14331b440[];
extern "C" int DAT_14331b4b8;
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void(__cdecl*)(void));
extern char vtbl_141a43d68[];
}

namespace {
struct VtMember {
    void* v;
    __forceinline VtMember() { v = vtbl_141a43d68; }
};
// An empty array, without the part that frees its memory: that is in the destructor of the archive manager.
struct ArrayMember {
    bst_array::HeapAllocator allocator;
    bst_array::HeapArrayBase base;
};
struct Arrays3 {
    ArrayMember first, second, third;
    long long q;
    char c;
    __forceinline Arrays3() { q = 0, c = 0; }
};
struct ArchMgr {
    VtMember vt;
    Arrays3 p;
    ArrayMember last;
};
}

// sub_140ecc4e0  name: BSResource::ArchiveManager::GetSingleton  // src: GUESS (confidence: medium) (function-local static getter, placement-new of ArchMgr)
// sub_140ecc4e0 -- function-local static getter for the BSResource::ArchiveManager singleton at DAT_14331b440 (vtable, three
// {A,B} member pairs, a qword+byte, a fourth pair), built under the thread-safe-static guard DAT_14331b4b8.
// static
void* BSResource__ArchiveManager::GetSingleton() {
    SKD_FN(140ecc4e0);
    if (BSResource_ArchiveManager_GetSingleton_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSResource_ArchiveManager_GetSingleton_guard);
        if (BSResource_ArchiveManager_GetSingleton_guard == -1) {
            new (g_BSResource_ArchiveManager) ArchMgr;
            atexit(BSResource_ArchiveManager_dtor_b1b50);
            _Init_thread_footer(&BSResource_ArchiveManager_GetSingleton_guard);
            return g_BSResource_ArchiveManager;
        }
    }
    return g_BSResource_ArchiveManager;
}
