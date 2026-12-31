// GFxLoadProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxLoadProcess.h
#include "types/GFxLoadProcess.h"
#include "gfx_stream.h"

// sub_140e0ec50  name: GFxLoadProcess::ReadU32  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857, 1 matched callees agree; declared unsigned long GFxLoadProcess::ReadU32(void))
// Reads a little-endian uint32 from the buffered stream, refilling it first if fewer than 4 bytes remain.
unsigned int GFxLoadProcess::ReadU32() {
    SKD_FN(140e0ec50);
    return ((gfx::Stream*)GetStream())->ReadU32();
}
