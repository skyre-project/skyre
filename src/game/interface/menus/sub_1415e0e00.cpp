// name: GFxDrawTextManager_BeginDisplayAt  // src: GUESS (confidence: low) (copies a 13-dword block, overrides position floats at slots 10-11, forwards to BeginDisplay with a g)
#include "global_names.h"  // global names
struct GViewport;

namespace {
// Struct_1415e0e00_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e0e00_params {
    unsigned int BufferWidth;                 // 00  src: GUESS (low) (field of GViewport)
    unsigned int BufferHeight;                 // 04  src: GUESS (low) (field of GViewport)
    unsigned int Left;                 // 08  src: GUESS (low) (field of GViewport)
    unsigned int Top;                 // 0C  src: GUESS (low) (field of GViewport)
    unsigned int Width;                 // 10  src: GUESS (low) (field of GViewport)
    unsigned int Height;                 // 14  src: GUESS (low) (field of GViewport)
    unsigned int ScissorLeft;                 // 18  src: GUESS (low) (field of GViewport)
    unsigned int ScissorTop;                 // 1C  src: GUESS (low) (field of GViewport)
    unsigned int ScissorWidth;                 // 20  src: GUESS (low) (field of GViewport)
    unsigned int ScissorHeight;                 // 24  src: GUESS (low) (field of GViewport)
    float posX;                        // 28  src: GUESS (low)
    float posY;                        // 2C  src: GUESS (low)
    unsigned int Flags;                 // 30  src: GUESS (low) (field of GViewport)
};
static_assert(sizeof(Struct_1415e0e00_params) == 0x34, "Struct_1415e0e00_params layout");
}
extern "C" long long GFxDrawTextManager_BeginDisplay(void* a, GViewport* b);  // 141180d70
extern "C" void* DAT_14369ade0;

extern "C" long long sub_1415e0e00(Struct_1415e0e00_params* params /* src: GUESS (medium) */) {
    // floats at +0x28/+0x2c are re-stored into the copied block at slots 10 and 11
    float posX = params->posX;  // src: GUESS (low)
    float posY = params->posY;  // src: GUESS (low)
    unsigned int displayArgs[13];  // src: GUESS (medium) (local copy passed to BeginDisplay)
    displayArgs[0] = params->BufferWidth;
    displayArgs[1] = params->BufferHeight;
    displayArgs[2] = params->Left;
    displayArgs[3] = params->Top;
    displayArgs[4] = params->Width;
    displayArgs[5] = params->Height;
    displayArgs[6] = params->ScissorLeft;
    displayArgs[7] = params->ScissorTop;
    displayArgs[8] = params->ScissorWidth;
    displayArgs[9] = params->ScissorHeight;
    displayArgs[12] = params->Flags;
    *(float*)&displayArgs[10] = posX;
    *(float*)&displayArgs[11] = posY;
    return GFxDrawTextManager_BeginDisplay(g_pGFxDrawTextManager, (GViewport*)displayArgs);
}
