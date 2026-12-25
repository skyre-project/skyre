// name: BSGraphics_FlushPendingStateFlags  // src: GUESS (confidence: low) (checks a1+0x10 pointer, calls helper, then ORs 0x80 into a global state word and clears a pending fl)
// Conditional: if a1->+0x10 non-null, call helper; if DAT_1420cfca8 set, OR 0x80 into DAT_1420cfc00 and clear the flag.
#include "types/Struct_1415205c0.h"
#include "global_names.h"  // global names
extern "C" long long BSShaderAccumulator_FinishAccumulating_Standard_PostResolveDepth(void*);  // 1415215b0
extern "C" unsigned int DAT_1420cfca8;
extern "C" unsigned int DAT_1420cfc00;

extern "C" void sub_1415205c0(Struct_1415205c0* self /* src: GUESS (medium) */) {
    if (self->unk10) {
        BSShaderAccumulator_FinishAccumulating_Standard_PostResolveDepth(self);
        if (g_BSGraphics_Renderer_Init_07b70_index_3) {
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
            g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
        }
    }
}
