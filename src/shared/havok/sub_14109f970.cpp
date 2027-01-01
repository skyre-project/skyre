// name: bhkMouseSpringAction::Create  // src: GUESS (confidence: low) (TLS tag 0x31 and vtable chain in the file header)
// Allocates and constructs a bhk action object (vtable chain bhkAction -> bhkUnaryAction -> bhkMouseSpringAction) under TLS tag 0x31.
#include "mem_context.h"
#include "mem_context.h"
#include "types/bhkAction.h"
#include "types/bhkMouseSpringAction.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141865328[];
extern "C" char DAT_1418654c8[];
extern "C" char DAT_14192a358[];
extern "C" int DAT_143337a98;
extern "C" int DAT_143337a50;
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
extern "C" int DAT_143338790;

MADE_BY(bhkRefObject, 0x20, 141082510);
namespace made {
namespace {
struct bhkMouseSpringAction : bhkRefObject {
    __forceinline bhkMouseSpringAction() {
        bhkAction* action = (bhkAction*)this;
        ((void**)action)[3] = 0;
        *(void**)action = bhkAction_vftable;
        ++bhkAction_iCount;
        *(void**)action = bhkUnaryAction_vftable;
        ++bhkUnaryAction_iCount;
        *(void**)action = bhkMouseSpringAction_vftable;
        ++bhkMouseSpringAction_iCount;
    }
};
}
}  // namespace made

extern "C" bhkMouseSpringAction* sub_14109f970() throw(...) {
    AutoMemContext context(MC_HAVOK_ACTION);
    return (bhkMouseSpringAction*)new made::bhkMouseSpringAction;
}
