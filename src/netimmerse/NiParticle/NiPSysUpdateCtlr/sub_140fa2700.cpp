// name: NiPSysUpdateCtlr::CreateObject  // src: FO4_PDB (order: between 140fa25c0 and 140fa27c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 172)
// sub_140fa2700: TLS-tagged (0x42) allocate 0x48 bytes via MM, run ctor sub_140ef8230, set vptr and +0x1C=0; returns object or null.
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include <windows.h>
#include "types/NiPSysUpdateCtlr.h"

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a60c80[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" NiPSysUpdateCtlr* sub_140fa2700() {
    // Allocation is tagged with 0x42 for the duration of the call.
    TagScope tag(&core1_tlsAllocTag, 0x42);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysUpdateCtlr* mem = (NiPSysUpdateCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    NiPSysUpdateCtlr* ctlr = mem;  // src: GUESS (high)
    if (ctlr) {
        ctlr->NiTimeController::Construct();  // src: GUESS (low)
        (*(void**)ctlr) = NiPSysUpdateCtlr_vftable;
        // Zeroes loKeyTime and hiKeyTime together as one 64-bit store.
        *(unsigned long long*)&ctlr->loKeyTime = 0;
        return ctlr;
    }
    return nullptr;
}
