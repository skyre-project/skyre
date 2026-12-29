// name: BSGraphics::SetupDescriptorBindings  // src: GUESS (confidence: low) (two helper calls bind fields at +0x10 and +0x18 to paired slot constants, then return 0)
// Binds the fields at +0x10 and +0x18 to their descriptor slots; the callee-side meaning is not known.
// sub_141540450: calls sub_141540540(a1,0x6e,0x6f,[a1+0x10],0,1) then sub_141540780(a1,0x6f,0x6d,[a1+0x18],0,1); returns 0.
#include "types/BSImagespaceShader.h"
#include "types/Struct_141540300.h"
struct BSImagespaceShader;
extern "C" char BSGraphics_DispatchHorizontalGridCompute(void* self /* src: GUESS (medium) */, int slotA /* src: GUESS (low) */, unsigned int slotB /* src: GUESS (low) */, BSImagespaceShader* c /* src: GUESS (low) */, char d /* src: GUESS (low) */, unsigned char e /* src: GUESS (low) */);  // 141540540
extern "C" void BSImagespaceShader_DispatchVerticalGridCompute(Struct_141540300* self /* src: GUESS (medium) */, int slotA /* src: GUESS (low) */, int slotB /* src: GUESS (low) */, void* c /* src: GUESS (low) */, bool d /* src: GUESS (low) */, bool e /* src: GUESS (low) */);  // 141540780

extern "C" long long sub_141540450(Struct_141540300* self /* src: GUESS (high) */) {
    BSGraphics_DispatchHorizontalGridCompute(self, 0x6e, 0x6f, (BSImagespaceShader*)self->imagespaceShaderReflectionBlurHCS, false, true);
    BSImagespaceShader_DispatchVerticalGridCompute(self, 0x6f, 0x6d, self->unk18, false, true);
    return 0;
}
