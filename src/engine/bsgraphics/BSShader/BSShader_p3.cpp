// BSShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShader.h
#include "types/NiAlphaProperty.h"
#include "types/BSShader.h"
#include <stdint.h>
#include <intrin.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_141578a30_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141578a30_a0 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_141578930_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141578930_params {
    unsigned char _pad_0[0x30];
    float alpha;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141578930_params) == 0x34, "Struct_141578930_params layout");
}

// Opaque_141578a30_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141578a30_child;
extern "C" unsigned int DAT_1420cfc00;
extern "C" float DAT_1420cfcb8;
extern "C" void BSShaderManager_UnregisterShaderLoader();  // 1414ecb10
extern "C" void BSShader_ReleaseEntryList(void*);  // 141579510
extern "C" void sub_1415795e0(void*);
extern "C" char DAT_141b4cb78[];
extern "C" char DAT_141b4cbd0[];
extern "C" char DAT_141b4cbe8[];
extern "C" char DAT_141b4cb50[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
namespace {
struct RefDrop {
    ~RefDrop() { _InterlockedDecrement(&NiRefObject_ms_uiObjects); }
};
}

// sub_141578930  name: BSGraphics_UpdateNormalizedAlphaParam  // src: GUESS (confidence: low) (scales byte at +0x32 by float at params+0x30, normalizes by 1/255, sets dirty flag 0x200 on change)
// Updates normalized float parameter DAT_1420cfcb8 from a byte scale and float multiplier, setting dirty flag 0x200 on change.
void BSShader::sub_141578930(const NiAlphaProperty* byteScale /* src: GUESS (medium) */, const char* params /* src: GUESS (medium) */) {
    SKD_FN(141578930);
    (void)((void*)this);
    unsigned int scaled = (float)(const uint8_t)byteScale->alphaThreshold * *(const float*)&((Struct_141578930_params*)params)->alpha;  // src: GUESS (medium)
    float normalized = (float)scaled * 0.0039215689f;  // src: GUESS (medium)
    // Only mark the dirty flag when the stored value actually changes.
    if (g_BSShaderAccumulator_RenderBatches_1ef40_float != normalized) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x200u;
        g_BSShaderAccumulator_RenderBatches_1ef40_float = normalized;
    }
}

// sub_141578a30  name: BSShader::~BSShader  // src: FO4_PDB (??1BSShader@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 12.0)
void** BSShader::Destruct() {
    SKD_FN(141578a30);
    RefDrop g;  // src: GUESS (low) scope guard that drops the global refcount on exit
    (*(void**)this) = BSShader_vftable;
    (((Struct_141578a30_a0*)this)->unk10) = BSShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSShader_vftable_BSReloadShaderI;
    Opaque_141578a30_child* child = (Opaque_141578a30_child*)this->fxpFilename;  // src: GUESS (low) owned sub-object at +0x88
    if (child)
        ((void (*)(void*))BSShaderManager_UnregisterShaderLoader)(child);
    this->DeleteShaders();
    BSShader_ReleaseEntryList((char*)SCATTER_BODY(&this->pixelShaders));
    sub_1415795e0((char*)SCATTER_BODY(&this->vertexShaders));
    (((Struct_141578a30_a0*)this)->unk10) = NiBoneMatrixSetterI_vftable;
    (*(void**)this) = NiRefObject_vftable;
    return (void**)NiRefObject_vftable;
}
