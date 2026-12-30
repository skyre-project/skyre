// name: bhkPackedNiTriStripsShape::GetCollisionInfo  // src: GUESS (confidence: low) (forwards to referenced object when set, otherwise writes default block into state)
// sub_14108c640: calls sub_141082fb0; if a1->+0x10 is set tail-calls sub_141086d10, else resets a2's fields from DAT_141829440.
#include "types/Struct_141086d10.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14108c640_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108c640_state {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108c640_state) == 0x24, "Struct_14108c640_state layout");
}

extern "C" unsigned long long bhkShape_GetCinfo(bhkRefObject* a, void* b);  // 141082fb0
extern "C" long long sub_141086d10(void* a, Struct_141086d10* b);
extern "C" char DAT_141829440[];

extern "C" long long sub_14108c640(bhkRefObject* self, Struct_141086d10* state /* src: GUESS (low) */) {
    long long calleeResult = bhkShape_GetCinfo(self, state);  // src: GUESS (medium)
    hkReferencedObject* refObject = self->referencedObject;  // src: GUESS (high)
    if (refObject)
        return sub_141086d10(refObject, state);
    // Reset state to the default block when no referenced object is set.
    __m128 defaults = *(__m128*)kVec4_1;  // src: GUESS (medium)
    _mm_storeu_ps(&((Struct_14108c640_state*)state)->scale, defaults);
    state->unk10 = 0;
    return calleeResult;  // src: GUESS (low)
}
