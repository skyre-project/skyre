// bhkWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWrapper.h
#include "mem_context.h"
#include "types/bhkWrapper.h"
#include "types/MemoryManager.h"
#include "types/bhkCapsuleShape.h"
#include <stdint.h>
#include "types/bhkBoxShape.h"
#include "global_names.h"  // global names
#include "new_object.h"

MADE_BY(bhkBoxShape, 0x28, 141089910);
MADE_BY(bhkCapsuleShape, 0x28, 141089080);
struct MemoryManager;
// 140cde250
// 140cde250
// sub_141088ff0  name: bhkWrapper::Create  // src: GUESS (confidence: medium) (0x28 alloc + in-place ctor)
// Makes one bhkCapsuleShape.
// static
bhkCapsuleShape* bhkWrapper::Create() {
    SKD_FN(141088ff0);
    AutoMemContext context(MC_HAVOK_SHAPE);
    return (bhkCapsuleShape*)new made::bhkCapsuleShape;
}

// sub_141089220  name: bhkWrapper::Create  // src: GUESS (confidence: medium) (clone of sub_141088ff0, 0x28-byte havok wrapper)
// Makes one bhkBoxShape.
// static
bhkBoxShape* bhkWrapper::Create_141089220() {
    SKD_FN(141089220);
    AutoMemContext context(MC_HAVOK_SHAPE);
    return (bhkBoxShape*)new made::bhkBoxShape;
}
