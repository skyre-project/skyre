// name: BSGraphics::State::SetPSTextureSlot  // src: GUESS (confidence: medium) (binds sampler mode/filter and SRV per slot, sets PS-SRV and sampler dirty bits)
// Renderer state: bind a pixel-shader texture slot from a texture-binding record -- sampler address mode
// (+0x14 -> DAT_1420cfcbc[slot]) and filter (+0x10 -> DAT_1420cfcfc[slot]) mark the sampler dirty bit
// (DAT_1420cfc08); the SRV comes from a render target (+0x8 >= 0: DAT_1433329b0, 0x30-byte rows), else a
// depth-stencil target (+0xc >= 0: DAT_143333fe0, 0x98-byte rows; also flags DAT_143331f72 and state dirty
// bit 0), else the texture object (+0 -> +0x48 -> +0x10). A changed SRV sets the PS-SRV dirty bit (cfc04).
#include "global_names.h"  // global names
#include "types/Struct_141555140_DAT_143333fe0_el.h"

namespace {
// Struct_141555140_g_BSBloodSplatterShader_SetupTechnique_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141555140_g_BSBloodSplatterShader_SetupTechnique_data_el {
    void* resourceView;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_141555140_srv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555140_srv {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141555140_srv) == 0x18, "Struct_141555140_srv layout");
}

namespace {
// Struct_141555140_texObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555140_texObj {
    unsigned char _pad_0[0x48];
    void* srv;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_141555140_texObj) == 0x50, "Struct_141555140_texObj layout");
}

namespace {
// Struct_141555140_bindingRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141555140_bindingRec {
    void* texObj;                        // 00  src: GUESS (low)
    int rtIndex;                          // 08  src: GUESS (low)
    int dsIndex;                          // 0C  src: GUESS (low)
    int filter;                          // 10  src: GUESS (low)
    int addressMode;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_141555140_bindingRec) == 0x18, "Struct_141555140_bindingRec layout");
}
extern "C" int DAT_1420cfcbc[];
extern "C" int DAT_1420cfcfc[];
extern "C" void* DAT_1420cfd40[];
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc08;
extern "C" unsigned char DAT_143331f72;
extern "C" char DAT_1433329b0[];
extern "C" char DAT_143333fe0[];

extern "C" void sub_141555140(Struct_141555140_bindingRec* bindingRec /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */) {
    unsigned int dirtyBit = 1u << (slot & 31);  // src: GUESS (high)
    int addressMode = bindingRec->addressMode;  // src: GUESS (medium)
    int filter = bindingRec->filter;  // src: GUESS (medium)
    if (g_BSGraphics_Renderer_Init_07b70_int_5[slot] != addressMode) {
        g_BSGraphics_Renderer_Init_07b70_int_5[slot] = addressMode;
        g_BSGraphics_Renderer_Init_07b70_int |= dirtyBit;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_20[slot] != filter) {
        g_BSGraphics_Renderer_Init_07b70_int_20[slot] = filter;
        g_BSGraphics_Renderer_Init_07b70_int |= dirtyBit;
    }
    Struct_141555140_srv* srv;  // src: GUESS (medium)
    long long rtIndex = bindingRec->rtIndex;  // src: GUESS (medium)
    if (rtIndex >= 0) {
        srv = (Struct_141555140_srv*)((Struct_141555140_g_BSBloodSplatterShader_SetupTechnique_data_el*)g_BSBloodSplatterShader_SetupTechnique_data)[rtIndex].resourceView;
    } else {
        long long dsIndex = bindingRec->dsIndex;  // src: GUESS (medium)
        if (dsIndex >= 0) {
            srv = (Struct_141555140_srv*)(dsIndex == -1 ? nullptr : ((Struct_141555140_DAT_143333fe0_el*)g_BSImagespaceShader_SetStateAndRender_data)[dsIndex].unk00);
            if (g_BSGraphics_Renderer_Init_07b70_ptr[slot] == srv)
                return;
            g_BSGraphics_Renderer_Init_07b70_ptr[slot] = srv;
            g_BSGraphics_ExecuteImagespacePass_flag = 1;
            g_BSGraphics_RenderLocalMap_pStateCache |= 1;
            g_BSGraphics_Renderer_Init_07b70_index |= dirtyBit;
            return;
        }
        Struct_141555140_texObj* texObj = (Struct_141555140_texObj*)bindingRec->texObj;  // src: GUESS (medium)
        if (texObj) {
            srv = (Struct_141555140_srv*)texObj->srv;
            if (srv)
                srv = (Struct_141555140_srv*)srv->next;
        } else {
            if (!g_BSGraphics_Renderer_Init_07b70_ptr[slot])
                return;
            srv = nullptr;
        }
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr[slot] == srv)
        return;
    g_BSGraphics_Renderer_Init_07b70_ptr[slot] = srv;
    g_BSGraphics_Renderer_Init_07b70_index |= dirtyBit;
}
