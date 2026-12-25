// name: Script::LoadSourceFiles  // src: GUESS (confidence: low) (wrapper passes self's sourceFiles member, a no-op callback, and true to a helper)
// sub_1409ec9e0: forwards (a1+8, &nullsub_329, true) to sub_1409eb710 and returns its result.
#include "types/script.h"

extern "C" long long sub_1409eb710(void* self, void* fn, bool flag);
extern "C" void EmptyFunction_f1930(void*, void*);  // 1409f1930

extern "C" long long sub_1409ec9e0(Script* self /* src: GUESS (low) */) {
    try {
        return sub_1409eb710(&self->sourceFiles, (void*)EmptyFunction_f1930, true);
    } catch (...) {
        throw;
    }
}
