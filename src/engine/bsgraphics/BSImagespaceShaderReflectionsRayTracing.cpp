// BSImagespaceShaderReflectionsRayTracing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderReflectionsRayTracing.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderReflectionsRayTracing.h"
#include <stdint.h>
#include "imagespace_names.h"
extern "C" char vtbl_141b3ae48[];
extern "C" char vtbl_141b3aec8[];
extern "C" char vtbl_141b3aee0[];
extern "C" char vtbl_141b3aef0[];

struct PtrArr16;
struct IAllocatorFunctor;
namespace {
struct AllocF {
    void* vt;
    char* self;
    ~AllocF() {}
};
}
extern "C" char DAT_1417e16e8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141505100  name: BSImagespaceShaderReflectionsRayTracing::ctor  // src: GUESS (confidence: high) (ctor sets vtables, names and param tables, then calls LoadShaders)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderReflectionsRayTracing* BSImagespaceShaderReflectionsRayTracing::ctor() {
    SKD_FN(141505100);
    static const char* const kSamplers[] = {"NormalSampler", "ColorSampler", "DepthSampler", "AlphaSampler"};
    this->BSImagespaceShader::Ctor("ReflectionsRayTracing");
    imagespace::SetVtables(this, vtbl_141b3ae48, vtbl_141b3aec8, vtbl_141b3aee0, vtbl_141b3aef0);
    imagespace::SetNumTextures(this, 5);
    imagespace::SetNames(this, "BSImagespaceShaderReflectionsRayTracing", "ISReflectionsRayTracing");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 2);
    imagespace::Add(imagespace::PixelConstantNames(this), "SSRParams");
    imagespace::Add(imagespace::PixelConstantNames(this), "DefaultNormal");
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509750  name: BSImagespaceShaderReflectionsRayTracing::~BSImagespaceShaderReflectionsRayTracing  // src: GUESS (confidence: high) (runs base cleanup, then sized free of 0x1a8 bytes when bit 0 is set)
// sub_141509750: conditional teardown helper (base cleanup, then sized free if a2&1); returns a1.
BSImagespaceShaderReflectionsRayTracing* BSImagespaceShaderReflectionsRayTracing::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(141509750);
    this->Destruct_1415647f0();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
