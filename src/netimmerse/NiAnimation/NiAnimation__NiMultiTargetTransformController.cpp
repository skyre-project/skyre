// NiAnimation__NiMultiTargetTransformController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAnimation__NiMultiTargetTransformController.h
#include "types/NiAnimation__NiMultiTargetTransformController.h"
#include "types/NiInterpController.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" char DAT_141a52718[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x3f; }
    ~TagScope() { *p = old; }
};
}

// sub_140f5e670  name: NiAnimation::NiMultiTargetTransformController::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes, runs base controller ctor, sets vtable and default fields, returns object)
// sub_140f5e670: TLS-tagged once-init allocate + construct NiMultiTargetTransformController (0x60 bytes)
// static
NiMultiTargetTransformController* NiAnimation__NiMultiTargetTransformController::Create() {
    SKD_FN(140f5e670);
    // TLS slot of the current thread's allocation tag; set for the duration of this call
    int* tlsTag = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tagGuard(tlsTag);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiMultiTargetTransformController* controller = (NiMultiTargetTransformController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ull, 0u, false);  // src: GUESS (medium)
    if (controller) {
        controller->Construct();  // src: GUESS (low)
        // vtable pointer of the controller
        *(void**)controller = NiMultiTargetTransformController_vftable;
        controller->blendInterps = 0;
        controller->targets = 0;
        controller->numInterps = 0;
    }
    return controller;  // src: GUESS (low)
}
