// name: bhkRefObject::InvokeCallbackAndAccumulateRefCount  // src: GUESS (confidence: low) (calls a function pointer stored in referencedObject, then adds its result to the ref count field)
#include "types/bhkRefObject.h"

// Opaque_141103e90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141103e90_ctx;

// Opaque_141103e90_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141103e90_input;
extern "C" int sub_141103e90(bhkRefObject* self, Opaque_141103e90_ctx* ctx /* src: GUESS (low) */, Opaque_141103e90_input* input /* src: GUESS (low) */) {
    typedef int (*Fn)(void*, void*, void*, int*, int);
    int flag = 1;  // src: GUESS (medium) passed by address as an in/out flag
    int result = ((Fn)(void*)self->referencedObject)(self, ctx, input, &flag, 1);  // src: GUESS (medium) callback result
    *(int*)&self->_refCount += result;  // accumulate callback result into the ref count field
    return result;
}
