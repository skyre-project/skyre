// name: BTree::AllocateNodeBlock  // src: GUESS (confidence: medium) (allocates fixed 0x400-byte aligned block under tag 8, called only from BTree insert paths)
// sub_140ed76d0 -- under alloc tag 8, allocate a 0x400-byte, 0x80-aligned block into *a and *b; return success
#include "types/MemoryManager.h"
#include "mem_tag_ref_rwlock_guards.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned long _tls_index;  // retail module TLS index

namespace {
// the MemoryManager reads the allocation tag from retail's module-TLS block (+0x768), so the scope
// must write that slot (a private __declspec(thread) variable is invisible to sub_140cde250)
struct RealTagScope {
    unsigned* slot;
    unsigned old;
    __forceinline RealTagScope(unsigned v) {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + 8ull * _tls_index) + 0x768);
        old = *slot;
        *slot = v;
    }
    __forceinline ~RealTagScope() { *slot = old; }
};
}

extern "C" bool sub_140ed76d0(void* unused, s64* a, s64* b, char flag) {
    RealTagScope tag(8);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    long long block = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x400, 0x80, 1);  // src: GUESS (medium)
    *a = block;
    *b = block;
    return block != 0;
}
