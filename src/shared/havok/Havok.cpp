// Havok: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Havok.h
#include "mem_context.h"
#include "types/Havok.h"
#include "types/bhkBoxShape.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

MADE_BY(bhkBoxShape, 0x28, 141089910);
struct MemoryManager;
// sub_141089880  name: Havok::CreateObject0x28  // src: GUESS (confidence: medium) (allocates 0x28 bytes under tag 0x35, then runs ctor)
// Makes one bhkBoxShape.
// static
bhkBoxShape* Havok::CreateObject0x28() {
    SKD_FN(141089880);
    AutoMemContext context(MC_HAVOK_SHAPE);
    return (bhkBoxShape*)new made::bhkBoxShape;
}
