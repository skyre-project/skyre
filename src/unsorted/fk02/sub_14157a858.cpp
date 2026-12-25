// name: BSParticleShader::BSParticleShader`adjustor{16}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x10 then jmp sub_14157a870 = BSParticleShader::BSParticleShader)
// Adjuster thunk to scalar deleting destructor sub_14157a870 (-0x10)
#include "types/BSParticleShader.h"
#include "types/NiBoneMatrixSetterI.h"
extern "C" BSParticleShader* BSParticleShader_delete(void* a1, char a2);  // 14157a870

extern "C" BSParticleShader* sub_14157a858(NiBoneMatrixSetterI* a1, char a2) {
    return BSParticleShader_delete((char*)a1 - 0x10, a2);
}
