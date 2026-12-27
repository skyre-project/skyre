// BSImagespaceShaderDepthOfField: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderDepthOfField.h
#include "types/BSImagespaceShaderDepthOfField.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b34eb0[];
extern "C" char vtbl_141b34f30[];
extern "C" char vtbl_141b34f48[];
extern "C" char vtbl_141b34f58[];
struct IAllocatorFunctor;
extern "C" {
extern char DAT_1417e16e8[];
extern char vtbl_141b34eb0[];
extern char vtbl_141b34f30[];
extern char vtbl_141b34f48[];
extern char vtbl_141b34f58[];
}
namespace {
struct Functor {
    void* vt;
    void* arr;
    ~Functor() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
#define PUSH_NAME(base, sizeOff, capOff, str) \
    do { \
        Functor f; \
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; \
        f.arr = (base); \
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((char*)(base) + 0x10), (IAllocatorFunctor*)&f, \
                                                     *(unsigned*)((char*)(base) + 8), 8); \
        if (idx != 0xFFFFFFFFu) (*(const char***)(base))[idx] = (str); \
    } while (0)
extern "C" void BSImagespaceShader_dtor_647f0(void* o) noexcept;  // 1415647f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414f7f20  name: BSImagespaceShaderDepthOfField::BSImagespaceShaderDepthOfField  // src: LE_MAP (??0BSImagespaceShaderDepthOfField@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderDepthOfField* BSImagespaceShaderDepthOfField::Construct() {
    SKD_FN(1414f7f20);
    static const char* const kPixelConstants[] = {"invScreenRes", "params", "params2", "params3"};
    static const char* const kSamplers[] = {"Image", "Blurred", "Depth", "AvgDepth"};
    this->BSImagespaceShader::Ctor("ISDepthOfField");
    imagespace::SetVtables(this, vtbl_141b34eb0, vtbl_141b34f30, vtbl_141b34f48, vtbl_141b34f58);
    imagespace::SetNumTextures(this, 5);
    imagespace::SetNames(this, "BSImagespaceShaderDepthOfField", "ISDepthOfField");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 4);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->version = 1;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415081c0  name: BSImagespaceShaderDepthOfField::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderDepthOfField::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1415081c0: calls sub_1415647f0(a1); if (a2 & 1) calls the sub_1415a743c thunk with (a1, 0x1a8); returns a1.
BSImagespaceShaderDepthOfField* BSImagespaceShaderDepthOfField::DeletingDtor(unsigned int deleteObject /* src: GUESS (medium) */) {
    SKD_FN(1415081c0);
    this->Destruct_1415647f0();
    // bit 0 selects the release thunk, which is passed the object size 0x1a8
    if ((deleteObject & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
