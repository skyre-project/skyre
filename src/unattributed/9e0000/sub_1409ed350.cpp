// name: DestroyRefCountedMembers  // src: GUESS (confidence: low) (releases two refcounted members at self+0x8/+0x10, then calls a base cleanup; looks like a destructo)
#include "types/_A0x025735f6__PerkFragmentArguments.h"
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0

namespace {
// Drops one reference on the object held at *holder_slot; the last release calls its slot-1 destructor.
__forceinline void release_member(char* holder_slot /* src: GUESS (medium) */) {
    char* block = *(char**)holder_slot;  // src: GUESS (low)
    if (block) {
        block += 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(block + 8), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)block)->DeleteThis();
    }
}
}

extern "C" void sub_1409ed350(_A0x025735f6__PerkFragmentArguments* self /* src: GUESS (medium) */) {
    release_member((char*)&self->perkOwner);
    release_member((char*)&self->targetRef);
    // Base-class cleanup runs after the member releases.
    BSScript_IFunctionArguments_dtor(self);
}
