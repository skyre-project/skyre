// BSImagespaceShaderBrightPassBlur15: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBrightPassBlur15.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderBrightPassBlur15.h"
#include <new>

namespace {
// Struct_PUSH_STR_B: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PUSH_STR_B {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}
struct BSImagespaceShader;
extern "C" BSImagespaceShader* BSImagespaceShader_Ctor(BSImagespaceShader* self, const void* name);  // 141564680
extern "C" void BSImagespaceShader_dtor_647f0(void* self);  // 1415647f0
extern "C" void NiTArray_SetSize(void* p, unsigned int n);  // 14150b8f0
extern "C" void BSImagespaceShader_LoadShaders(void* self);  // 141565200
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* size, void* functor, unsigned int cap, unsigned int want, int elem);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int elem);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141b345c0[];
extern "C" char vtbl_141b34640[];
extern "C" char vtbl_141b34658[];
extern "C" char vtbl_141b34668[];
namespace {
struct Functor {
    void* vt;
    void* arr;
    __forceinline Functor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vt = vtbl_1417e16e8; }
};
struct Base {
    __forceinline Base(const char* n) { BSImagespaceShader_Ctor((BSImagespaceShader*)this, n); }
    __forceinline ~Base() { BSImagespaceShader_dtor_647f0(this); }
};

#define PUSH_STR(B, S) { Functor f(B); unsigned i = BSTArrayBase_AddUninitialized((unsigned*)&((Struct_PUSH_STR_B*)B)->unk10[0], &f, ((Struct_PUSH_STR_B*)B)->unk08, 8); if (i != 0xFFFFFFFFu) (*(const char***)(B))[i] = (S); }

struct Impl : Base {
    __forceinline Impl() : Base("ISBrightPassBlur15") {
        BSImagespaceShaderBrightPassBlur15* p = (BSImagespaceShaderBrightPassBlur15*)this;  // src: GUESS (low) raw object base, offsets used as-is
        *(void**)p = vtbl_141b345c0;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*p) = vtbl_141b34640;
        *(void**)&p->__vftable_BSReloadShaderI_ = vtbl_141b34658;
        *(void**)&static_cast<ImageSpaceEffect&>(*p) = vtbl_141b34668;
        NiTArray_SetSize((char*)&p->effectTextures, 3);
        *(const char**)&p->name = "BSImagespaceShaderBrightPassBlur15";
        *(const char**)&p->originalShaderName = "ISBlur";
        char* psNames = (char*)&p->psConstantNames;  // src: GUESS (medium) inline psConstantNames array at 0x150
        {
            unsigned want = *(unsigned*)&p->psConstantNames.size + 0x11;
            unsigned have = *(unsigned*)&p->psConstantNames.capacity;
            Functor f(psNames);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)psNames)->size, &f, ((clib::BSTArray<void*>*)psNames)->capacity, want, 8);
        }
        PUSH_STR(psNames, "BlurBrightPass");
        PUSH_STR(psNames, "BlurScale");
        PUSH_STR(psNames, "BlurOffsets");
        PUSH_STR(psNames, "BlurOffsets[1]");
        PUSH_STR(psNames, "BlurOffsets[2]");
        PUSH_STR(psNames, "BlurOffsets[3]");
        PUSH_STR(psNames, "BlurOffsets[4]");
        PUSH_STR(psNames, "BlurOffsets[5]");
        PUSH_STR(psNames, "BlurOffsets[6]");
        PUSH_STR(psNames, "BlurOffsets[7]");
        PUSH_STR(psNames, "BlurOffsets[8]");
        PUSH_STR(psNames, "BlurOffsets[9]");
        PUSH_STR(psNames, "BlurOffsets[10]");
        PUSH_STR(psNames, "BlurOffsets[11]");
        PUSH_STR(psNames, "BlurOffsets[12]");
        PUSH_STR(psNames, "BlurOffsets[13]");
        PUSH_STR(psNames, "BlurOffsets[14]");
        PUSH_STR(((char*)&p->samplerNames), "Image");
        PUSH_STR(((char*)&p->samplerNames), "AvgLum");
        *(unsigned*)&p->version = 5;
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Shader compile options of the HDR bright pass that reads 15 neighbouring texels. The list ends with an empty entry.
struct ShaderMacro {  // same layout as D3D_SHADER_MACRO
    const char* name;
    const char* value;
};

// sub_1414f6da0  name: BSImagespaceShaderBrightPassBlur15::BSImagespaceShaderBrightPassBlur15  // src: LE_MAP (??0BSImagespaceShaderBrightPassBlur15@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// sub_1414f6da0: ISBrightPassBlur15 imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderBrightPassBlur15* BSImagespaceShaderBrightPassBlur15::Construct() {
    SKD_FN(1414f6da0);
    new ((char*)this) Impl();
    return this;
}

// sub_141507f80  name: BSImagespaceShaderBrightPassBlur15::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBrightPassBlur15::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141507f80: base-dtor call, then conditional free (size 0x1a8) when a2 bit0 set; returns this.
BSImagespaceShaderBrightPassBlur15* BSImagespaceShaderBrightPassBlur15::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141507f80);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_141509e50  name: BSImagespaceShaderBrightPassBlur15::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// Shader compile options of the HDR bright pass that reads 15 neighbouring texels. The list ends with an empty entry.
void* BSImagespaceShaderBrightPassBlur15::GetShaderMacros_141509e50(void* macros__p) {
    SKD_FN(141509e50);
    ShaderMacro* macros = (ShaderMacro*)macros__p;
    macros[0] = {"TEXTAP", "15"};
    macros[1] = {"BRIGHTPASS", ""};
    macros[2] = {"COLORRANGE", ""};
    macros[3] = {nullptr, nullptr};
    return macros;
}
