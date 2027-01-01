// NiAnimation__NiMultiTargetTransformController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAnimation__NiMultiTargetTransformController.h
#include "mem_context.h"
#include "types/NiAnimation__NiMultiTargetTransformController.h"
#include "types/NiInterpController.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
extern "C" int DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_141a52718[];
// 140cde250

MADE_BY(NiInterpController, 0x60, 140f5fa00);
namespace made {
namespace {
struct NiMultiTargetTransformController : NiInterpController {
    __forceinline NiMultiTargetTransformController() {
        ::NiMultiTargetTransformController* controller = (::NiMultiTargetTransformController*)this;
        *(void**)controller = NiMultiTargetTransformController_vftable;
        controller->blendInterps = 0;
        controller->targets = 0;
        controller->numInterps = 0;
    }
};
}
}  // namespace made

// sub_140f5e670  name: NiAnimation::NiMultiTargetTransformController::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes, runs base controller ctor, sets vtable and default fields, returns object)
// Makes one NiMultiTargetTransformController.
// static
NiMultiTargetTransformController* NiAnimation__NiMultiTargetTransformController::Create() {
    SKD_FN(140f5e670);
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiMultiTargetTransformController*)new made::NiMultiTargetTransformController;
}
