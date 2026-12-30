// name: GFxDrawTextManager_BeginDisplayAt  // src: GUESS (confidence: low) (copies a 13-dword block, overrides position floats at slots 10-11, forwards to BeginDisplay with a g)
#include "global_names.h"  // global names
struct GViewport;

namespace {
// Struct_1415e0e00_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e0e00_params {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    float posX;                        // 28  src: GUESS (low)
    float posY;                        // 2C  src: GUESS (low)
    unsigned int unk30;                 // 30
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
    displayArgs[0] = params->unk00;
    displayArgs[1] = params->unk04;
    displayArgs[2] = params->unk08;
    displayArgs[3] = params->unk0C;
    displayArgs[4] = params->unk10;
    displayArgs[5] = params->unk14;
    displayArgs[6] = params->unk18;
    displayArgs[7] = params->unk1C;
    displayArgs[8] = params->unk20;
    displayArgs[9] = params->unk24;
    displayArgs[12] = params->unk30;
    *(float*)&displayArgs[10] = posX;
    *(float*)&displayArgs[11] = posY;
    return GFxDrawTextManager_BeginDisplay(g_pGFxDrawTextManager, (GViewport*)displayArgs);
}
