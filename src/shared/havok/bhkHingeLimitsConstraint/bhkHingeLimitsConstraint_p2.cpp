// bhkHingeLimitsConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkHingeLimitsConstraint.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkHingeLimitsConstraint.cpp.
#include "types/bhkConstraint.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkSerializable.h"
#include "types/bhkHingeLimitsConstraint.h"
#include <windows.h>
#include <intrin.h>
extern "C" char DAT_14369a278[];
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141864f78[];
extern "C" char DAT_141a8ed38[];
extern "C" char DAT_143337a68[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiCloningProcess;
extern "C" char DAT_143338998[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* a, bhkConstraint* b, NiCloningProcess* c);  // 141091ca0
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1410b7b50  name: bhkHingeLimitsConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410b7b50: TLS-tag scope + MM alloc of bhk hinge-limits constraint, init, attach to a1.
void* bhkHingeLimitsConstraint::Create(void* attachData /* src: GUESS (low) */) {
    SKD_FN(1410b7b50);
    char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned tlsSlotIndex = *(unsigned*)g_tls_index;  // src: GUESS (medium)
    int* tagSlot = (int*)(*(char**)(tlsBlock + (unsigned long long)tlsSlotIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tagSlot, 0x32);  // scope-restore of TLS tag around alloc/init  // src: GUESS (low)
    bhkConstraint* result;  // src: GUESS (medium)
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    bhkConstraint* allocated = (bhkConstraint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // MemoryManager::GetThreadScrapHeap  // src: GUESS (low)
    result = allocated;
    if (allocated) {
        allocated->Construct();  // bhkRefObject ctor  // src: GUESS (low)
        ((void**)allocated)[3] = 0;
        *(void**)allocated = bhkConstraint_vftable;
        ++*(int*)bhkConstraint_iCount;
        *(void**)allocated = bhkHingeLimitsConstraint_vftable;
        ++*(int*)g_bhkHingeLimitsConstraint_count;
    } else {
        result = 0;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, result, (NiCloningProcess*)attachData);
    SpinLock_Release();
    return result;
}
