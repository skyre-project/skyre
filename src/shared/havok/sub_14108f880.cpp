// name: bhkRefObject::Create  // src: GUESS (confidence: low) (allocates 0x20-byte object, runs bhkRefObject ctor, sets two vtables; size contradicts the hinge com)
// Allocates and constructs a bhkLimitedHingeConstraint under a TLS tag scope; returns it or null.
#include "types/bhkConstraint.h"
#include "types/bhkLimitedHingeConstraint.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337a68;
extern "C" int DAT_143337a20;
extern "C" char DAT_141864f78[];
extern "C" char DAT_141a82c38[];

namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope(int* s) : slot(s), old(*s) { *s = 0x32; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" bhkLimitedHingeConstraint* sub_14108f880() {
    TagScope tag((int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));  // src: GUESS (low) RAII tag-slot scope
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConstraint* obj = (bhkConstraint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) allocated object, returned to caller
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        ((void**)obj)[3] = nullptr;
        *(void**)obj = bhkConstraint_vftable;  // vtable pointer
        ++bhkConstraint_iCount;
        *(void**)obj = bhkLimitedHingeConstraint_vftable;  // final vtable pointer
        ++g_WeaponObject_Constrain_count;
    } else {
        obj = nullptr;
    }
    return (bhkLimitedHingeConstraint*)obj;  // src: GUESS (low)
}
