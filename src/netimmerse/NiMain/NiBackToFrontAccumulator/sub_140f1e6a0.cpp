// name: NiBackToFrontAccumulator::CreateObject  // src: FO4_PDB (NiBackToFrontAccumulator::CreateObject, obj order: same position between paired neighbours, sim 0.80)
// Allocates a 0x50-byte NiBackToFrontAccumulator under the TLS tag scope and constructs it; returns null if allocation fails.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiBackToFrontAccumulator.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

extern "C" int DAT_14369a278;
extern "C" char vtbl_141a501a8[];  // NiBackToFrontAccumulator (was mistyped DAT_1415a01a8, a .text address -> zero stub)

MADE_BY(NiAccumulator, 0x50, 140f1eda0);
namespace made {
namespace {
struct NiBackToFrontAccumulator : NiAccumulator {
    __forceinline NiBackToFrontAccumulator() {
        ::NiBackToFrontAccumulator* accum = (::NiBackToFrontAccumulator*)this;
        (*(void**)accum) = vtbl_141a501a8;
        accum->itemsList.numItems = 0;
        accum->itemsList.head = nullptr;
        accum->itemsList.tail = nullptr;
        accum->numItems = 0;
        accum->maxItems = 0;
        accum->items = nullptr;
        accum->depths = 0;
        accum->currItem = 0;
    }
};
}
}  // namespace made

// Makes one NiBackToFrontAccumulator.
extern "C" NiBackToFrontAccumulator* sub_140f1e6a0() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiBackToFrontAccumulator*)new made::NiBackToFrontAccumulator;
}
