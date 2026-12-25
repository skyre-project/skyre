// name: vector_MoveAssign  // src: GUESS (confidence: medium) (self-check, clears dst via helper, copies three qwords, zeroes source; move-assignment shape)
// std::vector move assignment: destroy what the target holds, then take over the source's block.
#include "msvc_std.h"

extern "C" void std_vector_Tidy_3b090(msvc::Vector<void*>* self);  // 14013b090: ~vector

extern "C" msvc::Vector<void*>* sub_14013e2f0(msvc::Vector<void*>* self, msvc::Vector<void*>* other) {
    if (self != other) {
        std_vector_Tidy_3b090(self);
        self->first = other->first;
        self->last = other->last;
        self->endOfBlock = other->endOfBlock;
        other->first = nullptr;
        other->last = nullptr;
        other->endOfBlock = nullptr;
    }
    return self;
}
