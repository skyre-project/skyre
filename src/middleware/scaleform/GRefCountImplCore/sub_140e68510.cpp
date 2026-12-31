// name: GFxRenderGen::GFxRenderGen  // src: GUESS (confidence: high) (constructor: sets the vtable 141a3fbd0, whose slot 0 is GFxRenderGen's destructor, and sets up strokers and tessellators)
// Makes the tools that turn shapes into triangles: two empty shapes, a plain stroker, the tessellator, a stroker with smooth edges, the
// edge generator and the vertex buffer.
#include <new>
#include "types/GFxRenderGen.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" GFxRenderGen* sub_140e68510(GFxRenderGen* self, GMemoryHeap* heap /* src: GUESS (medium) */) { return new (self) GFxRenderGen(heap); }
