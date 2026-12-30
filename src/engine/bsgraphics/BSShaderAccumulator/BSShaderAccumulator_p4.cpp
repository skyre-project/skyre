// BSShaderAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderAccumulator.h
#include "types/BSBatchRenderer.h"
#include "types/BSShaderProperty.h"
#include "types/BSShaderAccumulator.h"
struct BSBatchRenderer;

namespace {
struct Struct_14151edd0_node;
}

namespace {
// Struct_14151edd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151edd0_node {
    unsigned char _pad_0[0x28];
    Struct_14151edd0_node* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151edd0_node) == 0x30, "Struct_14151edd0_node layout");
}

namespace {
// Struct_14151edd0_renderPasses: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151edd0_renderPasses {
    Struct_14151edd0_node* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151edd0_renderPasses) == 0x8, "Struct_14151edd0_renderPasses layout");
}
extern "C" void BSBatchRenderer_RegisterPassGeometryGroup(BSBatchRenderer* batchRenderer /* src: GUESS (medium) */, void* passNode /* src: GUESS (low) */, int flags /* src: GUESS (low) */, bool d /* src: GUESS (low) */);  // 141561610

// sub_14151edd0  name: BSShaderAccumulator::RenderOcclusionPasses  // src: GUESS (confidence: medium) (Gets pass list via property vtable occlusion slot, walks it, calls batch renderer per node)
// sub_14151edd0: vtable lookup on a3 (+0x168), then walk list at result and call sub_141561610 per node; returns 1
char BSShaderAccumulator::RenderOcclusionPasses(BSGeometry* geometry /* src: GUESS (medium) */, BSShaderProperty* property /* src: GUESS (medium) */) {
    SKD_FN(14151edd0);
    // vtbl slot 0x2D: GetRenderPasses_Occlusion
    Struct_14151edd0_renderPasses* renderPasses = (Struct_14151edd0_renderPasses*)property->GetRenderPasses_Occlusion(geometry, this->renderMode, this);  // src: GUESS (medium)
    if (!renderPasses)
        return 1;
    Struct_14151edd0_node* node = renderPasses->head;  // src: GUESS (medium) list head
    while (node) {
        BSBatchRenderer_RegisterPassGeometryGroup(this->batchRenderer, node, 0xE, 0);
        node = node->next;  // next link of the pass list
    }
    return 1;
}
