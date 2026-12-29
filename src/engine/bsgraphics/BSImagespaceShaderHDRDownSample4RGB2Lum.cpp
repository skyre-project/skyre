// BSImagespaceShaderHDRDownSample4RGB2Lum: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderHDRDownSample4RGB2Lum.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderHDRDownSample4RGB2Lum.h"
#include <new>
#include <stdint.h>
#include "global_names.h"  // global names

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
extern "C" char vtbl_141b35c20[];
extern "C" char vtbl_141b35ca0[];
extern "C" char vtbl_141b35cb8[];
extern "C" char vtbl_141b35cc8[];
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
    __forceinline Impl() : Base("ISHDRDownSample4RGB2Lum") {
        BSImagespaceShaderHDRDownSample4RGB2Lum* p = (BSImagespaceShaderHDRDownSample4RGB2Lum*)this;
        *(void**)p = vtbl_141b35c20;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*p) = vtbl_141b35ca0;
        *(void**)&p->__vftable_BSReloadShaderI_ = vtbl_141b35cb8;
        *(void**)&static_cast<ImageSpaceEffect&>(*p) = vtbl_141b35cc8;
        NiTArray_SetSize((char*)&p->effectTextures, 2);
        *(const char**)&p->name = "BSImagespaceShaderHDRDownSample4RGB2Lum";
        *(const char**)&p->originalShaderName = "ISHDR";
        char* psConstantNames = (char*)&p->psConstantNames;  // src: GUESS (high) (psConstantNames field at 0x150)
        {
            unsigned want = *(unsigned*)&p->psConstantNames.size + 0x6;
            unsigned have = *(unsigned*)&p->psConstantNames.capacity;
            Functor f(psConstantNames);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)psConstantNames)->size, &f, ((clib::BSTArray<void*>*)psConstantNames)->capacity, want, 8);
        }
        PUSH_STR(psConstantNames, "Flags");
        PUSH_STR(psConstantNames, "BlurScale");
        PUSH_STR(psConstantNames, "BlurOffsets");
        PUSH_STR(psConstantNames, "BlurOffsets[1]");
        PUSH_STR(psConstantNames, "BlurOffsets[2]");
        PUSH_STR(psConstantNames, "BlurOffsets[3]");
        PUSH_STR(((char*)&p->samplerNames), "Image");
        *(unsigned*)&p->version = 2;
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char str_141b35ab0[];
extern "C" char DAT_1418e2950[];
extern "C" char str_141b35c10[];
extern "C" char DAT_141b58020[];
extern "C" char str_141b35d58[];

// sub_1414fb570  name: BSImagespaceShaderHDRDownSample4RGB2Lum::BSImagespaceShaderHDRDownSample4RGB2Lum  // src: LE_MAP (??0BSImagespaceShaderHDRDownSample4RGB2Lum@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414fb570: ISHDRDownSample4RGB2Lum imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderHDRDownSample4RGB2Lum* BSImagespaceShaderHDRDownSample4RGB2Lum::Construct() {
    SKD_FN(1414fb570);
    new ((char*)this) Impl();
    return this;
}

// sub_1415085d0  name: BSImagespaceShaderHDRDownSample4RGB2Lum::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderHDRDownSample4RGB2Lum::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1415085d0: conditional-release wrapper; always calls sub_1415647f0(o), frees via sub_1415a743c(o, 0x1a8) when a2&1, returns o.
BSImagespaceShaderHDRDownSample4RGB2Lum* BSImagespaceShaderHDRDownSample4RGB2Lum::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1415085d0);
    this->Destruct_1415647f0();
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14150a3b0  name: BSImagespaceShaderHDRDownSample4RGB2Lum::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: high) (named from their use)
// Populates a 4-entry shader macro table (DOWNSAMPLE, LUM, RGB2LUM, NULL) into macroTable and returns macroTable.
void** BSImagespaceShaderHDRDownSample4RGB2Lum::GetShaderMacros_14150a3b0(void** macroTable /* src: GUESS (high) */) {
    SKD_FN(14150a3b0);
    void* owner = (void*)this;
    (void)owner;
    macroTable[0] = str_DOWNSAMPLE;
    macroTable[1] = str_4_2;
    macroTable[2] = str_LUM;
    macroTable[3] = str_Empty_19;
    macroTable[4] = str_RGB2LUM;
    macroTable[5] = str_Empty_19;
    macroTable[6] = 0;
    macroTable[7] = 0;
    return macroTable;
}
