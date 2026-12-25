// name: NiShadeProperty::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes via MemoryManager, runs ctor sub_140eeb940, sets vtable, returns object or null)
// sub_140f0f000: TLS-tagged allocate of 0x30-byte NiShadeProperty; ctor + vtable set; returns object or null.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include <intrin.h>
#include <stddef.h>

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a4c690[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" NiObjectNET* sub_140f0f000() {
    // TLS array of per-thread blocks, indexed by a global slot
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBlock = (char*)tls[g_tls_index];  // src: GUESS (medium)
    // per-thread tag field; set for the duration of this allocation
    int* tagSlot = (int*)(tlsBlock + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tagSlot, 0x3d);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiObjectNET* shade = (NiObjectNET*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30ull, 0u, false);  // src: GUESS (high)
    if (shade) {
        shade->Construct();  // src: GUESS (low)
        (*(void**)shade) = NiShadeProperty_vftable;  // vtable pointer lives at offset 0
    } else {
        shade = nullptr;
    }
    return shade;  // src: GUESS (low)
}
