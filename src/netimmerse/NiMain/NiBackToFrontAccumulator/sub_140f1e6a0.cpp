// name: NiBackToFrontAccumulator::CreateObject  // src: FO4_PDB (NiBackToFrontAccumulator::CreateObject, obj order: same position between paired neighbours, sim 0.80)
// Allocates a 0x50-byte NiBackToFrontAccumulator under the TLS tag scope and constructs it; returns null if allocation fails.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiBackToFrontAccumulator.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char vtbl_141a501a8[];  // NiBackToFrontAccumulator (was mistyped DAT_1415a01a8, a .text address -> zero stub)

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    explicit TagScope(unsigned* s /* src: GUESS (medium) */) : slot(s), old(*s) { *s = 0x3D; }
    ~TagScope() { *slot = old; }
};
}

extern "C" NiBackToFrontAccumulator* sub_140f1e6a0() {
    unsigned* slot = (unsigned*)(((char*)((char**)__readgsqword(0x58))[(unsigned)g_tls_index]) + 0x768);  // src: GUESS (medium)
    TagScope g(slot);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // raw allocation; the object is initialised field by field below
    NiBackToFrontAccumulator* accum = (NiBackToFrontAccumulator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (accum) {
        accum->NiAccumulator::Construct();  // src: GUESS (low)
        (*(void**)accum) = vtbl_141a501a8;
        accum->itemsList.numItems = 0;
        accum->itemsList.head = nullptr;
        accum->itemsList.tail = nullptr;
        *(u64*)&accum->numItems = 0;
        accum->items = nullptr;
        accum->depths = 0;
        accum->currItem = 0;
        return accum;  // src: GUESS (low)
    }
    return nullptr;
}
