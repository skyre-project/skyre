// name: BSGraphics_SetGlobalVector4FromRecord  // src: GUESS (confidence: low) (unpacks four floats from a record and forwards them with a fixed global to sub_14100a3f0)
// Forwards the 4-float record at a1 (plus the address of DAT_143331f40) to sub_14100a3f0.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14101a880_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101a880_record;

extern "C" char DAT_143331f40[];
extern "C" void BSGraphics_Renderer_SetClearColor(void* p, float x, float y, float z, float w);  // 14100a3f0

extern "C" void sub_14101a880(float* values /* src: GUESS (medium) */) {
    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, values[0], values[1], values[2], values[3]);
}
