// BSFrustumFOVController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFrustumFOVController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFrustumFOVController.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiFloatInterpController.h"
#include <intrin.h>
#include "types/BSFrustumFOVController.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a5d070[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f8d8c0  name: BSFrustumFOVController::Create  // src: GUESS (confidence: medium) (0x50 alloc, then ctor and vtable store)
// Allocates and constructs a BSFrustumFOVController (0x50 bytes) under a TLS scope-guard tag of 0x3f.
// static
BSFrustumFOVController* BSFrustumFOVController::Create() {
    SKD_FN(140f8d8c0);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    unsigned* tagSlot = &tlsBlock->memContext;  // src: GUESS (medium)
    TagScope tagGuard(tagSlot, 0x3f);  // src: GUESS (medium)
    BSFrustumFOVController* result = (BSFrustumFOVController*)MemoryManager::Instance().Allocate(0x50, 0, 0);  // src: GUESS (medium)
    if (result) {
        result->NiFloatInterpController::Construct();
        (*(const BSFrustumFOVController_vtbl**)(result)) = (const BSFrustumFOVController_vtbl*)BSFrustumFOVController_vftable;
    } else {
        result = nullptr;
    }
    return result;
}
