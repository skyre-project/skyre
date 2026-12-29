// name: SumEntriesFromIndex  // src: GUESS (confidence: low) (loops from startIndex to array count at self+0x10, accumulating sub_141576ca0 results into a float)
// Sums sub_141576ca0 over array entries from index a4 to count (a1+0x10); returns float.
#include "types/_nested.h"
struct BSLight;

// Opaque_141569070_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141569070_ctx;

// Opaque_140726250_ptrCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140726250_ptrCopy;
extern "C" float BSLight_GetLuminanceAtPoint(BSLight* obj, void* worldPos, void* a3);  // 141576ca0

extern "C" float sub_141569070(clib::BSTArray<void>* self /* src: GUESS (medium) */, Opaque_141569070_ctx* ctx /* src: GUESS (low) */, Opaque_140726250_ptrCopy* ctx2 /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (medium) */) {
    float sum = 0.0f;  // src: GUESS (high)
    if (startIndex >= self->size)
        return 0.0f;
    unsigned int i = startIndex;  // src: GUESS (high)
    do {
        sum = sum + BSLight_GetLuminanceAtPoint((BSLight*)((void**)self->data)[i], ctx, ctx2);
        i++;
    } while (i < self->size);
    return sum;
}
