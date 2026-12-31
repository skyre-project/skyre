// NiTransformController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTransformController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTransformController.cpp.
#include "types/NiSingleInterpController.h"
#include "types/NiTransformController.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_141a553a0[];
// 140cde250
namespace {
struct TagScope {
    volatile int* slot;
    int old;
    explicit TagScope(volatile int* s) : slot(s), old(*s) { *s = 0x3f; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f69fb0  name: NiTransformController::Create  // src: GUESS (confidence: medium) (allocates 0x50 bytes, constructs, sets vtable)
// Allocates a 0x50-byte NiTransformController via the MM singleton, constructs it, sets its vtable; TLS tag scoped to 0x3f.
// static
NiTransformController* NiTransformController::Create() {
    SKD_FN(140f69fb0);
    volatile int* tls = (volatile int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)g_tls_index * 8) + 0x768);  // src: GUESS (medium) (TLS slot for the tag)
    TagScope scope(tls);  // src: GUESS (medium) (RAII tag save/restore)
    NiSingleInterpController* p = (NiSingleInterpController*)MemoryManager::Instance().Allocate(0x50, 0, 0);  // src: GUESS (high) (allocation result)
    if (p) {
        p->Construct();
        *(void**)p = NiTransformController_vftable;
        return (NiTransformController*)p;
    }
    return nullptr;
}
