// name: NiAnimation_CreateObject  // src: GUESS (confidence: low) (allocates 0x50 bytes via MemoryManager, runs init sub_140f98950, sets vtable, returns object)
#include "new_object.h"
#include "mem_context.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a5c0e0[];
MADE_BY(NiBoolInterpController, 0x50, 140f98950);
namespace made {
namespace {
struct NiVisController : NiBoolInterpController {
    __forceinline NiVisController() { vtable = NiVisController_vftable; }
};
}
}  // namespace made

struct NiSingleInterpController;
// Makes one NiVisController.
extern "C" NiSingleInterpController* sub_140f8a4d0() throw(...) {
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiSingleInterpController*)new made::NiVisController;
}
