// name: hkxMaterialShader::~hkxMaterialShader  // src: EXE (RTTI: slot 0 of hkxMaterialShader's vtable, the deleting destructor)
// Destroys the material shader and, if the flags say so, frees its memory.
#include "types/hkxMaterialShader.h"
#include "havok_object.h"

extern "C" void hkxMaterialShader_dtor_47d30(hkxMaterialShader* self);  // 140c47d30: the destructor proper

extern "C" hkxMaterialShader* sub_140c48b60(hkxMaterialShader* self, unsigned flags) throw(...) {
    hkxMaterialShader_dtor_47d30(self);
    return havok::FreeDestroyed(self, flags);
}
