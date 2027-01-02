// name: bhkAction::Create  // src: GUESS (confidence: low) (0x20-byte MM alloc, TLS tag 0x31, vtable chain)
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
extern "C" char DAT_141a90450[];
extern "C" char DAT_141a90608[];
extern "C" int DAT_143337a98;
extern "C" int DAT_14333ace0;
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
#include "types/bhkAngularDashpotAction.h"
struct MemoryManager;
extern "C" int DAT_143338a40;

MADE_BY(bhkRefObject, 0x20, 141082510);
namespace made {
namespace {
struct bhkMouseSpringAction : bhkRefObject {
    __forceinline bhkMouseSpringAction() {
        bhkAction* action = (bhkAction*)this;
        ((void**)action)[3] = 0;
        *(void**)action = bhkAction_vftable;
        ++bhkAction_iCount;
        *(void**)action = bhkBinaryAction_vftable;
        ++g_bhkAngularDashpotAction_ctor_count;
        *(void**)action = bhkAngularDashpotAction_vftable;
        ++g_bhkAngularDashpotAction_count;
    }
};
}
}  // namespace made

extern "C" bhkMouseSpringAction* sub_1410bcf80() throw(...) {
    AutoMemContext context(MC_HAVOK_ACTION);
    return (bhkMouseSpringAction*)new made::bhkMouseSpringAction;
}
