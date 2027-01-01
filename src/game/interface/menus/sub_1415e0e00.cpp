// name: GFxDrawTextManager_BeginDisplayAt  // src: GUESS (confidence: low) (copies a 13-dword block, overrides position floats at slots 10-11, forwards to BeginDisplay with a g)
#include "global_names.h"  // global names
#include "types/GViewport.h"
struct GViewport;

extern "C" long long GFxDrawTextManager_BeginDisplay(void* a, GViewport* b);  // 141180d70
extern "C" void* DAT_14369ade0;

extern "C" long long sub_1415e0e00(GViewport* params /* src: GUESS (medium) */) {
    // floats at +0x28/+0x2c are re-stored into the copied block at slots 10 and 11
    float posX = params->Scale;  // src: GUESS (low)
    float posY = params->AspectRatio;  // src: GUESS (low)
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
