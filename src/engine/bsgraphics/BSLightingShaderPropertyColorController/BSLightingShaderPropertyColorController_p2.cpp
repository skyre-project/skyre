// BSLightingShaderPropertyColorController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderPropertyColorController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLightingShaderPropertyColorController.cpp.
#include "types/BSLightingShaderPropertyColorController.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiPoint3InterpController.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiPoint3InterpController;
extern "C" long long NiPoint3InterpController_CopyMembers(NiPoint3InterpController*, NiPoint3InterpController*, void*);  // 140f97bc0
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141b4d330[];
namespace {
struct TagScope {
    int* p;
    int old;
    __forceinline TagScope(int* q, int o) : p(q), old(o) {}
    __forceinline ~TagScope() { *p = old; }
};
}

// sub_14157b690  name: BSLightingShaderPropertyColorController::CopyMembers  // src: FO4_PDB (BSLightingShaderPropertyColorController::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int BSLightingShaderPropertyColorController::CopyMembers(BSLightingShaderPropertyColorController* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157b690);
    NiPoint3InterpController_CopyMembers(this, pkDest, kCloning);
    unsigned int value = this->type;  // this: GUESS (medium)
    pkDest->type = value;
    return value;  // this: GUESS (low)
}

// sub_14157ba60  name: BSLightingShaderPropertyColorController::Create  // src: GUESS (confidence: medium) (allocates 0x58 bytes via MemoryManager, runs ctor, installs vtable, returns object; called from Regi)
// sub_14157ba60: TLS-tagged allocate (MM 0x58) + ctor + vtable install for BSLightingShaderPropertyColorController
// static
void* BSLightingShaderPropertyColorController::Create() {
    SKD_FN(14157ba60);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread storage block
    unsigned int idx = g_tls_index;  // src: GUESS (medium) per-thread slot index
    int* tagSlot = (int*)&tls[idx]->memContext;  // src: GUESS (medium) per-thread allocation tag word
    int savedTag = *tagSlot;  // src: GUESS (medium) value restored on scope exit
    TagScope g(tagSlot, savedTag);  // src: GUESS (medium) RAII restore of the tag word
    *tagSlot = 0x3D;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSLightingShaderPropertyColorController* allocation = (BSLightingShaderPropertyColorController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium) raw 0x58-byte block
    BSLightingShaderPropertyColorController* result;  // src: GUESS (medium) return value
    if (allocation) {
        allocation->NiPoint3InterpController::Construct();
        (*(void**)allocation) = BSLightingShaderPropertyColorController_vftable;
        result = allocation;
    } else {
        result = nullptr;
    }
    return result;
}
