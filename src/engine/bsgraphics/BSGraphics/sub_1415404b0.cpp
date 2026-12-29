// name: BSGraphics::ProcessDualTargetPass  // src: GUESS (confidence: low) (calls two helpers on this+0x30/+0x38 and ORs their results; caller is DOF Render)
// sub_1415404b0: calls sub_141540540 and sub_141540780 on this+0x30/+0x38 and returns (viewUpdated || gridDispatched)
#include "types/Struct_141540300.h"
extern "C" bool BSGraphics_DispatchHorizontalGridCompute(void* a1, int cellIndex, int groupId, void* shader, bool a5, bool useAltScale);  // 141540540
extern "C" bool BSImagespaceShader_DispatchVerticalGridCompute(Struct_141540300* a1, int a2, int a3, void* self, bool a5, bool a6);  // 141540780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1415404b0(Struct_141540300* self /* src: GUESS (medium) */, int viewIndex /* src: GUESS (low) */, int targetIndex /* src: GUESS (low) */, int sourceIndex /* src: GUESS (low) */, bool useFallback /* src: GUESS (low) */) {
    bool viewUpdated = BSGraphics_DispatchHorizontalGridCompute(self, viewIndex, sourceIndex, self->unk30, false, useFallback);  // src: GUESS (medium)
    bool gridDispatched = BSImagespaceShader_DispatchVerticalGridCompute(self, sourceIndex, targetIndex, self->unk38, false, useFallback);  // src: GUESS (medium)
    return viewUpdated || gridDispatched;
}
