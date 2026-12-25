// BSEffectShaderPropertyColorController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderPropertyColorController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSEffectShaderPropertyColorController.cpp.
#include "types/BSEffectShaderPropertyColorController.h"
#include "types/MemoryManager.h"
#include "types/NiPoint3InterpController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiPoint3InterpController;
extern "C" long long NiPoint3InterpController_CopyMembers(NiPoint3InterpController*, NiPoint3InterpController*, void*);  // 140f97bc0
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141b4d888[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x3d; }
    ~TagScope() { *slot = old; }
};
}

// sub_14157c340  name: BSEffectShaderPropertyColorController::CopyMembers  // src: FO4_PDB (BSEffectShaderPropertyColorController::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_14157c340: call sub_140f97bc0, copy dword a1+0x50 to a2+0x50, return it
__int64 BSEffectShaderPropertyColorController::CopyMembers(BSEffectShaderPropertyColorController* pkDest /* name src: FO4_PDB */, __int64 kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157c340);
    NiPoint3InterpController_CopyMembers(this, pkDest, (void*)kCloning);
    unsigned int copied = this->type;  // this: GUESS (high) value read from +0x50 and returned
    pkDest->type = copied;
    return copied;  // this: GUESS (low)
}

// sub_14157c730  name: BSEffectShaderPropertyColorController::Create  // src: GUESS (confidence: medium) (allocates 0x58-byte object, sets vtable, returns null on failure; called from class registration)
// Allocates and constructs a BSEffectShaderPropertyColorController (0x58 bytes) under a TLS tag scope; returns null on failure.
// static
BSEffectShaderPropertyColorController* BSEffectShaderPropertyColorController::Create() {
    SKD_FN(14157c730);
    unsigned* tlsSlot = (unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tlsSlot);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSEffectShaderPropertyColorController* ctrl =  // src: GUESS (low)
        (BSEffectShaderPropertyColorController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    BSEffectShaderPropertyColorController* ret = ctrl;  // src: GUESS (low)
    if (ctrl) {
        ctrl->NiPoint3InterpController::Construct();  // src: GUESS (low)
        (*(void**)ctrl) = BSEffectShaderPropertyColorController_vftable;
    } else {
        ret = nullptr;
    }
    return ret;  // src: GUESS (low)
}
