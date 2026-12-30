// BSShaderMaterial: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderMaterial.h
#include "module_tls.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSShaderMaterial.h"
#include <stdint.h>
#include <emmintrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_141575620_material: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141575620_material {
    void* _refCount;                        // 00  src: GUESS (low) (field of BSShaderMaterial)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int colorRed;                 // 1C  src: GUESS (low)
    unsigned int colorGreen;                 // 20  src: GUESS (low)
    unsigned int colorBlue;                 // 24  src: GUESS (low)
    unsigned int colorAlpha;                 // 28  src: GUESS (low)
    int hashKey;                          // 2C  src: GUESS (low) (field of BSShaderMaterial)
};
static_assert(sizeof(Struct_141575620_material) == 0x30, "Struct_141575620_material layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141b4c7b8[];
namespace {
// Temporarily sets the per-thread tag at +0x768 for the allocation, restores it on exit.
struct TagScope {
    char* base;  // src: GUESS (medium) (per-thread heap base from TLS)
    unsigned old;  // src: GUESS (medium) (saved tag value)
    TagScope() {
        unsigned long long idx = g_tls_index;  // src: GUESS (medium) (TLS slot index)
        base = ((char**)__readgsqword(0x58))[idx];
        old = ((ModuleTls*)base)->memContext;
        ((ModuleTls*)base)->memContext = 0x1e;
    }
    ~TagScope() { ((ModuleTls*)base)->memContext = old; }
};
}
extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* buf, unsigned int n);  // 140ce2510
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" char vtbl_141b4c7b8[];
// BSShaderMaterial_1415755b0::`vftable'
namespace {
struct BSShaderMaterial_1415755b0 {
    void* vtbl;                         // +0x00
    void* p8;                           // +0x08
    void* p10;                          // +0x10
    unsigned int u18;                   // +0x18
    float f1c;                          // +0x1C
    float f20;                          // +0x20
    float f24;                          // +0x24
    float f28;                          // +0x28
    int i2c;                            // +0x2C
};
}
extern "C" void* DAT_1432309d8;
extern "C" void* DAT_143698be8;
extern "C" void* BSShaderMaterialCache_GetOrCreateMaterial(void* mgr, void* mat, bool unique, bool flag);
// 141563d10
namespace {
struct Mat {
    void* vt;                           // +0x00
    long long w08;                      // +0x08
    long long w10;                      // +0x10
    int i18;                            // +0x18
    float f1c, f20, f24, f28;
    unsigned key;                       // +0x2c
    char tail[8];                       // +0x30
    ~Mat() {}
};
static_assert(sizeof(Mat) == 0x38, "BSShaderMaterial size");
}

// sub_141575620  name: BSShaderMaterial::Create  // src: COMMONLIB (vtable slot 0x1: virtual BSShaderMaterial* Create())
void* BSShaderMaterial::Create() {
    SKD_FN(141575620);
    TagScope tag;  // src: GUESS (medium) (RAII guard for the allocation tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_141575620_material* material = (Struct_141575620_material*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) (allocated object is the new material)
    if (material) {
        // Initialise the 0x38-byte material: vtable, default white colour, cleared fields.
        material->unk08 = 0;
        material->_refCount = BSShaderMaterial_vftable;
        material->hashKey = -1;
        material->unk10 = 0;
        material->unk18 = 0;
        material->colorRed = 0x3F800000;
        material->colorBlue = 0x3F800000;
        material->colorGreen = 0x3F800000;
        material->colorAlpha = 0x3F800000;
        return material;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_141575730  name: BSShaderMaterial::DoIsCopy  // src: COMMONLIB (vtable slot 0x3: virtual bool DoIsCopy(BSShaderMaterial* a_other))
// Compares two objects: virtual +0x38 result (int) and four float fields at offsets 0x0C, 0x10, 0x1C, 0x20.
bool BSShaderMaterial::DoIsCopy(BSShaderMaterial* other /* src: GUESS (medium) */) {
    SKD_FN(141575730);
    // Virtual slot at +0x38 is not in the header's vtbl list, so it stays a raw call.
    int otherResult = other->GetType();  // src: GUESS (low)
    return this->GetType() == otherResult && other->texCoordOffset[0].x == this->texCoordOffset[0].x && other->texCoordOffset[0].y == this->texCoordOffset[0].y && other->texCoordScale[0].x == this->texCoordScale[0].x && other->texCoordScale[0].y == this->texCoordScale[0].y;
}

// sub_1415757c0  name: BSShaderMaterial::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: virtual std::uint32_t ComputeCRC32(void))
// sub_1415757c0: build 6-dword record from a1 fields and extra, call sub_140ce2510, return result
unsigned int BSShaderMaterial::ComputeCRC32(int extra /* src: GUESS (low) */) {
    SKD_FN(1415757c0);
    struct Rec {
        float a;
        float b;
        float c;
        float d;
        int e;
        int f;
    };
    Rec v;
    unsigned int r;
    v.a = this->texCoordOffset[0].x;
    v.b = this->texCoordOffset[0].y;
    v.c = this->texCoordScale[0].x;
    v.d = this->texCoordScale[0].y;
    v.e = extra;
    v.f = 0;
    BSCRC32_GenerateCRC_e2510(&r, (const char*)&v, 0x18);
    return r;
}

// sub_1415758f0  name: BSShaderMaterial::~BSShaderMaterial  // src: COMMONLIB (vtable slot 0x0: virtual ~BSShaderMaterial())
// sub_1415758f0 -- BSShaderMaterial scalar deleting destructor (flags bit0 = also free the 0x38-byte object).
// The base material has no members to tear down: just resets the vptr to its own vtable.
BSShaderMaterial* BSShaderMaterial::DeletingDtor(unsigned flags) {
    SKD_FN(1415758f0);
    *(void**)this = vtbl_141b4c7b8;
    if (flags & 1) operator_delete_sized(this, 0x38);
    return this;
}

// sub_1415755b0  name: BSShaderMaterial::BSShaderMaterial  // src: FO4_PDB (BSShaderMaterial::BSShaderMaterial, Diaphora partial match (Same low complexity and names, ratio 0.970), agrees with candidate rank 1)
// sub_1415755b0 -- BSShaderMaterial::BSShaderMaterial()
void* BSShaderMaterial::Construct_1415755b0() {
    SKD_FN(1415755b0);
    BSShaderMaterial_1415755b0* self = (BSShaderMaterial_1415755b0*)this;
    self->p8 = 0;
    self->vtbl = BSShaderMaterial_vftable;
    self->i2c = -1;
    self->p10 = 0;
    self->u18 = 0;
    self->f1c = 1.0f;
    self->f24 = 1.0f;
    self->f20 = 1.0f;
    self->f28 = 1.0f;
    return self;
}

// sub_141575700  name: BSShaderMaterial::CopyMembers  // src: COMMONLIB (vtable slot 0x2: virtual void CopyMembers(BSShaderMaterial* a_other))
// sub_141575700 -- BSShaderMaterial vslot 2 (copy-from): copies the 32-byte UV offset/scale block
// (+0x0c..+0x2c) from the source material, as four 8-byte moves through the SSE scalar-double path.
void BSShaderMaterial::CopyMembers(BSShaderMaterial* other /* src: GUESS (high) */) {
    SKD_FN(141575700);
    _mm_store_sd((double*)&this->texCoordOffset[0], _mm_load_sd((const double*)&other->texCoordOffset[0]));
    _mm_store_sd((double*)&this->texCoordOffset[1], _mm_load_sd((const double*)&other->texCoordOffset[1]));
    _mm_store_sd((double*)&this->texCoordScale[0], _mm_load_sd((const double*)&other->texCoordScale[0]));
    _mm_store_sd((double*)&this->texCoordScale[1], _mm_load_sd((const double*)&other->texCoordScale[1]));
}

// sub_141575830  name: BSShaderMaterial::CreateDefault  // src: FO4_PDB (order: between 1415757c0 and 1415758f0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 121, here 136)
// sub_141575830 -- init: default BSShaderProperty material (DAT_143698be8). First call only: builds a stack
// BSShaderMaterial (vtbl_141b4c7b8; UV offset 0,0 / scale 1,1 style block at +0x18..+0x28, cache key +0x2c = -1)
// and registers it through the BSMaterialManager singleton (DAT_1432309d8) cache get-or-create
// (sub_141563d10(mgr, &mat, unique=false, flag=false)); the canonical material is stored in the global.
// static
void BSShaderMaterial::CreateDefault() {
    SKD_FN(141575830);
    if (!BSShaderMaterial_pDefault) {
        Mat mat;  // src: GUESS (high) stack BSShaderMaterial passed to the manager by address
        mat.w08 = 0;
        mat.vt = vtbl_141b4c7b8;
        mat.key = 0xFFFFFFFFu;
        mat.w10 = 0;
        mat.i18 = 0;
        mat.f1c = 1.0f;
        mat.f24 = 1.0f;
        mat.f20 = 1.0f;
        mat.f28 = 1.0f;
        BSShaderMaterial_pDefault = BSShaderMaterialCache_GetOrCreateMaterial(BSMaterialManager_pInstance, &mat, false, false);
    }
}
