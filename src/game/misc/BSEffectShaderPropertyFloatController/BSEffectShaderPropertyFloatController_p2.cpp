// BSEffectShaderPropertyFloatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderPropertyFloatController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSEffectShaderPropertyFloatController.cpp.
#include "types/BSEffectShaderPropertyFloatController.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiFloatInterpController.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiFloatInterpController;
extern "C" long long NiFloatInterpController_CopyMembers(NiFloatInterpController*, NiFloatInterpController*, void*);  // 140f97ed0
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" int DAT_14369a278;
extern "C" char DAT_141b4d5f0[];
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int nv) : slot(s), old(*s) { *s = nv; }
    ~TagScope() { *slot = old; }
};
}

// sub_14157bc80  name: BSEffectShaderPropertyFloatController::CopyMembers  // src: FO4_PDB (BSEffectShaderPropertyFloatController::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// Base-class copy runs first; the +0x50 field copy below happens after it.
unsigned int BSEffectShaderPropertyFloatController::CopyMembers(BSEffectShaderPropertyFloatController* pkDest /* name src: FO4_PDB */, char* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(14157bc80);
    NiFloatInterpController_CopyMembers(this, pkDest, kCloning);
    // unk50 is read and written as unsigned dword; keep the unsigned view
    unsigned int value = this->type;  // src: GUESS (medium)
    pkDest->type = value;
    return value;  // src: GUESS (low)
}

// sub_14157c120  name: BSEffectShaderPropertyFloatController::Create  // src: GUESS (confidence: medium) (allocates 0x58-byte object, stores vtable)
// Allocates and constructs a BSEffectShaderPropertyFloatController (0x58 bytes) under a TLS tag scope.
// static
BSEffectShaderPropertyFloatController* BSEffectShaderPropertyFloatController::Create() {
    SKD_FN(14157c120);
    ModuleTlsBlock* base = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (unsigned)g_tls_index);  // src: GUESS (medium)
    int* tag = (int*)&base->allocTag;  // src: GUESS (medium)
    TagScope g(tag, 0x3d);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSEffectShaderPropertyFloatController* obj = (BSEffectShaderPropertyFloatController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->NiFloatInterpController::Construct();  // src: GUESS (low)
        (*(void**)obj) = BSEffectShaderPropertyFloatController_vftable;  // vtable store
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
