// name: BSGraphics::State::SetStageValue  // src: GUESS (confidence: low) (thin wrapper; two helper calls on self's two pointer fields, then returns the value argument)
// sub_1415403f0: calls sub_141540540 then sub_141540780 on a1, returns a3.
#include "types/BSImagespaceShader.h"
#include "types/Struct_141540300.h"
struct BSImagespaceShader;
extern "C" char sub_141540540(void* self, int a2, unsigned int a3, BSImagespaceShader* a4, char f5, unsigned char f6);
extern "C" void BSImagespaceShader_DispatchGridCompute(Struct_141540300* self, int a2, unsigned int a3, BSImagespaceShader* a4, bool f5, bool f6);  // 141540780

extern "C" unsigned int sub_1415403f0(Struct_141540300* self /* src: GUESS (medium) */, int group /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */, int index /* src: GUESS (low) */) {
    sub_141540540(self, group, index, (BSImagespaceShader*)self->imagespaceShaderISVolumetricLightingBlurHCS, false, true);
    BSImagespaceShader_DispatchGridCompute(self, index, value, (BSImagespaceShader*)self->imagespaceShaderISVolumetricLightingBlurVCS, false, true);  // src: GUESS (low)
    return value;  // src: GUESS (low)
}
