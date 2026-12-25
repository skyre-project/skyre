// NiFloatExtraDataController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatExtraDataController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFloatExtraDataController.cpp.
#include "types/MemoryManager.h"
#include "types/NiExtraDataController.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiFloatExtraDataController.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a550c0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* slot) : p(slot), old(*slot) { *p = 0x3f; }
    ~TagScope() { *p = old; }
};
}

// sub_140f69440  name: NiFloatExtraDataController::CreateClone  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs ctor, sets vtable, returns pointer or null)
// sub_140f69440: allocate 0x60-byte NiFloatExtraDataController via MM, run ctor, set vtable; returns ptr or null.
// static
void* NiFloatExtraDataController::CreateClone_140f69440() {
    SKD_FN(140f69440);
    TagScope g((int*)((char*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));
    NiFloatExtraDataController* ret;  // src: GUESS (medium) return value
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // allocation of sizeof(NiFloatExtraDataController) == 0x60
    NiFloatExtraDataController* ctrl = (NiFloatExtraDataController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    ret = ctrl;
    if (ctrl) {
        ctrl->CControlRectTracker();
        *(char**)ctrl = NiFloatExtraDataController_vftable;
    } else {
        ret = nullptr;
    }
    return ret;  // src: GUESS (low)
}
