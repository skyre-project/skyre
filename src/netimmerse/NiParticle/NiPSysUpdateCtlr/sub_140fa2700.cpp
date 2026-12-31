// name: NiPSysUpdateCtlr::CreateObject  // src: FO4_PDB (order: between 140fa25c0 and 140fa27c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 172)
// sub_140fa2700: TLS-tagged (0x42) allocate 0x48 bytes via MM, run ctor sub_140ef8230, set vptr and +0x1C=0; returns object or null.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include <windows.h>
#include "types/NiPSysUpdateCtlr.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a60c80[];

extern "C" NiPSysUpdateCtlr* sub_140fa2700() {
    // Allocation is tagged with 0x42 for the duration of the call.
    AutoMemContext tag(MC_GB_PARTICLES);  // src: GUESS (medium)
    NiPSysUpdateCtlr* mem = (NiPSysUpdateCtlr*)MemoryManager::Instance().Allocate(0x48, 0, false);  // src: GUESS (medium)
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
