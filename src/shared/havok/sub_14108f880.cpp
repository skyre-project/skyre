// name: bhkRefObject::Create  // src: GUESS (confidence: low) (allocates 0x20-byte object, runs bhkRefObject ctor, sets two vtables; size contradicts the hinge com)
// Allocates and constructs a bhkLimitedHingeConstraint under a TLS tag scope; returns it or null.
#include "mem_context.h"
#include "types/bhkConstraint.h"
#include "types/bhkLimitedHingeConstraint.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143337a68;
extern "C" int DAT_143337a20;
extern "C" char DAT_141864f78[];
extern "C" char DAT_141a82c38[];

MADE_BY(bhkRefObject, 0x20, 141082510);
namespace made {
namespace {
struct bhkLimitedHingeConstraint : bhkRefObject {
    __forceinline bhkLimitedHingeConstraint() {
        bhkConstraint* obj = (bhkConstraint*)this;
        ((void**)obj)[3] = nullptr;
        *(void**)obj = bhkConstraint_vftable;  // vtable pointer
        ++bhkConstraint_iCount;
        *(void**)obj = bhkLimitedHingeConstraint_vftable;  // final vtable pointer
        ++g_WeaponObject_Constrain_count;
    }
};
}
}  // namespace made

extern "C" bhkLimitedHingeConstraint* sub_14108f880() throw(...) {
    AutoMemContext context(MC_HAVOK_CONSTRAINT);
    return (bhkLimitedHingeConstraint*)new made::bhkLimitedHingeConstraint;
}
