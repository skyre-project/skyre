// NiFloatsExtraDataPoint3Controller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatsExtraDataPoint3Controller.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFloatsExtraDataPoint3Controller.cpp.
#include "types/NiFloatsExtraDataPoint3Controller.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiExtraDataController.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiExtraDataController;
extern "C" void* NiExtraDataController_CopyMembers(NiExtraDataController*, NiExtraDataController*, void*);  // 140f96db0
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a59378[];
namespace {
struct TagRestore {
    int* p;
    int v;
    ~TagRestore() { *p = v; }
};
}

// sub_140f7ce40  name: NiFloatsExtraDataPoint3Controller::CopyMembers  // src: FO4_PDB (NiFloatsExtraDataPoint3Controller::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_140f7ce40: call sub_140f96db0(a1,a2,a3), then copy dword a1+0x60 -> a2+0x60 and return it.
unsigned int NiFloatsExtraDataPoint3Controller::CopyMembers(NiFloatsExtraDataPoint3Controller* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f7ce40);
    NiExtraDataController_CopyMembers(this, pkDest, kCloning);
    unsigned int value = this->floatsExtraDataIndex;  // src: GUESS (medium)
    pkDest->floatsExtraDataIndex = value;
    return value;  // src: GUESS (low)
}

// sub_140f7d570  name: NiFloatsExtraDataPoint3Controller::Create  // src: GUESS (confidence: medium) (allocates 0x70-byte object and sets vtable)
// Allocates and constructs NiFloatsExtraDataPoint3Controller (0x70 bytes) under a TLS tag guard; returns it or null.
// static
NiFloatsExtraDataPoint3Controller* NiFloatsExtraDataPoint3Controller::Create() {
    SKD_FN(140f7d570);
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBase->allocTag;  // src: GUESS (medium)
    TagRestore guard = {tagSlot, *tagSlot};  // restores the previous tag on scope exit (src: GUESS (low))
    *tagSlot = 0x3F;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatsExtraDataPoint3Controller* rawMem = (NiFloatsExtraDataPoint3Controller*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium)
    NiFloatsExtraDataPoint3Controller* ctrl = rawMem;  // src: GUESS (medium)
    if (rawMem) {
        rawMem->CControlRectTracker();
        (*(const NiFloatsExtraDataPoint3Controller_vtbl**)(ctrl)) = (const NiFloatsExtraDataPoint3Controller_vtbl*)NiFloatsExtraDataPoint3Controller_vftable;
        ctrl->floatsExtraDataIndex = -1;
        *(int64_t*)&ctrl->ctlrID = 0;
    } else {
        ctrl = nullptr;
    }
    return ctrl;  // src: GUESS (low)
}
