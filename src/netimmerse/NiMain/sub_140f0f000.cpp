// name: NiShadeProperty::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes via MemoryManager, runs ctor sub_140eeb940, sets vtable, returns object or null)
#include "new_object.h"
#include "mem_context.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a4c690[];
MADE_BY(NiObjectNET, 0x30, 140eeb940);
namespace made {
namespace {
struct NiShadeProperty : NiObjectNET {
    __forceinline NiShadeProperty() { vtable = NiShadeProperty_vftable; }
};
}
}  // namespace made

struct NiObjectNET;
// Makes one NiShadeProperty.
extern "C" NiObjectNET* sub_140f0f000() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiObjectNET*)new made::NiShadeProperty;
}
