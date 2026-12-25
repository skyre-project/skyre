// name: bhkConstraint::Create  // src: GUESS (confidence: low) (allocates 0x20 bytes, runs bhkRefObject ctor, chains three vtables, returns null on failure)
// sub_1410b67a0: TLS-tagged allocation and construction of a 0x20-byte bhkConstraint chain object (null on alloc failure).
#include "types/bhkBallSocketConstraintChain.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <intrin.h>

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_143337a68;
extern "C" int DAT_14333acc8;
extern "C" int DAT_143338968;
extern "C" char DAT_141864f78[];
extern "C" char DAT_141a8e490[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a8e688[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}

// Sets a thread-local tag for the duration of the allocation and restores it on exit.
extern "C" bhkBallSocketConstraintChain* sub_1410b67a0() {
    unsigned* slot = (unsigned*)(*(char**)(__readgsqword(0x58) + g_tls_index * 8) + 0x768);  // src: GUESS (medium) (TLS tag slot at +0x768)
    TagScope tag(slot, 0x32);  // src: GUESS (medium) (RAII restore of TLS tag)
    void** result;  // src: GUESS (medium) (returned object or null)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** mem = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (raw 0x20-byte allocation)
    result = mem;
    if (mem) {
        bhkRefObject_ctor((bhkRefObject*)mem);
        result[3] = 0;
        *result = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *result = bhkConstraintChain_vftable;
        ++g_bhkConstraint_Create_count;
        *result = bhkBallSocketConstraintChain_vftable;
        ++g_bhkBallSocketConstraintChain_count;
    } else {
        result = nullptr;
    }
    return (bhkBallSocketConstraintChain*)result;
}
