// name: BSUtilityShader::SetupShadowMapResources  // src: GUESS (confidence: medium) (binds SRVs and samplers into pixel-shader slots per indexed entry; called from SetupGeometry)
// sub_141568080: binds shadow/depth texture and sampler state slots on the renderer state cache
#include "types/BSShadowLight.h"
#include "types/BSRenderPass.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141568080_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141568080_base_h {
    unsigned char _pad_0[0x20A0];
    unsigned char depthStencils[0x8];  // 20A0  src: GUESS (medium)
};
}

namespace {
// Struct_141568080_base_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141568080_base_el {
    unsigned long long depthView;           // 00  src: GUESS (medium)
    unsigned long long stencilView;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x88];        // 10
};
}

namespace {
struct Struct_141568080_subObj;
}

namespace {
// Struct_141568080_elem1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141568080_elem1 {
    unsigned char _pad_0[0x148];
    Struct_141568080_subObj* shadowMap;  // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_141568080_elem1) == 0x150, "Struct_141568080_elem1 layout");
}

namespace {
// Struct_141568080_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141568080_subObj {
    unsigned char _pad_0[0x54];
    int index;  // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_141568080_subObj) == 0x58, "Struct_141568080_subObj layout");
}

extern "C" int GetDepthStencilTarget_MAIN();  // 141015790

extern "C" uint32_t DAT_1420cfc00;
extern "C" uint32_t DAT_1420cfc04;
extern "C" uint32_t DAT_1420cfc08;
extern "C" uint32_t DAT_1420cfcc8;
extern "C" uint32_t DAT_1420cfccc;
extern "C" uint32_t DAT_1420cfcd4;
extern "C" uint32_t DAT_1420cfd08;
extern "C" uint32_t DAT_1420cfd0c;
extern "C" uint32_t DAT_1420cfd14;
extern "C" uint64_t DAT_1420cfd58;
extern "C" uint64_t DAT_1420cfd60;
extern "C" uint64_t DAT_1420cfd68;
extern "C" uint64_t DAT_1420cfd70;
extern "C" uint32_t DAT_1420d6840;

extern "C" char DAT_143331f40[];
extern "C" uint8_t DAT_143331f72;
extern "C" uint64_t DAT_143334240;
extern "C" char DAT_143335600[];

namespace {

struct TextureSlotEntry {
    char pad[0x98];
};

// Stores a shader resource view into its slot and marks the slot dirty.
__forceinline void SetPSResource(uint32_t slot /* src: GUESS (medium) */, uint64_t view /* src: GUESS (medium) */) {
    if ((&g_BSGraphics_Renderer_Init_07b70_ptr_4)[slot - 3] != view) {
        (&g_BSGraphics_Renderer_Init_07b70_ptr_4)[slot - 3] = view;
        g_BSGraphics_Renderer_Init_07b70_index |= (1u << slot);
        g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
    }
    g_BSGraphics_ExecuteImagespacePass_flag = 1;
}

// Stores a sampler address/filter pair for a pixel shader slot.
__forceinline void SetPSSampler(uint32_t slot /* src: GUESS (medium) */, uint32_t addr /* src: GUESS (low) */, uint32_t filter /* src: GUESS (low) */) {
    g_BSGraphics_ExecuteImagespacePass_flag = 0;
    g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
    uint32_t bit = (1u << slot);  // src: GUESS (medium) bit mask for the slot
    if ((&g_BSGraphics_Renderer_Init_07b70_int_8)[slot - 3] != addr) {
        (&g_BSGraphics_Renderer_Init_07b70_int_8)[slot - 3] = addr;
        g_BSGraphics_Renderer_Init_07b70_int |= bit;
    }
    if ((&g_BSGraphics_Renderer_Init_07b70_int_23)[slot - 3] != filter) {
        (&g_BSGraphics_Renderer_Init_07b70_int_23)[slot - 3] = filter;
        g_BSGraphics_Renderer_Init_07b70_int |= bit;
    }
}

}  // namespace

extern "C" void sub_141568080(BSRenderPass* state /* src: GUESS (low) */, uint32_t index /* src: GUESS (medium) */) {
    uint8_t flag = state->numLights;  // src: GUESS (medium) gates the entry array
    char** arr1 = flag ? (char**)state->sceneLights : nullptr;  // src: GUESS (medium) entry array
    Struct_141568080_elem1* elem1 = (Struct_141568080_elem1*)arr1[index];  // src: GUESS (medium) entry at index
    Struct_141568080_subObj* subObj = elem1->shadowMap;  // src: GUESS (low) sub-object of entry
    int64_t idx = subObj->index;  // src: GUESS (medium) texture slot index

    char** arr2 = flag ? (char**)state->sceneLights : nullptr;  // src: GUESS (medium) entry array
    BSShadowLight* elem2 = (BSShadowLight*)arr2[index];  // src: GUESS (medium) entry at index

    char* base = BSGraphics_gRenderer;  // src: GUESS (medium) texture slot table base

    if (elem2 && elem2->hasFocusShadows != 0) {
        int slotId = GetDepthStencilTarget_MAIN();  // src: GUESS (medium) texture slot id, -1 when none
        uint64_t view5 = (slotId == -1) ? 0 : *(uint64_t*)&((Struct_141568080_base_el*)((Struct_141568080_base_h*)base)->depthStencils)[(int64_t)slotId].stencilView;  // src: GUESS (low) SRV for slot
        if (g_BSGraphics_Renderer_Init_07b70_ptr_6 != view5) {
            g_BSGraphics_Renderer_Init_07b70_index |= 0x20u;
            g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
            g_BSGraphics_Renderer_Init_07b70_ptr_6 = view5;
        }
        g_BSGraphics_ExecuteImagespacePass_flag = 1;

        if (elem2->GetIsDirectionalLight()) {
            uint64_t view6 = g_BSUtilityShader_SetupShadowMapResources_qword;  // src: GUESS (low) sampler view
            if (g_BSGraphics_Renderer_Init_07b70_ptr_7 != view6) {
                g_BSGraphics_Renderer_Init_07b70_ptr_7 = view6;
                g_BSGraphics_Renderer_Init_07b70_index |= 0x40u;
                g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
            }
            SetPSSampler(6, 0, 4);
        }
    }

    if (g_BSUtilityShader_int != 0) {
        uint64_t view4 = ((int32_t)idx == -1) ? 0 : *(uint64_t*)&((Struct_141568080_base_el*)((Struct_141568080_base_h*)base)->depthStencils)[idx].depthView;  // src: GUESS (low) SRV for slot
        if (g_BSGraphics_Renderer_Init_07b70_ptr_5 != view4) {
            g_BSGraphics_Renderer_Init_07b70_ptr_5 = view4;
            g_BSGraphics_Renderer_Init_07b70_index |= 0x10u;
            g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
        }
        SetPSSampler(4, 0, 4);
    } else {
        uint64_t view3 = ((int32_t)idx == -1) ? 0 : *(uint64_t*)&((Struct_141568080_base_el*)((Struct_141568080_base_h*)base)->depthStencils)[idx].depthView;  // src: GUESS (low) SRV for slot
        if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != view3) {
            g_BSGraphics_Renderer_Init_07b70_ptr_4 = view3;
            g_BSGraphics_Renderer_Init_07b70_index |= 0x8u;
            g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
        }
        SetPSSampler(3, 0, 0);
    }
}
