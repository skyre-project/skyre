// name: MemoryManager::AllocTaggedBlock0x40  // src: GUESS (confidence: low) (fixed 0x40 alloc under TLS tag 0x33)
#include "new_object.h"
#include "mem_context.h"

MADE_BY(bhkRigidBody, 0x40, 14105c530);

struct bhkRigidBody;
// Makes one bhkRigidBody.
extern "C" bhkRigidBody* sub_14105b9a0() throw(...) {
    AutoMemContext context(MC_HAVOK_RIGIDBODY);
    return (bhkRigidBody*)new made::bhkRigidBody;
}
