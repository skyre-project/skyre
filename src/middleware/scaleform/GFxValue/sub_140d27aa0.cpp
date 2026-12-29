// name: GASGlobalContext::GetGC  // src: GUESS (confidence: high) (movie root's member data holds the collector; object constructors store the result as pRCC)
// Returns *(this + 0x518)->(+0x28)->(+0x18), or nullptr if *(this + 0x518) is null.
#include <stdint.h>
#include "types/GASGlobalContext.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxMovieRoot__MemoryContextImpl.h"

// GFxMovieRoot::MemoryContextImpl in sub_140d27aa0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

// GFxMovieRoot in sub_140d27aa0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)


extern "C" void* sub_140d27aa0(GASGlobalContext* self) {
    GFxMovieRoot* p = self->pMovieRoot;
    if (p)
        return (p->MemContext)->ASGC;
    return nullptr;
}
