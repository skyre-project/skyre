// name: BSParticleShader::BSParticleShader`adjustor{16}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x10 then jmp sub_14157a870 = BSParticleShader::BSParticleShader)
// Adjuster thunk to scalar deleting destructor sub_14157a870 (-0x10)
#include "types/BSParticleShader.h"
#include "types/NiBoneMatrixSetterI.h"
extern "C" BSParticleShader* BSParticleShader_delete(void* self, char a2);  // 14157a870

extern "C" BSParticleShader* sub_14157a858(NiBoneMatrixSetterI* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSParticleShader_delete((char*)subobject - 0x10, deleteFlags);
}
