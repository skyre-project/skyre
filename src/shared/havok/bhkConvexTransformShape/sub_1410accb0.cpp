// name: bhkConvexTransformShape::Create  // src: GUESS (confidence: low) (allocates 0x28 bytes from MemoryManager under a tag, then post-processes the block)
#include "new_object.h"
#include "mem_context.h"

MADE_BY(bhkConvexTransformShape, 0x28, 1410ad500);

struct bhkConvexTransformShape;
// Makes one bhkConvexTransformShape.
extern "C" bhkConvexTransformShape* sub_1410accb0() throw(...) {
    AutoMemContext context(MC_HAVOK_SHAPE);
    return (bhkConvexTransformShape*)new made::bhkConvexTransformShape;
}
