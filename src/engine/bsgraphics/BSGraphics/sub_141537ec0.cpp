#include "types/ImageSpaceManager.h"
#include "types/ImageSpaceShaderParam.h"
#include "global_names.h"  // global names
#include "types/Struct_1414ea2d0.h"

namespace {
// Struct_141537ec0_x110: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141537ec0_x110 {
    unsigned char _pad_0[0x88];
    signed char unk88;  // 88
};
}
struct ImageSpaceManager;
struct ImageSpaceShaderParam;

namespace {
// Struct_141537ec0_subsystem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141537ec0_subsystem {
    unsigned char _pad_0[0x88];
    char unk88;  // 88
};
static_assert(sizeof(Struct_141537ec0_subsystem) == 0x89, "Struct_141537ec0_subsystem layout");
}
// sub_141537ec0  name: BSGraphics::Renderer::AcquireContext  // src: GUESS (confidence: low) (clears a flag on a child object, calls a sync routine with fixed codes, re-sets the flag, returns th)
// sub_141537ec0: set flags, clear byte at [[[g+0x28]+0x110]+0x88], call sub_1414ee060, set byte to 1, return that object.
extern "C" unsigned DAT_1420cfcb0;
extern "C" unsigned DAT_1420cfc00;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" long long ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager*, unsigned int, unsigned int, unsigned int, ImageSpaceShaderParam*);  // 1414ee060

extern "C" void* sub_141537ec0() {
    if (g_BSGraphics_RenderLocalMap_int != 1) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        g_BSGraphics_RenderLocalMap_int = 1;
    }
    ((Struct_141537ec0_x110*)(*(char**)&((Struct_1414ea2d0*)ImageSpaceManager_pInstance->effects.data)->unk110))->unk88 = 0;
    ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager_pInstance, 0x22, 0xe, 0, 0);  // sync call with fixed codes 0x22 / 0xe
    Struct_141537ec0_subsystem* subsystem = (Struct_141537ec0_subsystem*)*(char**)&((Struct_1414ea2d0*)ImageSpaceManager_pInstance->effects.data)->unk110;  // src: GUESS (low) (object at +0x110 of global's child, returned)
    subsystem->unk88 = 1;
    if (g_BSGraphics_RenderLocalMap_int != 1) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        g_BSGraphics_RenderLocalMap_int = 1;
    }
    return subsystem;  // src: GUESS (low)
}
