// name: GFxMovieRoot::Invoke  // src: SCALEFORM_SDK (identical code 1.000; declared bool GFxMovieRoot::Invoke(char const *,GFxValue *,GFxValue const *,unsigned int))
// sub_140d4b150: forwards (this, a2, a3, a4, a5) to sub_140d4adb0 with this->[0x58] as the second argument.
#include "types/GFxMovieRoot.h"
// Opaque_140d4b150_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d4b150_a4;
// Opaque_140d4b150_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d4b150_a3;
// Opaque_140d4b150_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d4b150_a2;
extern "C" char GFxMovieRoot_InvokeFunction(GFxMovieRoot* root, void* sprite, void* name, void* result, void* arguments, unsigned argumentCount);  // 140d4adb0

extern "C" char sub_140d4b150(GFxMovieRoot* self, Opaque_140d4b150_a2* pmethodName, Opaque_140d4b150_a3* presult, Opaque_140d4b150_a4* arguments /* src: GUESS (medium) */, unsigned argumentCount /* src: GUESS (medium) */) {
    return GFxMovieRoot_InvokeFunction(self, self->pLevel0Movie, pmethodName, presult, arguments, argumentCount);
}
