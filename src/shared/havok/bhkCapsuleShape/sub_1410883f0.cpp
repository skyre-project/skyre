// name: bhkCapsuleShape::Create  // src: GUESS (confidence: low) (allocates 0x28 bytes via MemoryManager, passes block to an init helper, returns it)
#include "new_object.h"
#include "mem_context.h"

MADE_BY(bhkCapsuleShape, 0x28, 141089080);

struct bhkCapsuleShape;
// Makes one bhkCapsuleShape.
extern "C" bhkCapsuleShape* sub_1410883f0() throw(...) {
    AutoMemContext context(MC_HAVOK_SHAPE);
    return (bhkCapsuleShape*)new made::bhkCapsuleShape;
}
