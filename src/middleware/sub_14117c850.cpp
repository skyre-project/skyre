// name: GMemoryHeapPT::CreateArena  // src: SCALEFORM_SDK (slot 1 of GMemoryHeapPT's vtable 141a9c510 in the GFx 3.3.94 library)
// sub_14117c850: Scaleform -- create the id-th (1-based) user heap slot under the global heap root lock: grow the
// root's pointer table (root+0x8b0, capacity root+0x8b8, rounded up to 16) from the root allocator (root+0x230)
// when needed, then allocate a 0x168-byte heap object there and construct it from the descriptor (sub_14117bf10).
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117c850_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117c850_root {
    unsigned char _pad_0[0x230];
    unsigned char bookkeeper[0x658];        // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x28];         // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* table;                       // 8B0  src: GUESS (low)
    unsigned long long capacity;          // 8B8  src: GUESS (low)
};
static_assert(sizeof(Struct_14117c850_root) == 0x8C0, "Struct_14117c850_root layout");
}

extern "C" char* DAT_14333fdf0;
extern "C" unsigned long long GHeapBookkeeper_Alloc(unsigned long long* alloc, unsigned long long size);  // 141192970
extern "C" long long GHeapBookkeeper_Free(unsigned long long* alloc, unsigned long long p, unsigned long long size);  // 141192b60
extern "C" unsigned long long* GSysAllocWrapper_ctor(unsigned long long* heap, char* desc);  // 14117bf10

extern "C" void sub_14117c850(void* self, unsigned long long id, char* desc) {
    Struct_14117c850_root* root = (Struct_14117c850_root*)Scaleform_HeapPT_GlobalRoot;
    unsigned long long* alloc = (unsigned long long*)&root->bookkeeper;
    EnterCriticalSection((CRITICAL_SECTION*)&root->lock);
    if (root->capacity < id) {
        unsigned long long cap = (id + 0xF) & ~0xFull;
        void* tbl = (void*)GHeapBookkeeper_Alloc(alloc, 8 * cap);
        memset(tbl, 0, 8 * cap);
        void* old = root->table;
        if (old) {
            memcpy(tbl, old, 8 * root->capacity);
            GHeapBookkeeper_Free(alloc, (unsigned long long)root->table, 8 * root->capacity);
        }
        root->table = tbl;
        root->capacity = cap;
    }
    unsigned long long* slot = (unsigned long long*)((char*)root->table + 8 * id - 8);
    *slot = GHeapBookkeeper_Alloc(alloc, 0x168);
    slot = (unsigned long long*)((char*)root->table + 8 * id - 8);
    *slot = (unsigned long long)GSysAllocWrapper_ctor((unsigned long long*)*slot, desc);
    LeaveCriticalSection((CRITICAL_SECTION*)&root->lock);
}
