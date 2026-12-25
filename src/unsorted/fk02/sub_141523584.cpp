// name: BSGrassShader::~BSGrassShader`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSGrassShader's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141523590 = BSGrassShader::~BSGrassShader)
// Adjustor thunk subtracting 0x10 from this and forwarding to sub_141523590
#include "types/BSGrassShader.h"
#include "types/NiBoneMatrixSetterI.h"
extern "C" BSGrassShader* BSGrassShader_dtor(void* a1, char a2);  // 141523590

extern "C" BSGrassShader* sub_141523584(NiBoneMatrixSetterI* a1, char a2) {
    return BSGrassShader_dtor((char*)a1 - 0x10, a2);
}
