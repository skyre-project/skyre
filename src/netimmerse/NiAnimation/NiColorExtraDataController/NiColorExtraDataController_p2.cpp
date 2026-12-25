// NiColorExtraDataController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorExtraDataController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiColorExtraDataController.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiExtraDataController.h"
#include <intrin.h>
#include "types/NiColorExtraDataController.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a58d60[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f7c3d0  name: NiColorExtraDataController::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs base init, sets vtable, returns new object)
// sub_140f7c3d0: TLS-tagged MM allocation of 0x60-byte NiColorExtraDataController with vtable init.
// static
NiColorExtraDataController* NiColorExtraDataController::Create_140f7c3d0() {
    SKD_FN(140f7c3d0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    unsigned* tagSlot = &tlsBase->allocTag;  // src: GUESS (medium)
    TagScope tagGuard(tagSlot, 0x3F);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap allocation of the 0x60-byte controller
    NiColorExtraDataController* ctl = (NiColorExtraDataController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (ctl) {
        ctl->CControlRectTracker();  // src: GUESS (low)
        (*(const NiColorExtraDataController_vtbl**)(ctl)) = (const NiColorExtraDataController_vtbl*)NiColorExtraDataController_vftable;
        return ctl;  // src: GUESS (low)
    }
    return nullptr;
}
