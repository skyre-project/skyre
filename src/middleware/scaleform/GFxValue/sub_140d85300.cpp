// name: GASMovieClipLoaderCtorFunction::GASMovieClipLoaderCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASMovieClipLoaderCtorFunction)
// sub_140d85300: object init; calls sub_140d16080 with owner sub_140d85bd0, sets two vtable slots, returns self.
#include "types/GVClass_141a2e6c8.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"
// Opaque_140d85300_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d85300_a2;

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASMovieClipLoader_GlobalCtor(char* a);  // 140d85bd0
extern "C" char DAT_141a2e6c8[];
extern "C" char DAT_141a2e750[];

extern "C" void** sub_140d85300(GVClass_141a2e6c8* self, Opaque_140d85300_a2** stringContext /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)self, (void**)stringContext, reinterpret_cast<void*>(&GASMovieClipLoader_GlobalCtor));
    *(void**)self = DAT_141a2e6c8;
    self->unk20 = DAT_141a2e750;
    return (void**)self;
}
