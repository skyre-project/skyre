// BSImagespaceShaderWaterDisplacementNormals: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWaterDisplacementNormals.h
#include "types/BSImagespaceShaderWaterDisplacementNormals.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b37fa8[];
extern "C" char vtbl_141b38028[];
extern "C" char vtbl_141b38040[];
extern "C" char vtbl_141b38050[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b37fa8[];
extern char vtbl_141b38028[];
extern char vtbl_141b38040[];
extern char vtbl_141b38050[];
}
namespace {
struct Functor {
    void* vt;
    void* arr;
    ~Functor() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
#define GROW(A_, B_, K) \
    do { \
        unsigned cap /* src: GUESS (medium) */ = *(unsigned*)(self + (B_) + 8); \
        unsigned count /* src: GUESS (medium) */ = *(unsigned*)(self + (B_) + 0x10) + (K); \
        Functor functor /* src: GUESS (medium) */; \
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; \
        functor.arr = (A_); \
        if (cap > count) count = cap; \
        BSTArrayBase_SetAllocSize((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&functor, *(unsigned*)((A_) + 8), count, 8); \
    } while (0)
#define PUSH(A_, str) \
    do { \
        Functor functor /* src: GUESS (medium) */; \
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; \
        functor.arr = (A_); \
        unsigned idx /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&functor, *(unsigned*)((A_) + 8), 8); \
        if (idx != 0xFFFFFFFFu) (*(const char***)(A_))[idx] = (str); \
    } while (0)
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_141505c70  name: BSImagespaceShaderWaterDisplacementNormals::BSImagespaceShaderWaterDisplacementNormals  // src: LE_MAP (??0BSImagespaceShaderWaterDisplacementNormals@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderWaterDisplacementNormals* BSImagespaceShaderWaterDisplacementNormals::Construct() {
    SKD_FN(141505c70);
    static const char* const kPixelConstants[] = {"Time", "BlendAmount", "TextureOffset", "fDamp", "RainVars", "WadingVars"};
    this->BSImagespaceShader::Ctor("ISWaterDisplacementNormals");
    imagespace::SetVtables(this, vtbl_141b37fa8, vtbl_141b38028, vtbl_141b38040, vtbl_141b38050);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSISWaterDisplacementNormals", "ISWaterDisplacement");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "DisplaceMap");
    this->usesDynamicResolution = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415098d0  name: BSImagespaceShaderWaterDisplacementNormals::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderWaterDisplacementNormals::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1415098d0: destroy object at a1; if (a2 & 1) also release it with size 0x1a8; return a1.
BSImagespaceShaderWaterDisplacementNormals* BSImagespaceShaderWaterDisplacementNormals::DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 selects the free path) */) {
    SKD_FN(1415098d0);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)this, 0x1a8);
    return this;
}
