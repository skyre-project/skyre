// BSImagespaceShaderISApplyVolumetricLighting: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISApplyVolumetricLighting.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISApplyVolumetricLighting.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b386d8[];
extern "C" char vtbl_141b38758[];
extern "C" char vtbl_141b38770[];
extern "C" char vtbl_141b38780[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141508690  name: BSImagespaceShaderISApplyVolumetricLighting::~BSImagespaceShaderISApplyVolumetricLighting  // src: GUESS (confidence: high) (scalar deleting dtor shape, size 0x1a8)
// Scalar deleting-dtor shape: base teardown, optional sized free (size 0x1a8), returns this.
BSImagespaceShaderISApplyVolumetricLighting* BSImagespaceShaderISApplyVolumetricLighting::DeletingDtor(unsigned int flags /* src: GUESS (high) (bit 0 gates the sized free) */) {
    SKD_FN(141508690);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
