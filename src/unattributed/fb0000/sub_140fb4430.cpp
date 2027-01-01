// name: CreateTaggedObject  // src: GUESS (confidence: low) (sets TLS alloc tag 0x42, news a 0xB8-byte object via MM pool, runs its constructor, restores tag)
#include "new_object.h"
#include "mem_context.h"

MADE_BY(NiPSysMeshEmitter, 0xB8, 140fb3780);

// Makes one NiPSysMeshEmitter.
extern "C" void* sub_140fb4430() throw(...) {
    AutoMemContext context(MC_GB_PARTICLES);
    return new made::NiPSysMeshEmitter;
}
