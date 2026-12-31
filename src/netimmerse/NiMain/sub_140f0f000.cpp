// name: NiShadeProperty::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes via MemoryManager, runs ctor sub_140eeb940, sets vtable, returns object or null)
// sub_140f0f000: TLS-tagged allocate of 0x30-byte NiShadeProperty; ctor + vtable set; returns object or null.
#include "mem_context.h"
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include <intrin.h>
#include <stddef.h>

extern "C" unsigned int DAT_14369a278;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a4c690[];


extern "C" NiObjectNET* sub_140f0f000() {
    // TLS array of per-thread blocks, indexed by a global slot
    // per-thread tag field; set for the duration of this allocation
    AutoMemContext tagScope(MC_GB_SYSTEM);  // src: GUESS (medium)
    NiObjectNET* shade = (NiObjectNET*)MemoryManager::Instance().Allocate(0x30ull, 0u, false);  // src: GUESS (high)
    if (shade) {
        shade->Construct();  // src: GUESS (low)
        (*(void**)shade) = NiShadeProperty_vftable;  // vtable pointer lives at offset 0
    } else {
        shade = nullptr;
    }
    return shade;  // src: GUESS (low)
}
