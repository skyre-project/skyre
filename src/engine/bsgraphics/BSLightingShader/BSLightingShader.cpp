// BSLightingShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShader.h
#include "d3d11_slots.h"
#include "types/BSFadeNode.h"
#include "slot_call.h"
#include "types/Struct_14154c370.h"
#include "types/BSMultiIndexTriShape.h"
#include "types/BSLightingShaderMaterialSnow.h"
#include "types/BSLightingShaderMaterialParallaxOcc.h"
#include "types/BSLightingShaderMaterialParallax.h"
#include "types/BSLightingShaderMaterialMultiLayerParallax.h"
#include "types/BSLightingShaderMaterialLandscape.h"
#include "types/BSLightingShaderMaterialLODLandscape.h"
#include "types/BSLightingShaderMaterialGlowmap.h"
#include "types/BSLightingShaderMaterialFacegen.h"
#include "types/BSLightingShaderMaterialEye.h"
#include "types/BSLightingShaderMaterialEnvmap.h"
#include "types/BSShaderPassData.h"
#include "types/Struct_141549550.h"
#include "types/Struct_14154ddd0.h"
#include "types/Struct_14154c600.h"
#include "types/LightingConstantBuffer.h"
#include "types/Struct_14154b6a0.h"
#include "types/BSPixelShaderState.h"
#include "types/BSShaderProgramData.h"
#include "types/Struct_1407f7ce0.h"
#include "types/BSRenderPass.h"
#include "types/MemoryManager.h"
#include "types/BSShader.h"
#include "types/BSLightingShader.h"
#include <stdint.h>
#include "types/NiSourceTexture.h"
#include "types/BSShaderMaterial.h"
#include <intrin.h>
#include "types/BSShaderAccumulator.h"
#include <string.h>
#include <windows.h>
#include "types/ImageSpaceManager.h"
#include "types/ShadowSceneNode.h"
#include "global_names.h"  // global names
#include <stdlib.h>
#include <errno.h>
namespace {
// Struct_BSLightingShader_vertexShader: the fields this code uses; src: SHAPE (class not known)
struct Struct_BSLightingShader_vertexShader {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x14];  // 50
};
}

namespace {
// Struct_MapBuffer_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_MapBuffer_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_141547d20_constData: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141547d20_constData {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned long long unk08;           // 08
};
}

namespace {
// Struct_141547d20_constData2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141547d20_constData2 {
    float invWidth;                        // 00  src: GUESS (medium)
    float invHeight;                        // 04  src: GUESS (medium)
    unsigned long long unk08;           // 08
};
}

namespace {
// Struct_141548820_diffuseTexture: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141548820_diffuseTexture {
    unsigned char _pad_0[0x48];
    char* rendererTexture;  // 48  src: GUESS (low) (field of NiSourceTexture)
};
}

namespace {
// Struct_141548820_normalTexture: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141548820_normalTexture {
    unsigned char _pad_0[0x48];
    char* rendererTexture;  // 48  src: GUESS (low) (field of NiSourceTexture)
};
}

namespace {
// Struct_141548820_xA8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141548820_xA8 {
    unsigned char _pad_0[0x48];
    char* rendererTexture;  // 48  src: GUESS (low) (field of NiSourceTexture)
};
}

namespace {
// Struct_141548820_xD0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141548820_xD0 {
    unsigned char _pad_0[0x48];
    char* rendererTexture;  // 48  src: GUESS (low) (field of NiSourceTexture)
};
}

namespace {
// Struct_141548820_material_c: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_141548820_material_c {
    unsigned char _pad_0[0xC];
    unsigned int offsetX;                 // 0C  src: GUESS (medium)
    unsigned int offsetY;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
};
}

namespace {
// Struct_141548820_pbuf: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141548820_pbuf {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_141548820_unk60: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141548820_unk60 {
    unsigned char _pad_0[0x48];
    char* rendererTexture;  // 48  src: GUESS (low) (field of NiSourceTexture)
};
}

namespace {
// Struct_141548820_unk58: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141548820_unk58 {
    unsigned char _pad_0[0x48];
    char* rendererTexture;  // 48  src: GUESS (low) (field of NiSourceTexture)
};
}

namespace {
// Struct_141549550_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141549550_data {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
}

namespace {
// Struct_141549550_unk08_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141549550_unk08_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_141549550_unk38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141549550_unk38 {
    unsigned char _pad_0[0x48];
    char* light;  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_141549550_data_el: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_141549550_data_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_14154c010_dstBase_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14154c010_dstBase_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_141547210_TexOf_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141547210_TexOf_p {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141547210_TexOf_p) == 0x18, "Struct_141547210_TexOf_p layout");
}

namespace {
// Struct_141548820_ps: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_141548820_ps {
    unsigned char _pad_0[0x55];
    unsigned char envmapDataOffset;                // 55  src: GUESS (medium)
    unsigned char parallaxOccDataOffset;                // 56  src: GUESS (medium)
    unsigned char _pad_57[0x2];
    unsigned char specularColorOffset;  // 59  src: GUESS (medium)
    unsigned char _pad_5A[0x1];
    unsigned char multiLayerParamsOffset;                // 5B  src: GUESS (medium)
    unsigned char lightingEffectParamsOffset;                // 5C  src: GUESS (low) (field of BSPixelShaderState)
    unsigned char ambientColorOffset;                // 5D  src: GUESS (low)
    unsigned char snowTexturesOffset;                // 5E  src: GUESS (low)
    unsigned char moreSnowTexturesOffset;                // 5F  src: GUESS (low)
    unsigned char specTexturesOffset;                // 60  src: GUESS (medium)
    unsigned char moreSpecTexturesOffset;                // 61  src: GUESS (medium)
    unsigned char snowParamsOffset;                // 62  src: GUESS (medium)
};
static_assert(sizeof(Struct_141548820_ps) == 0x63, "Struct_141548820_ps layout");
}

namespace {
// Struct_141548820_vs: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141548820_vs {
    unsigned char _pad_0[0x59];
    unsigned char leftEyeCenterOffset;                // 59  src: GUESS (medium)
    unsigned char rightEyeCenterOffset;                // 5A  src: GUESS (medium)
    unsigned char texCoordOffset;                // 5B  src: GUESS (medium)
};
static_assert(sizeof(Struct_141548820_vs) == 0x5C, "Struct_141548820_vs layout");
}

namespace {
// Struct_141547210_slotTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141547210_slotTable {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141547210_slotTable) == 0x10, "Struct_141547210_slotTable layout");
}

namespace {
// Struct_141549550_vcbGroup: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141549550_vcbGroup {
    unsigned char _pad_0[0x38];
    unsigned char vertexConstantBuffer[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141549550_vcbGroup) == 0x40, "Struct_141549550_vcbGroup layout");
}

namespace {
}

namespace {
// Struct_141547d20_DAT_1420cff48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141547d20_DAT_1420cff48 {
    unsigned char _pad_0[0x5C];
    unsigned char constantOffset;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141547d20_DAT_1420cff48) == 0x5D, "Struct_141547d20_DAT_1420cff48 layout");
}

namespace {
// Struct_141547d20_DAT_1420cff50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141547d20_DAT_1420cff50 {
    unsigned char _pad_0[0x54];
    unsigned char constantOffset;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_141547d20_DAT_1420cff50) == 0x55, "Struct_141547d20_DAT_1420cff50 layout");
}

namespace {
// Struct_141548820_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141548820_material {
    unsigned char _pad_0[0x38];
    float specularRed;                        // 38  src: GUESS (medium)
    float specularGreen;                        // 3C  src: GUESS (medium)
    float specularBlue;                        // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* diffuseTexture;                        // 48  src: GUESS (medium)
    int diffuseTargetIndex;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    char* normalTexture;                        // 58  src: GUESS (medium)
    char* lightingTexture;                        // 60  src: GUESS (low)
    char* specularTexture;                        // 68  src: GUESS (low)
    unsigned int samplerMode;                 // 70  src: GUESS (medium)
    unsigned char _pad_74[0x14];
    float specularPower;                        // 88  src: GUESS (medium)
    float specularColorScale;                        // 8C  src: GUESS (medium)
    unsigned int firstLightingParam;                 // 90  src: GUESS (low)
    unsigned int secondLightingParam;                 // 94  src: GUESS (low)
    unsigned char _pad_98[0x8];
    float tintRed;                        // A0  src: GUESS (medium)
    float tintGreen;                        // A4  src: GUESS (medium)
    float tintBlue;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
    void* layerTexture;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141548820_material) == 0xB8, "Struct_141548820_material layout");
}

namespace {
// Struct_141548820_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141548820_sub {
    unsigned char _pad_0[0x10];
    void* shaderResourceView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141548820_sub) == 0x18, "Struct_141548820_sub layout");
}

namespace {
// Struct_141548820_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141548820_this {
    unsigned char _pad_0[0xCC];
    unsigned int unkCC;  // CC
};
static_assert(sizeof(Struct_141548820_this) == 0xD0, "Struct_141548820_this layout");
}

namespace {
// Struct_141549550_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141549550_unk60 {
    unsigned char _pad_0[0x14C];
    float alphaScale;  // 14C  src: GUESS (low)
};
static_assert(sizeof(Struct_141549550_unk60) == 0x150, "Struct_141549550_unk60 layout");
}

namespace {
// Struct_141549550_tex: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141549550_tex {
    unsigned char _pad_0[0x130];
    float alphaRef;  // 130  src: GUESS (medium)
    unsigned char _pad_134[0x18];
    float alternateAlphaRef;  // 14C  src: GUESS (low)
};
static_assert(sizeof(Struct_141549550_tex) == 0x150, "Struct_141549550_tex layout");
}

namespace {
// Struct_141547d20_texData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141547d20_texData {
    unsigned char _pad_0[0x10];
    unsigned long long shaderView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141547d20_texData) == 0x18, "Struct_141547d20_texData layout");
}

namespace {
// Struct_141548820_t0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141548820_t0 {
    unsigned char _pad_0[0x10];
    void* shaderResourceView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141548820_t0) == 0x18, "Struct_141548820_t0 layout");
}

// Opaque_141547d20_bufB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141547d20_bufB;

// Opaque_141548820_srva: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141548820_srva;

// Opaque_141548820_srvb: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141548820_srvb;

// Opaque_141548820_v110: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141548820_v110;

// Opaque_141548820_v111: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141548820_v111;

// Opaque_141549550_p1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141549550_p1;

// Opaque_141549550_p2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141549550_p2;

// Opaque_141549550_q: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141549550_q;

namespace {
// Struct_141547d20_sourceTex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141547d20_sourceTex {
    unsigned char _pad_0[0x10];
    unsigned long long shaderView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141547d20_sourceTex) == 0x18, "Struct_141547d20_sourceTex layout");
}

namespace {
// Struct_141548820_tf8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141548820_tf8 {
    unsigned char _pad_0[0x48];
    Struct_141548820_sub* rendererTexture;  // 48  src: GUESS (low) (field of NiSourceTexture)
};
static_assert(sizeof(Struct_141548820_tf8) == 0x50, "Struct_141548820_tf8 layout");
}

namespace {
// Struct_141547210_refCounts: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141547210_refCounts {
    unsigned char _pad_0[0x4];
    unsigned int count;                 // 04  src: GUESS (low)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* slotTable;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141547210_refCounts) == 0x28, "Struct_141547210_refCounts layout");
}

namespace {
// Struct_141549550_snow: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141549550_snow {
    unsigned char _pad_0[0x158];
    float unk158;                       // 158
    float maxStrength;                       // 15C  src: GUESS (low)
    float unk160;                       // 160
    float leafPhase;                       // 164  src: GUESS (low)
    float previousLeafPhase;                       // 168  src: GUESS (low)
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_141549550_snow) == 0x170, "Struct_141549550_snow layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char vtbl_141b47420[];
extern "C" char vtbl_141b47478[];
extern "C" char vtbl_141b47490[];
extern "C" char DAT_141b47498[];
extern "C" char DAT_14207b65c[];
extern "C" void* DAT_1432309e0;
extern "C" void* DAT_143436400;
extern "C" float DAT_14343640c;
extern "C" float DAT_143436410;
extern "C" float DAT_143436414;
extern "C" float DAT_1420d8d00;
extern "C" float DAT_1420d8d18;
extern "C" float DAT_1420d8d30;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void sub_141562440(void* mgr, void* slot);
namespace {
__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
}
extern "C" char DAT_141b47420[];
extern "C" char DAT_141b47478[];
extern "C" char DAT_141b47490[];
extern "C" void BSLightingShader_ReleasePixelShader(BSLightingShader* self, unsigned flags);  // 14154ad10
extern "C" void BSShaderPackageManager_FlushPendingShaders(void* p);  // 141562bf0
extern "C" void BSTHashMap_dtor_93b10(void* p);  // 140293b10
extern "C" uint32_t DAT_1420cfc04;
extern "C" uint64_t DAT_1420cfdb0;
extern "C" uint64_t DAT_1420cfdb8;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void EmptyFunction_79240();  // 141579240
extern "C" unsigned BSLightingShader_func_896a0(unsigned v);  // 1415896a0
extern "C" unsigned BSLightingShader_func_896d0(unsigned v);  // 1415896d0
extern "C" unsigned CopyFloat4(char* a, char* b);  // 1410193a0
extern "C" void BSLightingShader_FindLoadedTechniqueID(char* a, char* b);  // 14154c010
extern "C" char DAT_1420d681f;
extern "C" char DAT_1420d8d60;
extern "C" char* DAT_1420cff48;
extern "C" char* DAT_1420cff50;
extern "C" char* DAT_143331f30;
extern "C" NiSourceTexture* DAT_143336428;
extern "C" NiSourceTexture* DAT_1433363b0;  // class: NiSourceTexture (te: heap scan)
extern "C" unsigned DAT_1420cfc08;
extern "C" int DAT_1420cfcbc[];
extern "C" int DAT_1420cfcfc[];
extern "C" unsigned long long DAT_1420cfd40[];
extern "C" int DAT_1420cfd00;
extern "C" int DAT_1420cfcc0;
extern "C" int DAT_1420cfd0c;
extern "C" int DAT_1420cfd10;
extern "C" int DAT_1420cfd14;
extern "C" int DAT_1420cfd08;
extern "C" int DAT_1420cfd2c;
extern "C" int DAT_1420cfd1c;
extern "C" int DAT_1420cfd24;
extern "C" int DAT_1420cfce4;
extern "C" int DAT_1420cfcf8;
extern "C" int DAT_1420cfd38;
extern "C" int DAT_1420cfcf4;
extern "C" int DAT_1420cfd34;
extern "C" unsigned long long DAT_1420cfd90;
extern "C" unsigned long long DAT_143332d10;
extern "C" int DAT_1420d7308;
extern "C" unsigned DAT_14333561c;
extern "C" unsigned DAT_143335620;
extern "C" float DAT_1420d68e4;
extern "C" float DAT_1420d68e8;
extern "C" float DAT_1420d68ec;
extern "C" float DAT_1420d68f0;
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
namespace {
struct Mapped {
    void* pData;
    unsigned rowPitch;
    unsigned depthPitch;
};

typedef long (*MapFn)(void* ctx, void* res, unsigned sub, unsigned type, unsigned flags, Mapped* out);
typedef void (*UnmapFn)(void* ctx, void* res, unsigned sub);
typedef void (*SetCbFn)(void* ctx, unsigned start, unsigned num, void* ppBuffers);

inline void setBit08(int bit) {
    g_BSGraphics_Renderer_Init_07b70_int |= bit;
}
}
extern "C" void BSLightingShader_SetupTexture(unsigned int slot, NiSourceTexture* tex, void* prop);  // 14154c9a0
extern "C" void BSLightingShader_CacheTextureSlot4(void* tex, void* prop);  // 14154cbf0
extern "C" void BSLightingShader_SetTextureSlot5(void* tex, void* prop, bool flag);  // 14154cc50
extern "C" unsigned int sub_1415550b0(char* a);
extern "C" unsigned char DAT_1420d681e;
extern "C" unsigned int DAT_1420cfcc4;
extern "C" unsigned int DAT_1420cfce0;
extern "C" unsigned int DAT_1420cfce8;
extern "C" unsigned int DAT_1420cfcec;
extern "C" unsigned int DAT_1420cfcf0;
extern "C" unsigned int DAT_1420cfd04;
extern "C" void* DAT_1420cfd48;
extern "C" void* DAT_1420cfd50;
extern "C" void* DAT_1420cfd78;
extern "C" void* DAT_1420cfd88;
extern "C" void* DAT_1420cfd98;
extern "C" void* DAT_1420cfda0;
extern "C" void* DAT_1420cfda8;
extern "C" unsigned char DAT_1420d8da8;
extern "C" int DAT_1420d8e50;
extern "C" unsigned int DAT_1420d69d0;
extern "C" char DAT_1420d69ac[];
extern "C" unsigned char DAT_1420d8e38;
extern "C" float DAT_1420d8df0;
extern "C" float DAT_1420d8e08;
extern "C" float DAT_1420d8e20;
extern "C" void* DAT_1433329b0[];
extern "C" char DAT_1420d7608[];
extern "C" int DAT_1420d7610;
extern "C" unsigned char DAT_1420d68f6;
extern "C" char DAT_1420d69bc[];
// not 16-byte aligned: unaligned loads/stores only
namespace {
struct MapSubresource {
    void* pData;
    unsigned int RowPitch;
    unsigned int DepthPitch;
};
}
extern "C" unsigned DAT_1420cfc00;
extern "C" int DAT_1420cfcb0;
extern "C" int DAT_1420d8ce8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_141b5be2c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be74;
extern "C" float DAT_141a79cfc;
extern "C" float DAT_1420d6948;
extern "C" float DAT_1420d68d0;
extern "C" float DAT_1420d6968;
extern "C" float DAT_1420d6958;
extern "C" float DAT_1420d695c;
extern "C" float DAT_1420d6960;
extern "C" float DAT_1420d6964;
extern "C" float DAT_1420d6950;
extern "C" float DAT_1420d6954;
extern "C" float DAT_1420d6978[];
extern "C" unsigned char DAT_1433d3d94;
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420cff68;
extern "C" float DAT_1420cff6c;
extern "C" float DAT_1420cff70;
extern "C" char* DAT_1433d3ca0;
extern "C" ShadowSceneNode* DAT_1420d68b0;  // class: ShadowSceneNode (te: heap scan)
extern "C" unsigned char DAT_1420d8d78;
extern "C" unsigned char DAT_1420d8d90;
extern "C" char* DAT_1433363a0;
extern "C" char* DAT_1433363a8;
extern "C" char* DAT_1433363b8;
extern "C" void* DAT_1420cfd58;
extern "C" void* DAT_1420cfd80;
extern "C" int DAT_1420cfd28;
extern "C" int DAT_1420cfcc8;
extern "C" int DAT_1420cfcdc;
extern "C" unsigned DAT_141b47600[];
extern "C" char* DAT_1420d6920;
extern "C" char* DAT_1420d6928;
extern "C" char DAT_1433d3ee8[];
extern "C" char DAT_1433d3ef8[];
extern "C" int DAT_1420cfc90;
extern "C" int DAT_1420cfc94;
extern "C" int DAT_1420cfc88;
extern "C" int DAT_1420cfc8c;
extern "C" int DAT_1420d8cec;
extern "C" float DAT_1420d86e0;
extern "C" float DAT_1420d86f8;
extern "C" float DAT_143436408;
extern "C" long long BSLightingShader_SetTransposedMatrixConstant(void* self, float* src, unsigned int index);  // 14154b6a0
extern "C" unsigned long long BSShaderManager_GetCurrentAccumulator();  // 1414ecb90
extern "C" long long sub_14154c600(LightingConstantBuffer* a1, char* a2, Struct_14154c600* a3, char a4);
extern "C" void BSLightingShader_FillLightConstantBuffers(void* a1, void* a2, const void* a3, int lightCount, int a5, float a6, int a7);  // 14154bb90
extern "C" void NiTransform_ToCameraRelativeMatrix(float* dst, const float* src);  // 1415170c0
extern "C" void* BSUtilities_GetInverseWorldMatrix(float* a1, long long a2, float* a3);  // 140fdeec0
extern "C" void* D3DXVec3TransformNormal_a9c96(void* out, const void* vec, const void* matrix);  // 1415a9c96
extern "C" void* D3DXVec3Normalize_a9c90(void* pOut, const void* pV);  // 1415a9c90
extern "C" void* D3DXVec3TransformCoord_a9ca2(void* out, const void* a2, const void* a3);  // 1415a9ca2
extern "C" void* D3DXMatrixMultiply(void* pOut, const void* pM1, const void* pM2);  // 1415a9c7e
// D3DXMatrixMultiply
namespace {
struct Mapped_141549550 {  // D3D11_MAPPED_SUBRESOURCE
    void* data;  // src: GUESS (high)
    unsigned rowPitch;  // src: GUESS (high)
    unsigned depthPitch;  // src: GUESS (high)
};

__forceinline void* Vf(void* obj /* src: GUESS (high) */, int off /* src: GUESS (high) */) { return *(void**)(*(char**)obj + off); }

__forceinline void MapBuffer(unsigned long long* cb /* src: GUESS (medium) */) {
    Mapped_141549550 m;  // src: GUESS (medium)
    ((void (*)(void*, void*, unsigned, int, unsigned, Mapped_141549550*))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Map)(  // class: GUESS (confidence: medium) (read, not recorded)
        BSGraphics_pContext, (void*)cb[0], 0, 4, 0, &m);
    ((Struct_MapBuffer_a0*)cb)->unk08 = (unsigned long long)m.data;
}

__forceinline void* TexOf(NiSourceTexture* tex /* src: GUESS (medium) */) {
    Struct_141547210_TexOf_p* p = (Struct_141547210_TexOf_p*)tex->rendererTexture;  // src: GUESS (medium)
    if ((char*)p) p = (Struct_141547210_TexOf_p*)p->next;
    return p;
}

// swap the eye position with the previous-frame one around a call
__forceinline void WithPrevEye(unsigned long long* vcb /* src: GUESS (medium) */, float* xf /* src: GUESS (medium) */, unsigned which /* src: GUESS (low) */) {
    float x = g_BSGraphics_UpdateCameraState_float, y = g_BSGraphics_UpdateCameraState_float_2, z = g_BSGraphics_UpdateCameraState_float_3;  // src: GUESS (medium)
    g_BSGraphics_UpdateCameraState_float = g_BSGraphics_State_UpdateCameraState_float;
    g_BSGraphics_UpdateCameraState_float_3 = g_BSGraphics_State_UpdateCameraState_float_3;
    g_BSGraphics_UpdateCameraState_float_2 = g_BSGraphics_State_UpdateCameraState_float_2;
    BSLightingShader_SetTransposedMatrixConstant(vcb, xf, which);
    g_BSGraphics_UpdateCameraState_float = x;
    g_BSGraphics_UpdateCameraState_float_2 = y;
    g_BSGraphics_UpdateCameraState_float_3 = z;
}
}
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
extern "C" __declspec(thread) char tls_queueShaderLoads;
extern "C" uint64_t BSLightingShader_FlushShaderLoads(BSLightingShader* self);  // 14154afb0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
struct BSFogProperty;
// Opaque_14154c010_dstSlot0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14154c010_dstSlot0;
// Opaque_14154c010_dstSlot1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14154c010_dstSlot1;
// Opaque_14154c010_dstSlot2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14154c010_dstSlot2;
// Opaque_14154c010_dstSlot3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14154c010_dstSlot3;
namespace {
// Struct_14154c010_dstConstants: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154c010_dstConstants {
    unsigned char _pad_0[0x8];
    void* constantData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154c010_dstConstants) == 0x10, "Struct_14154c010_dstConstants layout");
}
namespace {
// Struct_14154c010_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154c010_record {
    unsigned char _pad_0[0x38];
    float nearColor;                        // 38  src: GUESS (low) (field of BSFogProperty)
    float unk3C;                        // 3C
    float unk40;                        // 40
    float farColor;                        // 44  src: GUESS (low) (field of BSFogProperty)
    float unk48;                        // 48
    float unk4C;                        // 4C
    float rangeMin;                        // 50  src: GUESS (low)
    float rangeMax;                        // 54  src: GUESS (low)
    unsigned char _pad_58[0x2C];
    float power;                        // 84  src: GUESS (low) (field of BSFogProperty)
    float clamp;                        // 88  src: GUESS (low) (field of BSFogProperty)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_14154c010_record) == 0x90, "Struct_14154c010_record layout");
}
extern "C" BSFogProperty* BSShaderManager_GetFogProperty(void* a);  // 1414ec040
extern "C" unsigned char DAT_1420d6970;
extern "C" float DAT_1420d694c;
extern "C" char DAT_141b44ea0[];
namespace {
// Struct_14154c400_DAT_1420cff48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154c400_DAT_1420cff48 {
    unsigned char _pad_0[0x54];
    unsigned char paramsOffset;                // 54  src: GUESS (medium)
    unsigned char amplitudeOffset;                // 55  src: GUESS (low)
};
static_assert(sizeof(Struct_14154c400_DAT_1420cff48) == 0x56, "Struct_14154c400_DAT_1420cff48 layout");
}
namespace {
// Struct_14154c400_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154c400_ctx {
    unsigned char _pad_0[0x8];
    void* slots;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14154c400_ctx) == 0x10, "Struct_14154c400_ctx layout");
}
namespace {
// Struct_14154c400_slot0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154c400_slot0 {
    int unk00;                          // 00
    int windMagnitude;                          // 04  src: GUESS (medium)
    float fadeAmount;                        // 08  src: GUESS (low)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_14154c400_slot0) == 0x10, "Struct_14154c400_slot0 layout");
}
namespace {
// Struct_14154c400_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154c400_src {
    unsigned char _pad_0[0x60];
    void* light;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_14154c400_src) == 0x68, "Struct_14154c400_src layout");
}
// Updates per-frame float coefficient slots (inverse-sqrt, clamp, +0x164/+0x168 scaled by 6) from src+0x60.
namespace {
// Struct_14154c400_light: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154c400_light {
    unsigned char _pad_0[0x158];
    float distanceSquared;                       // 158  src: GUESS (medium)
    float clampMax;                       // 15C  src: GUESS (low)
    int unk160;                         // 160
    float currentPhase;                       // 164  src: GUESS (low)
    float previousPhase;                       // 168  src: GUESS (low)
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_14154c400_light) == 0x170, "Struct_14154c400_light layout");
}

// sub_141547210  name: BSLightingShader::BSLightingShader  // src: LE_MAP (??0BSLightingShader@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141547210: BSLightingShader constructor. Runs the BSShader base ctor ("Lighting"), installs three vtables,
// sizes/allocates three power-of-two bucket tables (16-byte entries, next pointer slot zeroed) for the
// lighting shader's technique caches, registers itself in the global shader slot and refreshes three float globals.
BSLightingShader* BSLightingShader::Construct() {
    SKD_FN(141547210);
    try {
        this->BSShader::Construct(str_Lighting);
    } catch (...) {
        throw;
    }
    *(void**)this = vtbl_141b47420;
    *(void**)&static_cast<NiBoneMatrixSetterI&>(*this) = vtbl_141b47478;
    this->__vftable_BSReloadShaderI_ = vtbl_141b47490;

    Struct_141547210_refCounts* refCounts = (Struct_141547210_refCounts*)((char*)&this->unk98 + 8);  // src: GUESS (medium) techniqueRefCounts at 0xA0
    unsigned bucketsA = 1;  // src: GUESS (medium) first power-of-two sizing result
    unsigned edi = 1;  // src: GUESS (medium) working power-of-two value
    int shiftLimit = 0x1F;  // src: GUESS (medium) remaining shift budget
    int shiftCount = 0x1F;  // src: GUESS (medium) loop counter for sizing
    do {
        int loopGuard = shiftCount--;  // src: GUESS (low)
        if (!loopGuard) break;
        edi += edi;
    } while (edi < 0x100);
    refCounts->count = edi;
    refCounts->freeCount = edi;
    refCounts->lastFreeIndex = edi;
    refCounts->sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;
    Struct_141547210_slotTable* slotTable = (Struct_141547210_slotTable*)MMAlloc((unsigned long long)edi << 4);  // src: GUESS (medium) 16-byte bucket array
    refCounts->slotTable = slotTable;
    if (slotTable) {
        unsigned count = refCounts->count;  // src: GUESS (medium) bucket count
        if (count) {
            unsigned long long* entry = &slotTable->next;  // src: GUESS (medium) next-pointer slot
            do {
                *entry = 0;
                entry += 2;
                --count;
            } while (count);
        }
    }
    *(unsigned long long*)&this->skyColor0.red = 0;
    *(unsigned long long*)&this->skyColor0.blue = 0;
    *(unsigned long long*)&this->cloudLightRadius.x = 0;
    *(unsigned long long*)&this->cloudLightRadius.z = 0;
    this->shaderType = 6;

    if (!this->vertexShaders.entries && !this->vertexShaders.capacity) {
        unsigned tableSize = 1;  // src: GUESS (medium) power-of-two size for table at 0x50
        int shiftCopy = shiftLimit;  // src: GUESS (low)
        do {
            int loopGuard = shiftCopy--;  // src: GUESS (low)
            if (!loopGuard) break;
            tableSize += tableSize;
        } while (tableSize < 0xFA);
        char* table = (char*)MMAlloc((unsigned long long)tableSize << 4);  // src: GUESS (medium)
        this->vertexShaders.entries = table;
        if (table) {
            this->vertexShaders.capacity = tableSize;
            this->vertexShaders.free = tableSize;
            this->vertexShaders.good = tableSize;
            if (tableSize) {
                unsigned long long* entry = (unsigned long long*)(table + 8);  // src: GUESS (medium)
                do {
                    *entry = 0;
                    entry += 2;
                    --tableSize;
                } while (tableSize);
            }
        }
    }
    if (!this->pixelShaders.entries && !this->pixelShaders.capacity) {
        do {
            int loopGuard = shiftLimit--;  // src: GUESS (low)
            if (!loopGuard) break;
            bucketsA += bucketsA;
        } while (bucketsA < 0x4650);
        char* table = (char*)MMAlloc((unsigned long long)bucketsA << 4);  // src: GUESS (medium)
        this->pixelShaders.entries = table;
        if (table) {
            this->pixelShaders.capacity = bucketsA;
            this->pixelShaders.free = bucketsA;
            this->pixelShaders.good = bucketsA;
            if (bucketsA) {
                unsigned long long* entry = (unsigned long long*)(table + 8);  // src: GUESS (medium)
                do {
                    *entry = 0;
                    entry += 2;
                    --bucketsA;
                } while (bucketsA);
            }
        }
    }
    this->unkC8 = 0;
    this->iblUp = 0;
    BSLightingShader_pInstance = this;
    sub_141562440(g_BSShaderManager_Free_ptr, &this->pixelShaders);
    g_BSLightingShader_float = fLightingOutputColourClampPostLit_General;
    g_BSLightingShader_float_2 = fLightingOutputColourClampPostEnv_General;
    g_BSLightingShader_float_3 = fLightingOutputColourClampPostSpec_General;
    return this;
}

// sub_1415474a0  name: BSLightingShader::Shutdown  // src: LE_MAP (?Shutdown@BSLightingShader@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 5.1)
// BSLightingShader ctor: set vtables, register 14 flags, reset global, init member at +0xa0, tail-call base.
void* BSLightingShader::Shutdown() {
    SKD_FN(1415474a0);
    ((void**)this)[0] = BSLightingShader_vftable;
    ((void**)this)[2] = BSLightingShader_vftable_NiBoneMatrixSetterI;
    ((void**)this)[3] = BSLightingShader_vftable_BSReloadShaderI;
    BSLightingShader_ReleasePixelShader(this, 1);
    BSLightingShader_ReleasePixelShader(this, 0x201);
    BSLightingShader_ReleasePixelShader(this, 5);
    BSLightingShader_ReleasePixelShader(this, 7);
    BSLightingShader_ReleasePixelShader(this, 0x8001);
    BSLightingShader_ReleasePixelShader(this, 0x9000005);
    BSLightingShader_ReleasePixelShader(this, 0x8000001);
    BSLightingShader_ReleasePixelShader(this, 0x13000001);
    BSLightingShader_ReleasePixelShader(this, 0x9040005);
    BSLightingShader_ReleasePixelShader(this, 0x12040005);
    BSLightingShader_ReleasePixelShader(this, 0xD040001);
    BSLightingShader_ReleasePixelShader(this, 0xD048001);
    BSLightingShader_ReleasePixelShader(this, 0xF040001);
    BSLightingShader_ReleasePixelShader(this, 0xF048001);
    BSShaderPackageManager_FlushPendingShaders(g_BSShaderManager_Free_ptr);
    BSLightingShader_pInstance = 0;
    BSTHashMap_dtor_93b10(&this->techniqueRefCounts);  // +0xa0 member, reset via base helper
    return this->BSShader::Destruct();
}

// sub_1415475d0  name: BSLightingShader::RestoreTechnique  // src: COMMONLIB (vtable slot 0x3: virtual void RestoreTechnique(std::uint32_t a_technique) = 0)
// sub_1415475d0: updates global flag bits in DAT_1420cfc04 and tail-calls sub_141579240
void BSLightingShader::RestoreTechnique(uint32_t /*technique*/) {
    SKD_FN(1415475d0);
    // Pending flag 0x4000 is latched into the global mask when this shader's raw technique has it set.
    if ((this->currentRawTechnique & 0x4000) != 0 && g_BSGraphics_Renderer_Init_07b70_ptr_15 != 0) {
        g_BSGraphics_Renderer_Init_07b70_ptr_15 = 0;
        g_BSGraphics_Renderer_Init_07b70_index |= 0x4000;
    }

    // Pending flag 0x8000 is latched when the state object at +0x1C0 reports both bytes set.
    Struct_1407f7ce0* shaderState = (Struct_1407f7ce0*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderReflectionsRayTracing);  // src: GUESS (low)
    if (shaderState != nullptr && (char)shaderState->isEnabled != 0 && shaderState->unk11 != 0 && g_BSGraphics_Renderer_ptr != 0) {
        g_BSGraphics_Renderer_ptr = 0;
        g_BSGraphics_Renderer_Init_07b70_index |= 0x8000;
    }

    ((void (*)(void*))EmptyFunction_79240)(this);
}

// sub_141547d20  name: BSLightingShader::SetupTechnique  // src: COMMONLIB (vtable slot 0x2: virtual bool SetupTechnique(std::uint32_t a_technique) = 0)
// sub_141547d20: selects a shader/technique id (a2 - 0x4800002D, with per-class fixups), asks the
// shader cache to switch (sub_141579120), maps the two per-frame constant buffers, marks the
// per-class dirty bits (0x1420cfc04 / 0x1420cfc08 + the cached slot tables 0x1420cfcbc / cfcfc /
// cfd40), refreshes the constant data, unmaps and binds both buffers (VS +0x38 / PS +0x80) and,
// for the extra-pass ids, updates the screen-size constants. Returns whether the switch worked.
unsigned int BSLightingShader::SetupTechnique(int rawTechnique /* src: GUESS (medium) */) {
    SKD_FN(141547d20);
    unsigned techId = rawTechnique - 0x4800002D;  // src: GUESS (medium)
    if (((rawTechnique - 0x4800002D) & 0x3F000000) == 0x12000000) {
        if (!g_BSShaderAccumulator_RenderGeometryGroups_flag)
            techId = (techId & 0xC0FFFFFF) | 0x9000000;
    } else if ((techId & 0x3F000000) == 0x7000000 && !bEnableParallaxOcclusion_Display) {
        techId &= 0xC0FFFFFF;
    }
    unsigned cacheKeyA = BSLightingShader_func_896a0(techId);  // src: GUESS (low)
    unsigned cacheKeyB = BSLightingShader_func_896d0(techId);  // src: GUESS (low)
    bool switched = this->FindShaderPair(cacheKeyA, cacheKeyB, 0);  // src: GUESS (medium)
    if (!switched)
        return 0;
    this->currentRawTechnique = techId;
    BSShaderProgramData* cbSetA = (BSShaderProgramData*)BSGraphics_pDefaultContext;  // src: GUESS (low)
    BSPixelShaderState* cbSetB = (BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;  // src: GUESS (low)
    Mapped mapped;
    void* bufA = cbSetA->vertexShader;  // src: GUESS (low)
    if (bufA) {
        ((long (*)(void*, void*, unsigned int, unsigned int, unsigned int, Mapped*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Map)(BSGraphics_pContext, bufA, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
        cbSetA->pixelShader = mapped.pData;
    }
    Opaque_141547d20_bufB* bufB = (Opaque_141547d20_bufB*)cbSetB->perTechniqueBuffer;  // src: GUESS (low)
    if (bufB) {
        ((long (*)(void*, void*, unsigned int, unsigned int, unsigned int, Mapped*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Map)(BSGraphics_pContext, bufB, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
        cbSetB->perTechniqueData = mapped.pData;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_20[0] != 3) {
        g_BSGraphics_Renderer_Init_07b70_int_20[0] = 3;
        g_BSGraphics_Renderer_Init_07b70_int |= 1;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_21 != 3) {
        g_BSGraphics_Renderer_Init_07b70_int_21 = 3;
        g_BSGraphics_Renderer_Init_07b70_int |= 2;
    }
    switch ((techId >> 24) & 0x3F) {
    case 1:
    case 0x10:
        if (g_BSGraphics_Renderer_Init_07b70_int_24 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_24 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x10;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_25 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_25 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x20;
        }
        break;
    case 2:
        if (g_BSGraphics_Renderer_Init_07b70_int_26 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_26 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x40;
        }
        break;
    case 3:
    case 7:
        if (g_BSGraphics_Renderer_Init_07b70_int_23 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_23 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 8;
        }
        break;
    case 4:
        if (g_BSGraphics_Renderer_Init_07b70_int_23 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_23 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 8;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_24 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_24 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x10;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_31 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_31 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x1000;
        }
        break;
    case 8:
    case 0x13: {
        NiSourceTexture* srcTex = g_pNiSourceTexture_8;  // src: GUESS (low)
        for (int texIdx = 0; texIdx < 16; ++texIdx) {  // src: GUESS (low)
            Struct_141547d20_texData* texData = (Struct_141547d20_texData*)*(char**)&srcTex->rendererTexture;  // src: GUESS (low)
            unsigned long long texValue = texData ? texData->shaderView : 0;  // src: GUESS (low)
            if (g_BSGraphics_Renderer_Init_07b70_ptr[texIdx] != texValue) {
                g_BSGraphics_Renderer_Init_07b70_ptr[texIdx] = texValue;
                (g_BSGraphics_Renderer_Init_07b70_index) |= 1u << texIdx;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_5[texIdx] != 3) {
                g_BSGraphics_Renderer_Init_07b70_int_5[texIdx] = 3;
                g_BSGraphics_Renderer_Init_07b70_int |= 1u << texIdx;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_20[texIdx] != 3) {
                g_BSGraphics_Renderer_Init_07b70_int_20[texIdx] = 3;
                g_BSGraphics_Renderer_Init_07b70_int |= 1u << texIdx;
            }
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_19 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_19 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x8000;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_32 != 1) {
            g_BSGraphics_Renderer_Init_07b70_int_32 = 1;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x8000;
        }
        break;
    }
    case 9:
    case 0x12: {
        if (g_BSGraphics_Renderer_Init_07b70_int_5[0] != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_5[0] = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 1;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_20[0] != 1) {
            g_BSGraphics_Renderer_Init_07b70_int_20[0] = 1;
            g_BSGraphics_Renderer_Init_07b70_int |= 1;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_6 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_6 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 2;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_21 != 1) {
            g_BSGraphics_Renderer_Init_07b70_int_21 = 1;
            g_BSGraphics_Renderer_Init_07b70_int |= 2;
        }
        float screenOffsets[4];  // src: GUESS (low)
        screenOffsets[0] = g_BSShaderManager_SetLoadedRange_float - g_BSGraphics_UpdateCameraState_float;
        screenOffsets[1] = g_BSShaderManager_SetLoadedRange_float_2 - g_BSGraphics_UpdateCameraState_float_2;
        screenOffsets[2] = g_BSShaderManager_SetLoadedRange_float_3 - 15.0f;
        screenOffsets[3] = g_BSShaderManager_SetLoadedRange_float_4 - 15.0f;
        CopyFloat4((char*)&((unsigned*)cbSetA->pixelShader)[((Struct_141547d20_DAT_1420cff48*)BSGraphics_pDefaultContext)->constantOffset], (char*)screenOffsets);
        break;
    }
    case 0xB:
        if (g_BSGraphics_Renderer_Init_07b70_int_24 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_24 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x10;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_25 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_25 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x20;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_28 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_28 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x100;
        }
        break;
    case 0xE: {
        Struct_141547d20_sourceTex* sourceTex = (Struct_141547d20_sourceTex*)(*(char**)&g_pNiSourceTexture_3->rendererTexture);  // src: GUESS (low)
        unsigned long long sourceVal = sourceTex ? sourceTex->shaderView : 0;  // src: GUESS (low)
        if (g_BSGraphics_Renderer_Init_07b70_ptr_11 != sourceVal) {
            g_BSGraphics_Renderer_Init_07b70_ptr_11 = sourceVal;
            (g_BSGraphics_Renderer_Init_07b70_index) |= 0x400;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_15 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_15 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x400;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_29) {
            g_BSGraphics_Renderer_Init_07b70_int_29 = 0;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x400;
        }
        break;
    }
    default:
        break;
    }

    BSLightingShader_FindLoadedTechniqueID((char*)&cbSetA->vertexShader, (char*)&cbSetB->perTechniqueBuffer);
    unsigned slotIdx = ((Struct_141547d20_DAT_1420cff50*)g_BSGraphics_SetPixelShader_pBSPixelShaderState)->constantOffset;  // src: GUESS (low)
    char* constData = (char*)cbSetB->perTechniqueData;  // src: GUESS (low)
    *(unsigned long long*)&((Struct_141547d20_constData*)(&((unsigned int*)constData)[slotIdx]))->unk00 = 0;
    ((Struct_141547d20_constData*)(&((unsigned int*)constData)[slotIdx]))->unk08 = 0;
    ((Struct_141547d20_constData*)(&((unsigned int*)constData)[slotIdx]))->unk00 = g_BSLightingShader_float;
    ((Struct_141547d20_constData*)(&((unsigned int*)constData)[slotIdx]))->unk04 = g_BSLightingShader_float_2;
    *(float*)&((Struct_141547d20_constData*)(&((unsigned int*)constData)[slotIdx]))->unk08 = g_BSLightingShader_float_3;
    void* bufAToUnmap = cbSetA->vertexShader;  // src: GUESS (low)
    if (bufAToUnmap)
        ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, bufAToUnmap, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    Opaque_141547d20_bufB* bufBToUnmap = (Opaque_141547d20_bufB*)cbSetB->perTechniqueBuffer;  // src: GUESS (low)
    if (bufBToUnmap)
        ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, bufBToUnmap, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    ((void (*)(void*, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 0, 1, &cbSetA->vertexShader);  // class: GUESS (confidence: medium) (read, not recorded)
    ((void (*)(void*, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 0, 1, &cbSetB->perTechniqueBuffer);  // class: GUESS (confidence: medium) (read, not recorded)

    if (((techId & 0x2000) != 0 || (techId & 0x1C0) != 0) && (techId & 0x4000) != 0) {
        if ((g_BSGraphics_Renderer_Init_07b70_ptr_15) != g_BSGrassShader_SetupTechnique_ptr) {
            g_BSGraphics_Renderer_Init_07b70_ptr_15 = g_BSGrassShader_SetupTechnique_ptr;
            (g_BSGraphics_Renderer_Init_07b70_index) |= 0x4000;
        }
        if (g_BSGraphics_Renderer_int) {
            g_BSGraphics_Renderer_Init_07b70_int |= 0x4000;
            g_BSGraphics_Renderer_int = 0;
        }
        int extraFlag = iShadowMaskQuarter_Display != 4;  // src: GUESS (low)
        if (g_BSGraphics_Renderer_int_4 != extraFlag) {
            g_BSGraphics_Renderer_int_4 = extraFlag;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x4000;
        }
        unsigned slotIdx2 = cbSetB->unk4B;  // src: GUESS (low)
        char* constData2 = (char*)cbSetB->perTechniqueData;  // src: GUESS (low)
        ((Struct_141547d20_constData2*)(&((unsigned int*)constData2)[slotIdx2]))->invWidth = 1.0f / (float)(long long)g_BSGraphics_ApplyImageSpacePostPass_int;
        unsigned screenH = g_BSGraphics_ApplyImageSpacePostPass_int_2;  // src: GUESS (low)
        ((Struct_141547d20_constData2*)(&((unsigned int*)constData2)[slotIdx2]))->unk08 = 0;
        ((Struct_141547d20_constData2*)(&((unsigned int*)constData2)[slotIdx2]))->invHeight = 1.0f / (float)(long long)screenH;
    }
    return (unsigned int)(bool)(switched);
}

// sub_141548820  name: BSLightingShader::SetupMaterial  // src: COMMONLIB (vtable slot 0x4: virtual void SetupMaterial(const BSShaderMaterial* a_material))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141548820: BSWaterShader::SetupMaterial
void BSLightingShader::SetupMaterial(BSShaderMaterial* material) {
    SKD_FN(141548820);
    BSShaderProgramData* vsState = (BSShaderProgramData*)(*(void**)&BSGraphics_pDefaultContext);  // src: GUESS (low) (per-shader state block, vertex side)
    BSPixelShaderState* psBytes = (BSPixelShaderState*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);  // src: GUESS (low) (byte view of pixel state)
    BSPixelShaderState* psState = (BSPixelShaderState*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);  // src: GUESS (low) (per-shader state block, pixel side)
    MapSubresource mapped;

    Opaque_141548820_v110* vsBuffer = (Opaque_141548820_v110*)vsState->perMaterialBuffer;
    if (vsBuffer) {
        void* ctx = BSGraphics_pContext;
        ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)ctx)->Map)(ctx, vsBuffer, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
        vsState->perMaterialData = mapped.pData;
        psBytes = (BSPixelShaderState*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
    }

    Opaque_141548820_v111* psBuffer = (Opaque_141548820_v111*)psState->perMaterialBuffer;
    if (psBuffer) {
        void* ctx = BSGraphics_pContext;
        ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)ctx)->Map)(ctx, psBuffer, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
        psState->perMaterialData = mapped.pData;
        psBytes = (BSPixelShaderState*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
    }

    unsigned int flags = this->currentRawTechnique;
    float one = 1.0f;
    bool bit9Set = ((flags >> 9) & 1) != 0;  // src: GUESS (medium) (flag bit 9 passed to cc50)
    bool doTextures = true;  // src: GUESS (low) (cleared by the texture-heavy cases)

    switch ((flags >> 24) & 0x3F) {
    case 1:
        BSLightingShader_CacheTextureSlot4(static_cast<BSLightingShaderMaterialEnvmap*>(material)->envTexture, material);
        BSLightingShader_SetTextureSlot5(static_cast<BSLightingShaderMaterialEnvmap*>(material)->envMaskTexture, material, bit9Set);
        {
            float firstComp = static_cast<BSLightingShaderMaterialEnvmap*>(material)->envMaskTexture ? one : 0.0f;
            unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
            unsigned int idx = ((Struct_141548820_ps*)ps)->envmapDataOffset;
            float* buf = (float*)psState->perMaterialData;
            buf[idx + 1] = firstComp;
            buf[idx] = static_cast<BSLightingShaderMaterialEnvmap*>(material)->envMapScale;
        }
        break;

    case 2:
        BSLightingShader_SetupTexture(6, (NiSourceTexture*)((*(void**)&static_cast<BSLightingShaderMaterialGlowmap*>(material)->glowTexture)), material);
        break;

    case 3:
        BSLightingShader_SetupTexture(3, (NiSourceTexture*)((*(void**)&static_cast<BSLightingShaderMaterialParallax*>(material)->heightTexture)), material);
        break;

    case 4:
        BSLightingShader_SetupTexture(3, (NiSourceTexture*)((*(void**)&static_cast<BSLightingShaderMaterialFacegen*>(material)->tintTexture)), material);
        BSLightingShader_SetupTexture(4, (NiSourceTexture*)((*(void**)&static_cast<BSLightingShaderMaterialFacegen*>(material)->detailTexture)), material);
        BSLightingShader_SetupTexture(12, (NiSourceTexture*)((*(void**)&static_cast<BSLightingShaderMaterialFacegen*>(material)->subsurfaceTexture)), material);
        break;

    case 5:
    case 6: {
        unsigned int idx = psBytes->tintColorOffset;
        float* buf = (float*)psState->perMaterialData;
        float thirdComp = ((Struct_141548820_material*)material)->tintBlue;
        float secondComp = ((Struct_141548820_material*)material)->tintGreen;
        float firstComp = ((Struct_141548820_material*)material)->tintRed;
        buf[idx + 2] = thirdComp;
        buf[idx + 1] = secondComp;
        buf[idx] = firstComp;
    } break;

    case 7:
        BSLightingShader_SetupTexture(3, (NiSourceTexture*)((*(void**)&static_cast<BSLightingShaderMaterialParallaxOcc*>(material)->heightTexture)), material);
        {
            unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
            float secondComp = static_cast<BSLightingShaderMaterialParallaxOcc*>(material)->parallaxOccMaxPasses;
            unsigned int idx = ((Struct_141548820_ps*)ps)->parallaxOccDataOffset;
            float firstComp = static_cast<BSLightingShaderMaterialParallaxOcc*>(material)->parallaxOccScale;
            float* buf = (float*)psState->perMaterialData;
            buf[idx + 1] = secondComp;
            buf[idx] = firstComp;
        }
        break;

    case 8:
    case 19: {
        float thirdComp = g_BSLightingShader_SetupMaterial_flag ? one : 0.0f;
        unsigned int idx = psBytes->terrainTexParamsOffset;
        float* buf = (float*)psState->perMaterialData;
        float firstComp = static_cast<BSLightingShaderMaterialLandscape*>(material)->terrainTexOffsetX;
        float fourthComp = static_cast<BSLightingShaderMaterialLandscape*>(material)->terrainTexFade;
        float secondComp = static_cast<BSLightingShaderMaterialLandscape*>(material)->terrainTexOffsetY;
        buf[idx] = firstComp;
        buf[idx + 1] = secondComp;
        buf[idx + 2] = thirdComp;
        buf[idx + 3] = fourthComp;

        Struct_141548820_t0* diffuseRecord = (Struct_141548820_t0*)((Struct_141548820_diffuseTexture*)(static_cast<BSLightingShaderMaterialLandscape*>(material)->diffuseTexture))->rendererTexture;
        void* srv0 = diffuseRecord ? diffuseRecord->shaderResourceView : nullptr;
        if (((void**)g_BSGraphics_Renderer_Init_07b70_ptr)[0] != srv0) {
            (g_BSGraphics_Renderer_Init_07b70_index) |= 1u;
            ((void**)g_BSGraphics_Renderer_Init_07b70_ptr)[0] = srv0;
        }

        Struct_141548820_t0* normalRecord = (Struct_141548820_t0*)((Struct_141548820_normalTexture*)(static_cast<BSLightingShaderMaterialLandscape*>(material)->normalTexture))->rendererTexture;
        void* srv7 = normalRecord ? normalRecord->shaderResourceView : nullptr;
        if (g_BSGraphics_Renderer_Init_07b70_ptr_8 != srv7) {
            (g_BSGraphics_Renderer_Init_07b70_index) |= 0x80u;
            g_BSGraphics_Renderer_Init_07b70_ptr_8 = srv7;
        }

        if (static_cast<BSLightingShaderMaterialLandscape*>(material)->numLandscapeTextures > 0) {
            unsigned int s = 8;
            do {
                unsigned int i = s - 8;
                Struct_141548820_t0* ta = (Struct_141548820_t0*)((Struct_141548820_xA8*)(static_cast<BSLightingShaderMaterialLandscape*>(material)->landscapeDiffuseTexture[i]))->rendererTexture;
                Opaque_141548820_srva* srva = (Opaque_141548820_srva*)(ta ? ta->shaderResourceView : nullptr);
                unsigned int slotA = s - 7;
                if (((void**)g_BSGraphics_Renderer_Init_07b70_ptr)[slotA] != srva) {
                    ((void**)g_BSGraphics_Renderer_Init_07b70_ptr)[slotA] = srva;
                    (g_BSGraphics_Renderer_Init_07b70_index) |= (1u << slotA);
                }
                if (((unsigned int*)g_BSGraphics_Renderer_Init_07b70_int_5)[slotA] != 3) {
                    ((unsigned int*)g_BSGraphics_Renderer_Init_07b70_int_5)[slotA] = 3;
                    (g_BSGraphics_Renderer_Init_07b70_int) |= (1u << slotA);
                }

                Struct_141548820_t0* tb = (Struct_141548820_t0*)((Struct_141548820_xD0*)(static_cast<BSLightingShaderMaterialLandscape*>(material)->landscapeNormalTexture[i]))->rendererTexture;
                Opaque_141548820_srvb* srvb = (Opaque_141548820_srvb*)(tb ? tb->shaderResourceView : nullptr);
                if (((void**)g_BSGraphics_Renderer_Init_07b70_ptr)[s] != srvb) {
                    ((void**)g_BSGraphics_Renderer_Init_07b70_ptr)[s] = srvb;
                    (g_BSGraphics_Renderer_Init_07b70_index) |= (1u << s);
                }
                if (((unsigned int*)g_BSGraphics_Renderer_Init_07b70_int_5)[s] != 3) {
                    ((unsigned int*)g_BSGraphics_Renderer_Init_07b70_int_5)[s] = 3;
                    (g_BSGraphics_Renderer_Init_07b70_int) |= (1u << s);
                }
                ++s;
            } while ((s - 8) < static_cast<BSLightingShaderMaterialLandscape*>(material)->numLandscapeTextures);
        }

        Struct_141548820_tf8* overlayRecord = (Struct_141548820_tf8*)(*(char**)&static_cast<BSLightingShaderMaterialLandscape*>(material)->terrainOverlayTexture);
        if (overlayRecord) {
            Struct_141548820_sub* sub = overlayRecord->rendererTexture;
            void* srv = sub ? sub->shaderResourceView : nullptr;
            if (g_BSGraphics_Renderer_Init_07b70_ptr_14 != srv) {
                (g_BSGraphics_Renderer_Init_07b70_index) |= 0x2000u;
                g_BSGraphics_Renderer_Init_07b70_ptr_14 = srv;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_18 != 0) {
                (g_BSGraphics_Renderer_Init_07b70_int) |= 0x2000u;
                g_BSGraphics_Renderer_Init_07b70_int_18 = 0;
            }
        }

        NiSourceTexture* noiseSource = (NiSourceTexture*)(*(void**)&static_cast<BSLightingShaderMaterialLandscape*>(material)->terrainNoiseTexture);
        if (noiseSource) {
            BSLightingShader_SetupTexture(15, noiseSource, material);
        }

        doTextures = false;
        {
            unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
            float* pbuf = (float*)psState->perMaterialData;
            float secondLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSpecPower[1];
            float fourthLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSpecPower[3];
            unsigned int cidx = ((Struct_141548820_ps*)ps)->specTexturesOffset;
            float firstLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSpecPower[0];
            float thirdLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSpecPower[2];
            pbuf[cidx + 1] = secondLane;
            pbuf[cidx + 2] = thirdLane;
            pbuf[cidx + 3] = fourthLane;
            pbuf[cidx] = firstLane;
        }
        {
            unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
            float* pbuf = (float*)psState->perMaterialData;
            float secondLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSpecPower[5];
            unsigned int cidx = ((Struct_141548820_ps*)ps)->moreSpecTexturesOffset;
            float firstLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSpecPower[4];
            pbuf[cidx + 1] = secondLane;
            pbuf[cidx] = firstLane;
            *(uint64_t*)(&pbuf[cidx + 2]) = 0;
        }
        if ((this->currentRawTechnique & 0x200000) != 0) {
            {
                unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
                float* pbuf = (float*)psState->perMaterialData;
                float fourthLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSnow[3];
                float thirdLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSnow[2];
                unsigned int cidx = ((Struct_141548820_ps*)ps)->snowTexturesOffset;
                float secondLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSnow[1];
                float firstLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSnow[0];
                pbuf[cidx + 1] = secondLane;
                pbuf[cidx + 2] = thirdLane;
                pbuf[cidx + 3] = fourthLane;
                pbuf[cidx] = firstLane;
            }
            {
                float bflag = bEnableSnowMask_Display ? one : 0.0f;
                unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
                int divVal = iLandscapeMultiNormalTilingFactor_Display;
                float secondLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSnow[5];
                float* pbuf = (float*)psState->perMaterialData;
                unsigned int cidx = ((Struct_141548820_ps*)ps)->moreSnowTexturesOffset;
                float firstLane = static_cast<BSLightingShaderMaterialLandscape*>(material)->textureIsSnow[4];
                pbuf[cidx + 1] = secondLane;
                pbuf[cidx + 2] = bflag;
                pbuf[cidx] = firstLane;
                pbuf[cidx + 3] = one / (float)divVal;
            }
        }
    } break;

    case 9:
    case 18: {
        float thirdComp = g_BSLightingShader_SetupMaterial_flag ? one : 0.0f;
        float firstComp = static_cast<BSLightingShaderMaterialLODLandscape*>(material)->terrainTexOffsetY;
        unsigned int idx = psBytes->terrainTexParamsOffset;
        float* buf = (float*)psState->perMaterialData;
        float fourthComp = (*(float*)&static_cast<BSLightingShaderMaterialLODLandscape*>(material)->unkC0);
        float secondComp = static_cast<BSLightingShaderMaterialLODLandscape*>(material)->terrainTexFade;
        buf[idx] = firstComp;
        buf[idx + 1] = secondComp;
        buf[idx + 2] = thirdComp;
        buf[idx + 3] = fourthComp;
        if ((this->currentRawTechnique & 0x3F000000) == 0x12000000) {
            NiSourceTexture* layerSource = (NiSourceTexture*)((Struct_141548820_material*)material)->layerTexture;
            if (layerSource) {
                BSLightingShader_SetupTexture(15, layerSource, material);
            }
            unsigned int dirty = (g_BSGraphics_Renderer_Init_07b70_int);
            if ((g_BSGraphics_Renderer_Init_07b70_int_19) != 3) {
                dirty |= 0x8000u;
                g_BSGraphics_Renderer_Init_07b70_int_19 = 3;
                g_BSGraphics_Renderer_Init_07b70_int = dirty;
            }
            if ((g_BSGraphics_Renderer_Init_07b70_int_32) != 1) {
                dirty |= 0x8000u;
                g_BSGraphics_Renderer_Init_07b70_int_32 = 1;
                g_BSGraphics_Renderer_Init_07b70_int = dirty;
            }
        }
    } break;

    case 11:
        BSLightingShader_SetupTexture(8, (NiSourceTexture*)((*(void**)&static_cast<BSLightingShaderMaterialMultiLayerParallax*>(material)->layerTexture)), material);
        {
            unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
            float* buf = (float*)psState->perMaterialData;
            float fourthLane = static_cast<BSLightingShaderMaterialMultiLayerParallax*>(material)->parallaxInnerLayerVScale;
            float thirdLane = static_cast<BSLightingShaderMaterialMultiLayerParallax*>(material)->parallaxInnerLayerUScale;
            unsigned int cidx = ((Struct_141548820_ps*)ps)->multiLayerParamsOffset;
            float secondLane = static_cast<BSLightingShaderMaterialMultiLayerParallax*>(material)->parallaxRefractionScale;
            float firstLane = static_cast<BSLightingShaderMaterialMultiLayerParallax*>(material)->parallaxLayerThickness;
            buf[cidx + 1] = secondLane;
            buf[cidx + 2] = thirdLane;
            buf[cidx + 3] = fourthLane;
            buf[cidx] = firstLane;
        }
        BSLightingShader_CacheTextureSlot4(static_cast<BSLightingShaderMaterialMultiLayerParallax*>(material)->envTexture, material);
        BSLightingShader_SetTextureSlot5(static_cast<BSLightingShaderMaterialMultiLayerParallax*>(material)->envMaskTexture, material, bit9Set);
        {
            float secondComp = static_cast<BSLightingShaderMaterialMultiLayerParallax*>(material)->envMaskTexture ? one : 0.0f;
            unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
            unsigned int idx = ((Struct_141548820_ps*)ps)->envmapDataOffset;
            float firstComp = static_cast<BSLightingShaderMaterialMultiLayerParallax*>(material)->envmapScale;
            float* buf = (float*)psState->perMaterialData;
            buf[idx + 1] = secondComp;
            buf[idx] = firstComp;
        }
        break;

    case 14: {
        unsigned int idx = psBytes->sparkleParamsOffset;
        float* buf = (float*)psState->perMaterialData;
        float fourthComp = static_cast<BSLightingShaderMaterialSnow*>(material)->sparkleParams.alpha;
        float thirdComp = static_cast<BSLightingShaderMaterialSnow*>(material)->sparkleParams.blue;
        float secondComp = static_cast<BSLightingShaderMaterialSnow*>(material)->sparkleParams.green;
        float firstComp = static_cast<BSLightingShaderMaterialSnow*>(material)->sparkleParams.red;
        buf[idx + 2] = thirdComp;
        buf[idx + 3] = fourthComp;
        buf[idx + 1] = secondComp;
        buf[idx] = firstComp;
    } break;

    case 16:
        BSLightingShader_CacheTextureSlot4(static_cast<BSLightingShaderMaterialEye*>(material)->envTexture, material);
        BSLightingShader_SetTextureSlot5(static_cast<BSLightingShaderMaterialEye*>(material)->envMaskTexture, material, bit9Set);
        {
            unsigned char* vs = (unsigned char*)(*(void**)&BSGraphics_pDefaultContext);
            float* vbuf = (float*)vsState->perMaterialData;
            float thirdLane = static_cast<BSLightingShaderMaterialEye*>(material)->eyeCenter[0].z;
            float secondLane = static_cast<BSLightingShaderMaterialEye*>(material)->eyeCenter[0].y;
            unsigned int cidx = ((Struct_141548820_vs*)vs)->leftEyeCenterOffset;
            float firstLane = static_cast<BSLightingShaderMaterialEye*>(material)->eyeCenter[0].x;
            vbuf[cidx + 1] = secondLane;
            vbuf[cidx + 2] = thirdLane;
            vbuf[cidx] = firstLane;
        }
        {
            unsigned char* vs = (unsigned char*)(*(void**)&BSGraphics_pDefaultContext);
            float* vbuf = (float*)vsState->perMaterialData;
            float thirdLane = static_cast<BSLightingShaderMaterialEye*>(material)->eyeCenter[1].z;
            float secondLane = static_cast<BSLightingShaderMaterialEye*>(material)->eyeCenter[1].y;
            unsigned int cidx = ((Struct_141548820_vs*)vs)->rightEyeCenterOffset;
            float firstLane = static_cast<BSLightingShaderMaterialEye*>(material)->eyeCenter[1].x;
            vbuf[cidx + 1] = secondLane;
            vbuf[cidx + 2] = thirdLane;
            vbuf[cidx] = firstLane;
        }
        {
            float secondComp = static_cast<BSLightingShaderMaterialEye*>(material)->envMaskTexture ? one : 0.0f;
            unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
            unsigned int idx = ((Struct_141548820_ps*)ps)->envmapDataOffset;
            float firstComp = static_cast<BSLightingShaderMaterialEye*>(material)->envMapScale;
            float* buf = (float*)psState->perMaterialData;
            buf[idx + 1] = secondComp;
            buf[idx] = firstComp;
        }
        break;

    default:
        break;
    }

    {
        unsigned char* vs = (unsigned char*)(*(void**)&BSGraphics_pDefaultContext);
        unsigned int* vbuf = (unsigned int*)vsState->perMaterialData;
        unsigned int vidx = ((Struct_141548820_vs*)vs)->texCoordOffset;
        vbuf[vidx] = ((Struct_141548820_material_c*)(&((unsigned long long*)material)[(uint64_t)g_Main_OnIdle_index]))->offsetX;
        vbuf[vidx + 1] = ((Struct_141548820_material_c*)(&((unsigned long long*)material)[(uint64_t)g_Main_OnIdle_index]))->offsetY;
        vbuf[vidx + 2] = ((Struct_141548820_material_c*)(&((unsigned long long*)material)[(uint64_t)g_Main_OnIdle_index]))->unk1C;
        vbuf[vidx + 3] = ((Struct_141548820_material_c*)(&((unsigned long long*)material)[(uint64_t)g_Main_OnIdle_index]))->unk20;
    }

    if ((this->currentRawTechnique & 0x200) != 0) {
        float scale = ((Struct_141548820_material*)material)->specularColorScale;
        float vx = ((Struct_141548820_material*)material)->specularRed * scale;
        float vy = ((Struct_141548820_material*)material)->specularGreen * scale;
        float vz = ((Struct_141548820_material*)material)->specularBlue * scale;
        unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
        float* pbuf = (float*)psState->perMaterialData;
        unsigned int cidx = ((Struct_141548820_ps*)ps)->specularColorOffset;
        pbuf[cidx] = vx;
        pbuf[cidx + 1] = vy;
        pbuf[cidx + 2] = vz;
        pbuf[cidx + 3] = ((Struct_141548820_material*)material)->specularPower;

        if ((*(unsigned char*)&this->currentRawTechnique & 4) != 0) {
            BSLightingShader_SetupTexture(2, (NiSourceTexture*)(*(void**)&((Struct_141548820_material*)material)->specularTexture), material);
            unsigned int smp = ((Struct_141548820_material*)material)->samplerMode;
            Struct_141548820_sub* sub = (Struct_141548820_sub*)*(char**)&((NiSourceTexture*)(((Struct_141548820_material*)material)->specularTexture))->rendererTexture;
            void* srv = sub ? sub->shaderResourceView : nullptr;
            if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != srv) {
                g_BSGraphics_Renderer_Init_07b70_ptr_3 = srv;
                (g_BSGraphics_Renderer_Init_07b70_index) |= 4u;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_7 != smp) {
                g_BSGraphics_Renderer_Init_07b70_int_7 = smp;
                (g_BSGraphics_Renderer_Init_07b70_int) |= 4u;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_22 != 3) {
                g_BSGraphics_Renderer_Init_07b70_int_22 = 3;
                (g_BSGraphics_Renderer_Init_07b70_int) |= 4u;
            }
        }
    }

    if ((this->currentRawTechnique & 0x20000) != 0) {
        char* pbuf = (char*)psState->perMaterialData;
        unsigned int cidx = psState->unk46;
        _mm_storeu_si128((__m128i*)&((Struct_141548820_pbuf*)(&((unsigned int*)pbuf)[cidx]))->unk00[0], _mm_loadu_si128(&_mm_loadu_si128((const __m128i*)g_BSShaderManager_SetDirectionalAmbientColors_float_14)));
    }

    if ((this->currentRawTechnique & 0x400) != 0) {
        unsigned int smp = ((Struct_141548820_material*)material)->samplerMode;
        Struct_141548820_sub* sub = (Struct_141548820_sub*)((Struct_141548820_unk60*)(((Struct_141548820_material*)material)->lightingTexture))->rendererTexture;
        void* srv = sub ? sub->shaderResourceView : nullptr;
        if (g_BSGraphics_Renderer_Init_07b70_ptr_13 != srv) {
            g_BSGraphics_Renderer_Init_07b70_ptr_13 = srv;
            (g_BSGraphics_Renderer_Init_07b70_index) |= 0x1000u;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_17 != smp) {
            g_BSGraphics_Renderer_Init_07b70_int_17 = smp;
            (g_BSGraphics_Renderer_Init_07b70_int) |= 0x1000u;
        }
        unsigned int cidx = psState->lightingEffectParamsOffset;
        unsigned int* pbuf = (unsigned int*)psState->perMaterialData;
        pbuf[cidx] = ((Struct_141548820_material*)material)->firstLightingParam;
        pbuf[cidx + 1] = ((Struct_141548820_material*)material)->secondLightingParam;
    }

    if ((this->currentRawTechnique & 0x800) != 0) {
        unsigned int smp = ((Struct_141548820_material*)material)->samplerMode;
        Struct_141548820_sub* sub = (Struct_141548820_sub*)((Struct_141548820_unk60*)(((Struct_141548820_material*)material)->lightingTexture))->rendererTexture;
        void* srv = sub ? sub->shaderResourceView : nullptr;
        if (g_BSGraphics_Renderer_Init_07b70_ptr_13 != srv) {
            g_BSGraphics_Renderer_Init_07b70_ptr_13 = srv;
            (g_BSGraphics_Renderer_Init_07b70_index) |= 0x1000u;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_17 != smp) {
            g_BSGraphics_Renderer_Init_07b70_int_17 = smp;
            (g_BSGraphics_Renderer_Init_07b70_int) |= 0x1000u;
        }
        unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
        unsigned int* pbuf = (unsigned int*)psState->perMaterialData;
        unsigned int cidx = ((Struct_141548820_ps*)ps)->lightingEffectParamsOffset;
        pbuf[cidx] = ((Struct_141548820_material*)material)->firstLightingParam;
        pbuf[cidx + 1] = ((Struct_141548820_material*)material)->secondLightingParam;
    }

    if ((this->currentRawTechnique & 0x1000) != 0) {
        unsigned int smp = ((Struct_141548820_material*)material)->samplerMode;
        Struct_141548820_sub* sub = (Struct_141548820_sub*)*(char**)&((NiSourceTexture*)(((Struct_141548820_material*)material)->specularTexture))->rendererTexture;
        void* srv = sub ? sub->shaderResourceView : nullptr;
        if (g_BSGraphics_Renderer_Init_07b70_ptr_10 != srv) {
            g_BSGraphics_Renderer_Init_07b70_ptr_10 = srv;
            (g_BSGraphics_Renderer_Init_07b70_index) |= 0x200u;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_14 != smp) {
            g_BSGraphics_Renderer_Init_07b70_int_14 = smp;
            (g_BSGraphics_Renderer_Init_07b70_int) |= 0x200u;
        }
    }

    if ((this->currentRawTechnique & 0x200000) != 0) {
        if (!bEnableSnowRimLighting_Display) {
            one = 0.0f;
        }
        unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
        float thirdComp = fSnowNormalSpecPower_Display;
        float secondComp = fSnowGeometrySpecPower_Display;
        float firstComp = fSnowRimLightIntensity_Display;
        unsigned int cidx = ((Struct_141548820_ps*)ps)->snowParamsOffset;
        float* pbuf = (float*)psState->perMaterialData;
        pbuf[cidx] = firstComp;
        pbuf[cidx + 1] = secondComp;
        pbuf[cidx + 2] = thirdComp;
        pbuf[cidx + 3] = one;
    }

    if (doTextures) {
        int idx50 = ((Struct_141548820_material*)material)->diffuseTargetIndex;
        if (idx50 == -1) {
            BSLightingShader_SetupTexture(0, (NiSourceTexture*)(((Struct_141548820_material*)material)->diffuseTexture), material);
        } else {
            unsigned int smp = ((Struct_141548820_material*)material)->samplerMode;
            void* srv = g_BSBloodSplatterShader_SetupTechnique_data[(int64_t)idx50 * 6];
            if (((void**)g_BSGraphics_Renderer_Init_07b70_ptr)[0] != srv) {
                (g_BSGraphics_Renderer_Init_07b70_index) |= 1u;
                ((void**)g_BSGraphics_Renderer_Init_07b70_ptr)[0] = srv;
            }
            if (((unsigned int*)g_BSGraphics_Renderer_Init_07b70_int_5)[0] != smp) {
                (g_BSGraphics_Renderer_Init_07b70_int) |= 1u;
                ((unsigned int*)g_BSGraphics_Renderer_Init_07b70_int_5)[0] = smp;
            }
        }
        unsigned int smp1 = ((Struct_141548820_material*)material)->samplerMode;
        Struct_141548820_t0* sub1 = (Struct_141548820_t0*)((Struct_141548820_unk58*)(((Struct_141548820_material*)material)->normalTexture))->rendererTexture;
        void* srv1 = sub1 ? sub1->shaderResourceView : nullptr;
        if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != srv1) {
            g_BSGraphics_Renderer_Init_07b70_ptr_2 = srv1;
            (g_BSGraphics_Renderer_Init_07b70_index) |= 2u;
        }
        if ((g_BSGraphics_Renderer_Init_07b70_int_6) != smp1) {
            g_BSGraphics_Renderer_Init_07b70_int_6 = smp1;
            (g_BSGraphics_Renderer_Init_07b70_int) |= 2u;
        }
    }

    {
        __m128i ambientColor = this->iblUp
                           ? _mm_loadu_si128((const __m128i*)&this->skyColor0)
                           : _mm_loadu_si128((const __m128i*)&this->cloudLightRadius);
        unsigned char* ps = (unsigned char*)(*(void**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
        unsigned int* pbuf = (unsigned int*)psState->perMaterialData;
        unsigned int tmp[4];
        _mm_storeu_si128((__m128i*)tmp, ambientColor);
        unsigned int cidx = ((Struct_141548820_ps*)ps)->ambientColorOffset;
        unsigned int firstLane = ((Struct_141548820_this*)this)->unkCC;
        pbuf[cidx + 1] = tmp[0];
        pbuf[cidx + 3] = tmp[2];
        pbuf[cidx + 2] = tmp[1];
        pbuf[cidx] = firstLane;
    }

    if ((this->currentRawTechnique & 0x400000) != 0) {
        if (g_ImageSpaceEffectHDR_int >= 0) {
            int r = sub_1415550b0(g_ImageSpaceEffectHDR_data);
            void* srv = g_BSBloodSplatterShader_SetupTechnique_data[(int64_t)r * 6];
            if (g_BSGraphics_Renderer_Init_07b70_ptr_12 != srv) {
                (g_BSGraphics_Renderer_Init_07b70_index) |= 0x800u;
                g_BSGraphics_Renderer_Init_07b70_ptr_12 = srv;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_16 != 0) {
                (g_BSGraphics_Renderer_Init_07b70_int) |= 0x800u;
                g_BSGraphics_Renderer_Init_07b70_int_16 = 0;
            }
        }
        __m128i val = g_CharacterLight_Execute_flag ? _mm_loadu_si128(&_mm_loadu_si128((const __m128i*)g_CharacterLight_Execute_float)) : _mm_setzero_si128();
        unsigned int cidx = psState->characterLightParamsOffset;
        char* pbuf = (char*)psState->perMaterialData;
        _mm_storeu_si128((__m128i*)&((Struct_141548820_pbuf*)(&((unsigned int*)pbuf)[cidx]))->unk00[0], val);
    }

    Opaque_141548820_v110* vsBufferToUnmap = (Opaque_141548820_v110*)vsState->perMaterialBuffer;
    if (vsBufferToUnmap) {
        void* ctx = BSGraphics_pContext;
        ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, vsBufferToUnmap, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    Opaque_141548820_v111* psBufferToUnmap = (Opaque_141548820_v111*)psState->perMaterialBuffer;
    if (psBufferToUnmap) {
        void* ctx = BSGraphics_pContext;
        ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, psBufferToUnmap, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    {
        void* ctx = BSGraphics_pContext;
        ((void (*)(void*, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)ctx)->VSSetConstantBuffers)(ctx, 1, 1, &vsState->perMaterialBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    {
        void* ctx = BSGraphics_pContext;
        ((void (*)(void*, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)ctx)->PSSetConstantBuffers)(ctx, 1, 1, &psState->perMaterialBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_141549550  name: BSLightingShader::SetupGeometry  // src: COMMONLIB (vtable slot 0x6: virtual void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) = 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141549550 -- BSLightingShader::SetupGeometry. Maps the vertex (DAT_1420cff48+0x38) and pixel
// (DAT_1420cff50+0x30) constant buffers, fills the per-technique constants (switch on the technique id in
// bits 24..29 of shader+0x94: eye/parallax/fog/LOD-land/snow/... variants), the material, light and
// world/eye transforms (via sub_14154b6a0 / sub_140fdeec0 / the D3DX helpers), binds the optional shadow
// and projected textures (render-state dirty bits in DAT_1420cfc04/08), updates the alpha/stencil state
// words, then unmaps both buffers and binds them to VS/PS slot 2.
// a1 = shader, a2 = render pass (+8 property, +0x10 geometry, +0x1c technique byte), a3 = pass flags.
long long BSLightingShader::SetupGeometry(char* pass__p /* src: COMMONLIB (a_currentPass) */, unsigned int flags /* src: COMMONLIB (a_flags) */) {
    BSShaderPassData* pass = (BSShaderPassData*)pass__p;
    SKD_FN(141549550);
    BSMultiIndexTriShape* geom = (BSMultiIndexTriShape*)pass->geometry;  // src: GUESS (medium)
    Struct_141549550_vcbGroup* vcbGroup = (Struct_141549550_vcbGroup*)BSGraphics_pDefaultContext;  // src: GUESS (medium)
    BSPixelShaderState* pcbGroup = (BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;  // src: GUESS (medium)
    Struct_14154b6a0* vcb = (Struct_14154b6a0*)&vcbGroup->vertexConstantBuffer;  // src: GUESS (medium)
    Struct_14154c600* prop = pass->owner;  // src: GUESS (medium)
    int worldSpace = ~(this->currentRawTechnique >> 1) & 1;  // src: GUESS (low)
    char usesSpecular = 0;  // src: GUESS (low)
    float* world = (float*)&geom->world;  // src: GUESS (medium)
    Struct_14154c370* vcbIdx = (Struct_14154c370*)vcbGroup;  // src: GUESS (low)
    BSPixelShaderState* pcbIdx = pcbGroup;  // src: GUESS (low)

    if (vcb->graphicsBuffer) MapBuffer((unsigned long long*)vcb);
    LightingConstantBuffer* pcb = (LightingConstantBuffer*)&pcbGroup->perGeometryBuffer;  // src: GUESS (medium)
    if (pcb->d3dBuffer) MapBuffer((unsigned long long*)pcb);

    unsigned char technique = pass->renderMode;  // src: GUESS (medium)
    char useEyeBlend = 0;  // src: GUESS (low)
    char alphaTested;  // src: GUESS (low)
    if (technique == 3 && (prop->shaderFlags & 0x100000000ull)) {
        alphaTested = 1;
        g_BSLightingShader_int = g_BSGraphics_RenderLocalMap_int;
        if (g_BSGraphics_RenderLocalMap_int != 1) {
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
            g_BSGraphics_RenderLocalMap_int = 1;
        }
    } else {
        alphaTested = (unsigned char)(technique - 2) <= 1;
    }

    unsigned techniqueBits = this->currentRawTechnique;  // src: GUESS (low)
    float zero = 0.0f;  // src: GUESS (low)
    float one = kFloat_1_copy10;  // src: GUESS (low)
    int type = (techniqueBits >> 24) & 0x3f;  // src: GUESS (medium)
    switch (type) {
    case 1:
    case 0xb:
    case 0x10:
        if (!(techniqueBits & 2)) BSLightingShader_SetTransposedMatrixConstant(vcb, world, 0);
        worldSpace = 0;
        usesSpecular = 1;
        *(unsigned*)&((Struct_141549550_data*)(&((unsigned int*)pcb->data)[(unsigned char)(char)pcbIdx->unk47]))->unk00 = prop->unk104;
        break;
    case 8:
    case 0x13: {
        Struct_14154ddd0* lod = prop->unk78;  // src: GUESS (medium)
        float k = kFloat_0p2_copy3 / g_BSLightingShader_SetupGeometry_float;  // src: GUESS (low)
        char* dst = (char*)vcb->mappedConstants;  // src: GUESS (low)
        float t = (g_TES_UpdateCurrentGridCell_float - g_TES_float_5) * k;  // src: GUESS (low)
        float dx = g_TES_float_3 - g_TES_float;  // src: GUESS (low)
        float dy = g_TES_float_4 - g_TES_float_2;  // src: GUESS (low)
        float hi = lod->unk10C;  // src: GUESS (low)
        float lo = lod->unk108;  // src: GUESS (low)
        unsigned long long i = (unsigned char)BSGraphics_pDefaultContext[0x53];  // src: GUESS (low)
        t = t > zero ? t : zero;
        t = t < one ? t : one;
        dx = dx * t + g_TES_float;
        dy = dy * t + g_TES_float_2;
        if (t == one) g_TES_flag = 0;
        float* o = &((float*)dst)[i];  // src: GUESS (low)
        o[0] = lo;
        o[1] = hi;
        o[2] = dx - geom->world.translate.x;
        o[3] = dy - geom->world.translate.y;
        break;
    }
    case 9:
    case 0xd:
    case 0xf:
    case 0x12:
        BSLightingShader_SetTransposedMatrixConstant(vcb, world, 0);
        WithPrevEye((unsigned long long*)vcb, world, 1);
        useEyeBlend = 1;
        break;
    case 0xc: {
        char* tex = (char*)prop->fadeNode;  // src: GUESS (medium)
        unsigned long long i = (unsigned char)BSGraphics_pDefaultContext[0x54];  // src: GUESS (low)
        char* dst = (char*)vcb->mappedConstants;  // src: GUESS (low)
        Struct_141549550_snow* snow;  // src: GUESS (medium)
        if (tex == NiPointer_BSFadeNode_BSFadeNode_spNullFadeNode || !tex)
            snow = 0;
        else
            snow = (Struct_141549550_snow*)((char* (*)(char*))Vf(tex, SlotOf(BSFadeNode, AsLeafAnimNode)))(tex);  // class: GUESS (confidence: medium) (read, not recorded)
        float* o = &((float*)dst)[i];  // src: GUESS (low)
        *(unsigned*)&o[0] = 0;
        o[1] = g_pMainShadowSceneNode->windMagnitude;
        float len;  // src: GUESS (low)
        if (snow) {
            float x = snow->unk158;  // src: GUESS (low)
            float half = x * kFloat_0p5_copy3;  // src: GUESS (low)
            union {  // src: GUESS (low)
                float f;
                int i;
            } u;
            u.f = x;
            u.i = 0x5f3759df - (u.i >> 1);
            float y = u.f;  // src: GUESS (low)
            len = ((kFloat_1p5 - half * y * y) * y) * x;
        } else {
            len = 0.0f;
        }
        float lo = g_BSShaderManager_Initialize_float;  // src: GUESS (low)
        float hi = g_BSShaderManager_Initialize_float_2;  // src: GUESS (low)
        float s = snow ? snow->maxStrength : one;  // src: GUESS (low)
        float v = (one - (len - lo) / (hi - lo)) * s;  // src: GUESS (low)
        v = v > zero ? v : zero;
        v = v < s ? v : s;
        o[2] = v;
        o[3] = snow ? snow->unk160 : one;
        float six = kFloat_6_copy2;  // src: GUESS (low)
        unsigned long long j = (unsigned char)BSGraphics_pDefaultContext[0x55];  // src: GUESS (low)
        float* snowMotion = (float*)&((Struct_141549550_unk08_el*)vcb->mappedConstants)[j];  // src: GUESS (low)
        snowMotion[0] = snow ? snow->leafPhase * six : 0.0f;
        snowMotion[1] = snow ? snow->previousLeafPhase * six : 0.0f;
        if (snow) snow->previousLeafPhase = snow->leafPhase;
        break;
    }
    default:
        break;
    }

    if (!(*(unsigned char*)&this->currentRawTechnique & 2) && !useEyeBlend) {
        BSLightingShader_SetTransposedMatrixConstant(vcb, world, 0);
        long long off = (flags & 0x10) ? 0x7c : 0xb0;  // src: GUESS (low)
        WithPrevEye((unsigned long long*)vcb, (float*)((char*)geom + off), 1);
    }

    __declspec(align(16)) float worldMat[16];  // src: GUESS (medium)
    BSUtilities_GetInverseWorldMatrix(world, 0, worldMat);

    // material: specular colour * strength, light direction
    Struct_141549550* mat = (Struct_141549550*)((Struct_141549550_unk38*)(*(char**)(pass->numLights ? (char*)pass->lights : (char*)0)))->light;  // src: GUESS (medium)
    {
        BSPixelShaderState* pc = (BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;  // src: GUESS (low)
        float* o = (float*)&((Struct_141549550_data_el*)pcb->data)[(unsigned char)(char)pc->unk44];  // src: GUESS (low)
        float s = mat->unk134 * ImageSpaceManager_pInstance->data.baseData.hdr.sunlightScale;  // src: GUESS (low)
        o[0] = s * mat->unk11C;
        o[1] = s * mat->unk120;
        o[2] = s * mat->unk124;
        float dir[3];  // src: GUESS (low)
        dir[2] = -mat->unk148;
        dir[1] = -mat->unk144;
        dir[0] = -mat->unk140;
        float* out = (float*)&((Struct_141549550_data_el*)pcb->data)[(unsigned char)(char)pc->unk43];  // src: GUESS (low)
        if (worldSpace == 1) {
            __declspec(align(16)) float t[4];  // src: GUESS (low)
            D3DXVec3TransformNormal_a9c96(t, dir, worldMat);
            D3DXVec3Normalize_a9c90(out, t);
        } else {
            D3DXVec3Normalize_a9c90(out, dir);
        }
    }

    // eye-space rotation: M (DAT_1420d6978) * world rotation, or M itself in world space
    {
        const float* m = g_BSShaderManager_SetDirectionalAmbientColors_float;  // src: GUESS (medium)
        float* o = (float*)&((Struct_141549550_data_el*)pcb->data)[(unsigned char)g_BSGraphics_SetPixelShader_pBSPixelShaderState[0x45]];  // src: GUESS (low)
        float r[12];  // src: GUESS (low)
        const float* src = m;  // src: GUESS (low)
        r[9] = 0.0f;
        r[10] = 0.0f;
        r[11] = 0.0f;
        if (worldSpace == 1) {
            const float* w = (const float*)&geom->world;  // src: GUESS (low)
            for (int row = 0; row < 3; ++row) {  // src: GUESS (low)
                for (int col = 0; col < 3; ++col)  // src: GUESS (low)
                    r[row * 3 + col] = (m[row * 3 + 0] * w[col] + m[row * 3 + 1] * w[3 + col]) + m[row * 3 + 2] * w[6 + col];
            }
            r[9] = m[9];
            r[10] = m[10];
            r[11] = m[11];
            src = r;
        }
        const unsigned* s = (const unsigned*)src;  // src: GUESS (low)
        unsigned* d = (unsigned*)o;  // src: GUESS (low)
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[9];
        d[4] = s[3];
        d[5] = s[4];
        d[6] = s[5];
        d[7] = s[10];
        d[8] = s[6];
        d[9] = s[7];
        d[10] = s[8];
        d[11] = s[11];
    }

    {
        signed char b1e = pass->fadeMode;  // src: GUESS (low)
        float* o = (float*)&((Struct_141549550_data_el*)pcb->data)[(unsigned char)g_BSGraphics_SetPixelShader_pBSPixelShaderState[0x47]];  // src: GUESS (low)
        float a = prop->unk30;  // src: GUESS (low)
        o[2] = a;
        if (b1e < 0) o[2] = a * ((Struct_141549550_unk60*)prop->fadeNode)->alphaScale;
    }
    {
        float* c = (float*)prop->unkF0;  // src: GUESS (low)
        float s = prop->unkF8;  // src: GUESS (low)
        float* o = (float*)&((Struct_141549550_data_el*)pcb->data)[(unsigned char)g_BSGraphics_SetPixelShader_pBSPixelShaderState[0x48]];  // src: GUESS (low)
        float colorRed = c[0], c1 = c[1], c2 = c[2];  // src: GUESS (low)
        o[0] = colorRed * s;
        o[1] = c1 * s;
        o[2] = c2 * s;
    }

    unsigned d = this->currentRawTechnique;  // src: GUESS (low)
    int nLights = (d >> 3) & 7;  // src: GUESS (medium)
    int nShadow = (d >> 6) & 7;  // src: GUESS (medium)
    float* lc = (float*)&((Struct_141549550_data_el*)pcb->data)[(unsigned char)(char)pcbIdx->unk40];  // src: GUESS (low)
    if (lc) {
        lc[0] = nLights;
        lc[1] = nShadow;
    }
    Opaque_141549550_q* q = (Opaque_141549550_q*)&((Struct_141549550_data_el*)pcb->data)[(unsigned char)(char)pcbIdx->unk42];  // src: GUESS (low)
    if (q) {
        void* r = (void*)&((Struct_141549550_data_el*)pcb->data)[(unsigned char)(char)pcbIdx->unk41];  // src: GUESS (low)
        if (r) {
            memset(q, 0, 0x70);
            memset(r, 0, 0x70);
        }
    }
    if (nLights) {
        float f = geom->world.scale;  // src: GUESS (low)
        unsigned t = this->currentRawTechnique & 0x3f000000;  // src: GUESS (low)
        if (t == 0x1000000 || t == 0x10000000) f = one;
        BSLightingShader_FillLightConstantBuffers(pcb, pass, worldMat, nLights, nShadow, f, worldSpace);
    }

    d = this->currentRawTechnique;
    if (d & 0x200) {
        usesSpecular = 1;
        *(unsigned*)&((Struct_141549550_data*)(&((unsigned int*)pcb->data)[(unsigned char)(char)pcbIdx->unk47]))->unk04 = *(unsigned int*)&prop->unk100;
        d = this->currentRawTechnique;
    }
    char needEye = usesSpecular;  // src: GUESS (low)
    if (d & 0x21c00) needEye = 1;
    char shadowMaps;  // src: GUESS (low)
    if (!bEnableProjecteUVDiffuseNormals_Display || ((flags & 8) && bEnableProjecteUVDiffuseNormalsOnCubemap_Display))
        shadowMaps = 0;
    else
        shadowMaps = 1;

    if ((d & 0x8000) && type != 6) {
        void* tex = TexOf((NiSourceTexture*)g_BSGraphics_ShadowSampleSet);  // src: GUESS (low)
        if (g_BSGraphics_Renderer_Init_07b70_ptr_12 != tex) {
            g_BSGraphics_Renderer_Init_07b70_ptr_12 = tex;
            (g_BSGraphics_Renderer_Init_07b70_index) |= 0x800;
        }
        if ((g_BSGraphics_Renderer_Init_07b70_int_16) != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_16 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x800;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_30 != 1) {
            g_BSGraphics_Renderer_Init_07b70_int_30 = 1;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x800;
        }
        if (shadowMaps && g_pNiSourceTexture_2) {
            tex = TexOf((NiSourceTexture*)g_pNiSourceTexture_2);
            if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != tex) {
                g_BSGraphics_Renderer_Init_07b70_ptr_4 = tex;
                (g_BSGraphics_Renderer_Init_07b70_index) |= 8;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_8 != 3) {
                g_BSGraphics_Renderer_Init_07b70_int_8 = 3;
                g_BSGraphics_Renderer_Init_07b70_int |= 8;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_23 != 1) {
                g_BSGraphics_Renderer_Init_07b70_int_23 = 1;
                g_BSGraphics_Renderer_Init_07b70_int |= 8;
            }
            tex = TexOf((NiSourceTexture*)g_pNiSourceTexture_3);
            if (g_BSGraphics_Renderer_Init_07b70_ptr_9 != tex) {
                g_BSGraphics_Renderer_Init_07b70_ptr_9 = tex;
                (g_BSGraphics_Renderer_Init_07b70_index) |= 0x100;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_13 != 3) {
                g_BSGraphics_Renderer_Init_07b70_int_13 = 3;
                g_BSGraphics_Renderer_Init_07b70_int |= 0x100;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_28 != 1) {
                g_BSGraphics_Renderer_Init_07b70_int_28 = 1;
                g_BSGraphics_Renderer_Init_07b70_int |= 0x100;
            }
            tex = TexOf((NiSourceTexture*)g_pNiSourceTexture_4);
            if (((void*)g_BSGraphics_Renderer_Init_07b70_ptr_11) != tex) {
                (*(void**)&g_BSGraphics_Renderer_Init_07b70_ptr_11) = tex;
                (g_BSGraphics_Renderer_Init_07b70_index) |= 0x400;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_15 != 3) {
                g_BSGraphics_Renderer_Init_07b70_int_15 = 3;
                g_BSGraphics_Renderer_Init_07b70_int |= 0x400;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_29 != 1) {
                g_BSGraphics_Renderer_Init_07b70_int_29 = 1;
                g_BSGraphics_Renderer_Init_07b70_int |= 0x400;
            }
        }
        BSMultiIndexTriShape* proj;  // src: GUESS (low)
        unsigned* o = 0;  // src: GUESS (low)
        if (((long long (*)(char*))Vf(geom, SlotOf(BSMultiIndexTriShape, AsMultiIndexTriShape)))((char*)geom)) {
            proj = geom;
            o = (unsigned*)&((Struct_141549550_unk08_el*)vcb->mappedConstants)[(unsigned char)BSGraphics_pDefaultContext[0x56]];
            const unsigned* g = (const unsigned*)&geom->materialProjection;  // src: GUESS (low)
            o[0] = g[0];
            o[1] = g[4];
            o[2] = g[8];
            o[3] = g[12];
            o[4] = g[1];
            o[5] = g[5];
            o[6] = g[9];
            o[7] = g[13];
            o[8] = g[2];
            o[9] = g[6];
            o[10] = g[10];
            o[11] = g[14];
        } else {
            unsigned tech = this->currentRawTechnique;  // src: GUESS (low)
            __declspec(align(16)) float xf[16];  // src: GUESS (low)
            unsigned* xu = (unsigned*)xf;  // src: GUESS (low)
            xu[0] = kVec4_0_1_0_Neg1[0];
            xu[1] = kVec4_0_1_0_Neg1[1];
            xu[2] = kVec4_0_1_0_Neg1[2];
            xu[3] = kVec4_0_1_0_Neg1[3];
            xf[8] = 1.0f;
            xf[9] = g_BSGraphics_UpdateCameraState_float;
            xf[4] = 0.0f;
            xf[5] = 0.0f;
            xf[6] = 0.0f;
            xf[7] = 0.0f;
            xf[12] = 1.0f;
            xf[11] = g_BSGraphics_UpdateCameraState_float_3;
            xf[10] = g_BSGraphics_UpdateCameraState_float_2;
            __declspec(align(16)) float cameraMatrix[16];  // src: GUESS (low)
            NiTransform_ToCameraRelativeMatrix(cameraMatrix, xf);
            __declspec(align(16)) float res[16];  // src: GUESS (low)
            if ((tech & 0x3f000000) == 0x1000000) {
                memcpy(res, cameraMatrix, sizeof(res));
            } else {
                __declspec(align(16)) float worldCameraMatrix[16];  // src: GUESS (low)
                __declspec(align(16)) float combinedMatrix[16];  // src: GUESS (low)
                NiTransform_ToCameraRelativeMatrix(worldCameraMatrix, world);
                worldCameraMatrix[12] = worldCameraMatrix[12] + g_BSGraphics_UpdateCameraState_float;
                worldCameraMatrix[13] = worldCameraMatrix[13] + g_BSGraphics_UpdateCameraState_float_2;
                worldCameraMatrix[14] = worldCameraMatrix[14] + g_BSGraphics_UpdateCameraState_float_3;
                D3DXMatrixMultiply(combinedMatrix, worldCameraMatrix, cameraMatrix);
                memcpy(res, combinedMatrix, sizeof(res));
            }
            proj = 0;
            float* of = (float*)&((Struct_141549550_unk08_el*)vcb->mappedConstants)[(unsigned char)BSGraphics_pDefaultContext[0x56]];  // src: GUESS (low)
            of[0] = res[0];
            of[1] = res[4];
            of[2] = res[8];
            of[3] = res[12];
            of[4] = res[1];
            of[5] = res[5];
            of[6] = res[9];
            of[7] = res[13];
            of[8] = res[2];
            of[9] = res[6];
            of[10] = res[10];
            of[11] = res[14];
        }
        sub_14154c600(pcb, (char*)proj, prop, shadowMaps);
    }

    if (this->currentRawTechnique & 0x40000) {
        void* tex = TexOf((NiSourceTexture*)g_pRefObj_4);  // src: GUESS (low)
        if (g_BSGraphics_Renderer_Init_07b70_ptr_13 != tex) {
            g_BSGraphics_Renderer_Init_07b70_ptr_13 = tex;
            (g_BSGraphics_Renderer_Init_07b70_index) |= 0x1000;
        }
        if ((g_BSGraphics_Renderer_Init_07b70_int_17) != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_17 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x1000;
        }
        tex = TexOf((NiSourceTexture*)g_pRefObj_5);
        if (g_BSGraphics_Renderer_Init_07b70_ptr_14 != tex) {
            g_BSGraphics_Renderer_Init_07b70_ptr_14 = tex;
            (g_BSGraphics_Renderer_Init_07b70_index) |= 0x2000;
        }
        if ((g_BSGraphics_Renderer_Init_07b70_int_18) != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_18 = 3;
            g_BSGraphics_Renderer_Init_07b70_int |= 0x2000;
        }
        Opaque_141549550_p2* pixelSlot = (Opaque_141549550_p2*)&((Struct_141549550_data_el*)pcb->data)[(unsigned char)(char)pcbIdx->unk51];  // src: GUESS (low)
        Opaque_141549550_p1* vertexSlot = (Opaque_141549550_p1*)&((Struct_141549550_unk08_el*)vcb->mappedConstants)[(unsigned char)(char)vcbIdx->unk58];  // src: GUESS (low)
        CopyFloat4((char*)vertexSlot, g_WorldCameraMode_DoImmediateTransition_float);
        CopyFloat4((char*)pixelSlot, g_WorldCameraMode_DoImmediateTransition_float_4);
    }

    if (needEye) {
        float* o = &((float*)vcb->mappedConstants)[((Struct_BSLightingShader_vertexShader*)BSGraphics_pDefaultContext)->unk50[2]];  // src: GUESS (low)
        BSShaderAccumulator* cam = (BSShaderAccumulator*)BSShaderManager_GetCurrentAccumulator();  // src: GUESS (medium)
        if (worldSpace == 1) {
            D3DXVec3TransformCoord_a9ca2(o, &cam->eyePosition, worldMat);
        } else {
            float y = cam->eyePosition.y - g_BSGraphics_UpdateCameraState_float_2;  // src: GUESS (low)
            float z = cam->eyePosition.z - g_BSGraphics_UpdateCameraState_float_3;  // src: GUESS (low)
            o[0] = cam->eyePosition.x - g_BSGraphics_UpdateCameraState_float;
            o[1] = y;
            o[2] = z;
        }
    }

    unsigned st = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (low)
    if (pass->renderMode == 0xa) {
        Struct_141549550_tex* tex = (Struct_141549550_tex*)prop->fadeNode;  // src: GUESS (low)
        float a = ((signed char)pass->fadeMode < 0) ? tex->alternateAlphaRef : tex->alphaRef;  // src: GUESS (low)
        int ref = (unsigned char)(long long)(a * kFloat_31);  // src: GUESS (low)
        if (g_UI3DSceneManager_DrawUIElements_int != 0xb || g_UI3DSceneManager_DrawUIElements_int_2 != ref) {
            g_UI3DSceneManager_DrawUIElements_int_2 = ref;
            st = g_BSGraphics_RenderLocalMap_pStateCache | 8;
            g_UI3DSceneManager_DrawUIElements_int = 0xb;
            g_BSGraphics_RenderLocalMap_pStateCache = st;
        } else {
            st = g_BSGraphics_RenderLocalMap_pStateCache;
        }
    }
    if (!alphaTested) {
        int ref = g_BSWaterShader_SetupGeometry_int;  // src: GUESS (low)
        int cur = g_BSGraphics_RenderLocalMap_index;  // src: GUESS (low)
        if (!(prop->shaderFlags & 0x100000000ull)) {
            g_BSLightingShader_int_2 = cur;
            if (cur != 1) {
                g_BSGraphics_RenderLocalMap_index = 1;
                cur = 1;
                if (ref == 1)
                    st &= ~4u;
                else
                    st |= 4u;
                g_BSGraphics_RenderLocalMap_pStateCache = st;
            }
        }
        if (!(*(unsigned int*)&prop->shaderFlags & 0x80000000u)) {
            g_BSLightingShader_int_2 = cur;
            if (cur) {
                g_BSGraphics_RenderLocalMap_index = 0;
                if (ref)
                    st |= 4u;
                else
                    st &= ~4u;
                g_BSGraphics_RenderLocalMap_pStateCache = st;
            }
        }
    }

    float* fog = &((float*)pcb->data)[(unsigned char)(char)pcbIdx->specMaskParamsOffset];  // src: GUESS (low)
    if (fog) {
        fog[0] = fSpecMaskBegin_Display;
        fog[1] = fSpecMaskSpan_Display + fSpecMaskBegin_Display;
        fog[2] = g_BSShaderAccumulator_float;
        float v = (this->currentRawTechnique & 0x200) ? prop->unk100 : 0.0f;  // src: GUESS (low)
        float s = (flags & 2) ? zero : one;  // src: GUESS (low)
        fog[3] = s * v;
    }

    if (vcb->graphicsBuffer) ((void (*)(void*, void*, unsigned))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, (void*)vcb->graphicsBuffer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    if (pcb->d3dBuffer) ((void (*)(void*, void*, unsigned))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, (void*)pcb->d3dBuffer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    ((void (*)(void*, unsigned, unsigned, void*))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, vcb);  // class: GUESS (confidence: medium) (read, not recorded)
    return ((long long (*)(void*, unsigned, unsigned, void*))Vf(BSGraphics_pContext, SlotOf(ID3D11DeviceContext, PSSetConstantBuffers)))(BSGraphics_pContext, 2, 1, pcb);
}

// sub_14154a900  name: BSLightingShader::RestoreGeometry  // src: COMMONLIB (vtable slot 0x7: virtual void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags) = 0)
// sub_14154a900: updates cached render state values and dirty flags
void BSLightingShader::RestoreGeometry(BSRenderPass* currentPass__p /* src: COMMONLIB (vtable slot 0x7 param name) */, uint32_t renderFlags) {
    SKD_FN(14154a900);
    const BSRenderPass* currentPass = currentPass__p;
    (void)((void*)this);
    if ((const uint8_t)currentPass->accumulationHint == 0xA && ((g_UI3DSceneManager_DrawUIElements_int) != 0 || (g_UI3DSceneManager_DrawUIElements_int_2) != 0xFF)) {
        g_UI3DSceneManager_DrawUIElements_int = 0;
        (g_BSGraphics_RenderLocalMap_pStateCache) |= 8;
        g_UI3DSceneManager_DrawUIElements_int_2 = 0xFF;
    }

    // Pending technique is applied to the cache only when it differs from the default of 6.
    unsigned int pendingTechnique = (g_BSLightingShader_int_2);  // src: GUESS (medium)
    if (pendingTechnique != 6) {
        if ((g_BSGraphics_RenderLocalMap_index) != pendingTechnique) {
            g_BSGraphics_RenderLocalMap_index = pendingTechnique;
            if ((g_BSWaterShader_SetupGeometry_int) != pendingTechnique)
                (g_BSGraphics_RenderLocalMap_pStateCache) |= 4;
            else
                (g_BSGraphics_RenderLocalMap_pStateCache) &= ~4u;
        }
        g_BSLightingShader_int_2 = 6;
    }

    // Pending mode is applied to the cache only when it differs from the default of 0xD.
    unsigned int pendingMode = (g_BSLightingShader_int);  // src: GUESS (low)
    if (pendingMode != 0xD) {
        if ((g_BSGraphics_RenderLocalMap_int) != pendingMode) {
            g_BSGraphics_RenderLocalMap_int = pendingMode;
            (g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80;
        }
        g_BSLightingShader_int = 0xD;
    }
}

// sub_14154cf20  name: BSLightingShader::~BSLightingShader  // src: COMMONLIB (vtable slot 0x0: ~BSShader() override)
// sub_14154cf20: BSLightingShader-style ctor; sets 3 vtables, 14 flag inits, global/member setup, optional tail dtor on bit0 of a2.
BSLightingShader* BSLightingShader::DeletingDtor(unsigned int freeOnDelete /* src: GUESS (medium) */) {
    SKD_FN(14154cf20);
    // primary vtable, then the two secondary interface vtables
    (*(void**)this) = BSLightingShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSLightingShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSLightingShader_vftable_BSReloadShaderI;
    BSLightingShader_ReleasePixelShader(this, 1);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0x201);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 5);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 7);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0x8001);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0x9000005);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0x8000001);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0x13000001);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0x9040005);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0x12040005);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0xD040001);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0xD048001);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0xF040001);  // src: GUESS (low)
    BSLightingShader_ReleasePixelShader(this, 0xF048001);  // src: GUESS (low)
    BSShaderPackageManager_FlushPendingShaders(g_BSShaderManager_Free_ptr);
    BSLightingShader_pInstance = 0;
    BSTHashMap_dtor_93b10(&this->techniqueRefCounts);  // src: GUESS (low)
    this->BSShader::Destruct();  // src: GUESS (low)
    if (freeOnDelete & 1)
        operator_delete_sized((char*)this, 0xf8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_141547690  name: BSLightingShader::LoadBasePixelShaders  // src: LE_MAP (?LoadBasePixelShaders@BSLightingShader@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 7.2)
// sub_141547690: registers a set of shader descriptor keys on the target object and finalizes via sub_14154afb0
uint64_t BSLightingShader::LoadBasePixelShaders() {
    SKD_FN(141547690);
    tls_queueShaderLoads = 1;
    this->IncrementKeyRefCount(0x1);
    this->IncrementKeyRefCount(0x201);
    this->IncrementKeyRefCount(0x5);
    this->IncrementKeyRefCount(0x7);
    this->IncrementKeyRefCount(0x8001);
    this->IncrementKeyRefCount(0x9000005);
    this->IncrementKeyRefCount(0x6000001);
    this->IncrementKeyRefCount(0x6000003);
    this->IncrementKeyRefCount(0xC000001);
    this->IncrementKeyRefCount(0x4000407);
    this->IncrementKeyRefCount(0x8000001);
    this->IncrementKeyRefCount(0x13000001);
    this->IncrementKeyRefCount(0x9040005);
    this->IncrementKeyRefCount(0x12040005);
    this->IncrementKeyRefCount(0xD040001);
    this->IncrementKeyRefCount(0xD048001);
    this->IncrementKeyRefCount(0xF040001);
    this->IncrementKeyRefCount(0xF048001);
    this->IncrementKeyRefCount(0x405);
    this->IncrementKeyRefCount(0x407);
    this->IncrementKeyRefCount(0x801);
    this->IncrementKeyRefCount(0x805);
    this->IncrementKeyRefCount(0x807);
    this->IncrementKeyRefCount(0xC01);
    this->IncrementKeyRefCount(0xC05);
    this->IncrementKeyRefCount(0xC07);
    this->IncrementKeyRefCount(0x1001);
    this->IncrementKeyRefCount(0x1401);
    this->IncrementKeyRefCount(0x1801);
    this->IncrementKeyRefCount(0x1C01);
    this->IncrementKeyRefCount(0x2001);
    this->IncrementKeyRefCount(0x2401);
    this->IncrementKeyRefCount(0x3001);
    this->IncrementKeyRefCount(0x3401);
    this->IncrementKeyRefCount(0x3801);
    this->IncrementKeyRefCount(0x3C01);
    this->IncrementKeyRefCount(0x10401);
    this->IncrementKeyRefCount(0x10801);
    this->IncrementKeyRefCount(0x10C01);
    this->IncrementKeyRefCount(0x12001);
    this->IncrementKeyRefCount(0x12401);
    this->IncrementKeyRefCount(0x20001);
    this->IncrementKeyRefCount(0x20401);
    this->IncrementKeyRefCount(0x20801);
    this->IncrementKeyRefCount(0x20C01);
    this->IncrementKeyRefCount(0x21801);
    this->IncrementKeyRefCount(0x21C01);
    this->IncrementKeyRefCount(0x23001);
    this->IncrementKeyRefCount(0x23401);
    this->IncrementKeyRefCount(0x30801);
    this->IncrementKeyRefCount(0x30C01);
    this->IncrementKeyRefCount(0x200001);
    this->IncrementKeyRefCount(0x200401);
    this->IncrementKeyRefCount(0x200801);
    this->IncrementKeyRefCount(0x200C01);
    this->IncrementKeyRefCount(0x201001);
    this->IncrementKeyRefCount(0x201401);
    this->IncrementKeyRefCount(0x201801);
    this->IncrementKeyRefCount(0x201C01);
    this->IncrementKeyRefCount(0x202001);
    this->IncrementKeyRefCount(0x202401);
    this->IncrementKeyRefCount(0x203001);
    this->IncrementKeyRefCount(0x203401);
    this->IncrementKeyRefCount(0x210001);
    this->IncrementKeyRefCount(0x210401);
    this->IncrementKeyRefCount(0x220001);
    this->IncrementKeyRefCount(0x220401);
    this->IncrementKeyRefCount(0x223001);
    this->IncrementKeyRefCount(0x223401);
    this->IncrementKeyRefCount(0x400001);
    this->IncrementKeyRefCount(0x400401);
    this->IncrementKeyRefCount(0x400801);
    this->IncrementKeyRefCount(0x400C01);
    this->IncrementKeyRefCount(0x401001);
    this->IncrementKeyRefCount(0x401401);
    this->IncrementKeyRefCount(0x402001);
    this->IncrementKeyRefCount(0x402401);
    this->IncrementKeyRefCount(0x410001);
    this->IncrementKeyRefCount(0x410401);
    this->IncrementKeyRefCount(0x600001);
    this->IncrementKeyRefCount(0x600401);
    this->IncrementKeyRefCount(0x800001);
    this->IncrementKeyRefCount(0x800401);
    this->IncrementKeyRefCount(0x800807);
    this->IncrementKeyRefCount(0x800C07);
    this->IncrementKeyRefCount(0xA00001);
    this->IncrementKeyRefCount(0xA00401);
    this->IncrementKeyRefCount(0xA00801);
    this->IncrementKeyRefCount(0xA00805);
    this->IncrementKeyRefCount(0xA00807);
    this->IncrementKeyRefCount(0xA00C01);
    this->IncrementKeyRefCount(0xA00C07);
    this->IncrementKeyRefCount(0xC00001);
    this->IncrementKeyRefCount(0xC00401);
    this->IncrementKeyRefCount(0xC00801);
    this->IncrementKeyRefCount(0xC00C01);
    this->IncrementKeyRefCount(0xC20001);
    this->IncrementKeyRefCount(0xC20401);
    this->IncrementKeyRefCount(0x1600001);
    this->IncrementKeyRefCount(0x1600401);
    this->IncrementKeyRefCount(0x1600801);
    this->IncrementKeyRefCount(0x1600C01);
    this->IncrementKeyRefCount(0x1601001);
    this->IncrementKeyRefCount(0x1601401);
    this->IncrementKeyRefCount(0x1602001);
    this->IncrementKeyRefCount(0x1602401);
    this->IncrementKeyRefCount(0x1603001);
    this->IncrementKeyRefCount(0x1603401);
    this->IncrementKeyRefCount(0x1800001);
    this->IncrementKeyRefCount(0x1800401);
    this->IncrementKeyRefCount(0x1800801);
    this->IncrementKeyRefCount(0x1800C01);
    this->IncrementKeyRefCount(0x1810801);
    this->IncrementKeyRefCount(0x1810C01);
    this->IncrementKeyRefCount(0x1A00001);
    this->IncrementKeyRefCount(0x1A10001);
    this->IncrementKeyRefCount(0x1C10001);
    this->IncrementKeyRefCount(0x1C10401);
    this->IncrementKeyRefCount(0x1E00001);
    this->IncrementKeyRefCount(0x1E10001);
    this->IncrementKeyRefCount(0x2000001);
    this->IncrementKeyRefCount(0x2000801);
    this->IncrementKeyRefCount(0x2000C01);
    this->IncrementKeyRefCount(0x2400005);
    return BSLightingShader_FlushShaderLoads(this);
}

// sub_14154b270  name: BSLightingShader::GetTechniqueName  // src: LE_MAP (?GetTechniqueName@BSLightingShader@@SAXIPADI@Z, matched by unique string "MultiIndexTriShapeSnow")
// sub_14154b270: formats a BSLightingShader technique descriptor string from a bitfield ID.
// static
void BSLightingShader::GetTechniqueName_14154b270(unsigned int id /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */) {
    SKD_FN(14154b270);
    // Bits 3-5 and 6-8 of id are the two sub-indices printed into the base name.
    crt_sprintf_s_18990(dst, cap, "BSLighting%dSh%d", (id >> 3) & 7, (id >> 6) & 7);

    unsigned int type = (id >> 24) & 0x3F;  // src: GUESS (medium) (shader type, bits 24-29)

    if (id & 0x1)
        strcat_s(dst, cap, "Vc");
    if (id & 0x2)
        strcat_s(dst, cap, "Sk");
    if (id & 0x4)
        strcat_s(dst, cap, "Msn");
    if (id & 0x200)
        strcat_s(dst, cap, "Spc");
    if (id & 0x400)
        strcat_s(dst, cap, "Sss");
    if (id & 0x2000)
        strcat_s(dst, cap, "Shd");
    if (id & 0x4000)
        strcat_s(dst, cap, "DfSh");
    if (id & 0x800)
        strcat_s(dst, cap, "Rim");
    if (id & 0x1000)
        strcat_s(dst, cap, "Bk");
    if ((id & 0x8000) && type != 6)
        strcat_s(dst, cap, "Projuv");
    if (id & 0x20000)
        strcat_s(dst, cap, "Aspc");
    if (id & 0x40000)
        strcat_s(dst, cap, "Wmap");
    if (id & 0x100000)
        strcat_s(dst, cap, "Atest");
    if (id & 0x200000)
        strcat_s(dst, cap, "Snow");
    if (id & 0x80000)
        strcat_s(dst, cap, "BaseSnow");
    if ((id & 0x8000) && type == 6)
        strcat_s(dst, cap, "DwDecals");
    if (id & 0x800000)
        strcat_s(dst, cap, "Aam");

    switch (type) {
    case 0:
        break;
    case 1:
        strcat_s(dst, cap, "Envmap");
        break;
    case 2:
        strcat_s(dst, cap, "Glowmap");
        break;
    case 3:
        strcat_s(dst, cap, "Parallax");
        break;
    case 4:
        strcat_s(dst, cap, "Facegen");
        break;
    case 5:
        strcat_s(dst, cap, "FacegenRGBTint");
        break;
    case 6:
        strcat_s(dst, cap, "Hair");
        break;
    case 7:
        strcat_s(dst, cap, "ParallaxOcc");
        break;
    case 8:
        strcat_s(dst, cap, "MTLand");
        break;
    case 9:
        strcat_s(dst, cap, "LODLand");
        break;
    case 11:
        strcat_s(dst, cap, "MultiLayerParallax");
        break;
    case 12:
        strcat_s(dst, cap, "Tree");
        break;
    case 13:
        strcat_s(dst, cap, "LODObj");
        break;
    case 14:
        strcat_s(dst, cap, "MultiIndexTriShapeSnow");
        break;
    case 15:
        strcat_s(dst, cap, "LODObjHD");
        break;
    case 16:
        strcat_s(dst, cap, "Eye");
        break;
    case 18:
        strcat_s(dst, cap, "LODLandNoise");
        break;
    case 19:
        strcat_s(dst, cap, "MTLandLODBlend");
        break;
    default:
        strcat_s(dst, cap, "?");
        break;
    }
}

// sub_14154c010  name: BSLightingShader::FindLoadedTechniqueID  // src: LE_MAP (?FindLoadedTechniqueID@BSLightingShader@@QAEII@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.5 above the next one)
// Builds two packed float vectors from sub_1414ec040's record and stores them to 4 slots (errno/invalid-param on null).
void BSLightingShader::FindLoadedTechniqueID(void* dstParams__p) {
    SKD_FN(14154c010);
    Struct_14154c010_dstConstants* dstConstants /* src: GUESS (low) */ = (Struct_14154c010_dstConstants*)this;
    Struct_14154c010_dstConstants* dstParams /* src: GUESS (low) */ = (Struct_14154c010_dstConstants*)dstParams__p;
    Struct_14154c010_record* record = (Struct_14154c010_record*)BSShaderManager_GetFogProperty((char*)(uintptr_t)g_TESWaterSystem_UpdateWaterSystem_flag);  // src: GUESS (medium)
    if (record) {
        float rangeMin = record->rangeMin;  // src: GUESS (low)
        float packedA[4];  // src: GUESS (low)
        float packedB[4];  // src: GUESS (low)
        packedA[0] = record->nearColor;
        packedA[2] = record->unk40;
        packedA[1] = record->unk3C;
        packedB[1] = record->unk48;
        packedB[0] = record->farColor;
        packedA[3] = g_SetFramebufferRange_Execute_float;
        packedB[2] = record->unk4C;
        float rangeMax = record->rangeMax;  // src: GUESS (low)
        __m128 resultVec;  // src: GUESS (low)
        if (rangeMax == 0.0f && rangeMin == 0.0f) {
            resultVec = _mm_load_ps((float*)kVec4_5000000_0p1_1_0);
        } else {
            float inv = kFloat_1_copy10 / (rangeMax - rangeMin);  // src: GUESS (low)
            __m128 invVec = _mm_set_ss(inv);  // src: GUESS (low)
            __m128 scaledVec = _mm_mul_ss(invVec, _mm_set_ss(rangeMin));  // src: GUESS (low)
            __m128 shufA = _mm_shuffle_ps(scaledVec, scaledVec, 0xE1);  // src: GUESS (low)
            shufA = _mm_move_ss(shufA, invVec);
            __m128 shufB = _mm_shuffle_ps(shufA, shufA, 0xC6);  // src: GUESS (low)
            shufB = _mm_move_ss(shufB, _mm_set_ss(record->power));
            __m128 shufC = _mm_shuffle_ps(shufB, shufB, 0x27);  // src: GUESS (low)
            shufC = _mm_move_ss(shufC, _mm_set_ss(record->clamp));
            resultVec = _mm_shuffle_ps(shufC, shufC, 0x39);
        }
        char* dstBase = (char*)dstConstants->constantData;  // src: GUESS (low)
        BSShaderProgramData* settings = (BSShaderProgramData*)BSGraphics_pDefaultContext;  // src: GUESS (low)
        Opaque_14154c010_dstSlot0* dstSlot0 = (Opaque_14154c010_dstSlot0*)&((Struct_14154c010_dstBase_el*)dstBase)[(size_t)(unsigned char)(char)settings->unk5D];  // src: GUESS (low)
        Opaque_14154c010_dstSlot1* dstSlot1 = (Opaque_14154c010_dstSlot1*)&((Struct_14154c010_dstBase_el*)dstBase)[(size_t)(unsigned char)settings->unk5E];  // src: GUESS (low)
        Opaque_14154c010_dstSlot2* dstSlot2 = (Opaque_14154c010_dstSlot2*)&((Struct_14154c010_dstBase_el*)dstBase)[(size_t)(unsigned char)settings->unk5F];  // src: GUESS (low)
        char* dstBase2 = (char*)dstParams->constantData;  // src: GUESS (low)
        Opaque_14154c010_dstSlot3* dstSlot3 = (Opaque_14154c010_dstSlot3*)&((Struct_14154c010_dstBase_el*)dstBase2)[(size_t)(unsigned char)g_BSGraphics_SetPixelShader_pBSPixelShaderState[0x53]];  // src: GUESS (low)
        if (dstSlot0) {
            _mm_storeu_ps((float*)dstSlot0, resultVec);
        } else {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        __m128 packedAVec = _mm_loadu_ps(packedA);  // src: GUESS (low)
        if (dstSlot1) {
            _mm_storeu_ps((float*)dstSlot1, packedAVec);
        } else {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        if (dstSlot2) {
            _mm_storeu_ps((float*)dstSlot2, _mm_loadu_ps(packedB));
        } else {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        if (dstSlot3) {
            _mm_storeu_ps((float*)dstSlot3, packedAVec);
        } else {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
    }
}

// sub_14154c400  name: BSLightingShader::GeometrySetupConstantTreeParams  // src: LE_MAP (?GeometrySetupConstantTreeParams@BSLightingShader@@KAXPAVBSLightingShaderProperty@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
long long BSLightingShader::GeometrySetupConstantTreeParams(void* ctx__p, void* src__p) {
    SKD_FN(14154c400);
    Struct_14154c400_ctx* ctx /* src: GUESS (low) */ = (Struct_14154c400_ctx*)ctx__p;
    Struct_14154c400_src* src /* src: GUESS (medium) */ = (Struct_14154c400_src*)src__p;
    char* slots = (char*)ctx->slots;  // src: GUESS (medium) float array base
    char* srcLight = (char*)src->light;  // src: GUESS (low)
    Struct_14154c400_slot0* slot0 = (Struct_14154c400_slot0*)(slots + 4 * (size_t)((Struct_14154c400_DAT_1420cff48*)BSGraphics_pDefaultContext)->paramsOffset);  // src: GUESS (medium)
    Struct_14154c400_light* light;  // src: GUESS (medium) null when no light
    if (srcLight == NiPointer_BSFadeNode_BSFadeNode_spNullFadeNode || !srcLight) {
        light = 0;
    } else {
        light = (Struct_14154c400_light*)(*(long long (**)(void*))(*(char**)srcLight + 0x1f8))(srcLight);
        slots = (char*)ctx->slots;
    }
    slot0->unk00 = 0;
    float coeffB = 0.0f;  // src: GUESS (low)
    slot0->windMagnitude = (*(int*)&g_pMainShadowSceneNode->windMagnitude);
    float rsqrtVal;  // src: GUESS (medium) inverse sqrt of light+0x158
    if (light) {
        float value = light->distanceSquared;  // src: GUESS (low)
        int magic = 0x5f3759df - ((*(int*)&light->distanceSquared) >> 1);  // src: GUESS (medium) fast inv-sqrt seed
        float guess = *(float*)&magic;  // src: GUESS (medium)
        rsqrtVal = (1.5f - ((value * 0.5f) * guess) * guess) * guess * value;
    } else {
        rsqrtVal = 0.0f;
    }
    int bits = 0x3F800000;  // src: GUESS (low) float 1.0 default
    float clampMax;  // src: GUESS (medium) upper clamp
    if (light)
        clampMax = light->clampMax;
    else
        clampMax = kFloat_1_copy10;  // src: GUESS (low)
    float scaled = (kFloat_1_copy10 - (rsqrtVal - g_BSShaderManager_Initialize_float) / (g_BSShaderManager_Initialize_float_2 - g_BSShaderManager_Initialize_float)) * clampMax;  // src: GUESS (low)
    // clamp to [0, clampMax]
    float clamped = scaled > 0.0f ? scaled : 0.0f;  // src: GUESS (low)
    slot0->fadeAmount = clamped < clampMax ? clamped : clampMax;
    if (light) bits = light->unk160;
    slot0->unk0C = bits;
    long long ret = (long long)BSGraphics_pDefaultContext;  // src: GUESS (low)
    unsigned long long idx = ((Struct_14154c400_DAT_1420cff48*)BSGraphics_pDefaultContext)->amplitudeOffset;  // src: GUESS (low) slot index
    float coeffA;  // src: GUESS (low)
    if (light)
        coeffA = light->currentPhase * kFloat_6_copy2;
    else
        coeffA = 0.0f;  // src: GUESS (low)
    *(float*)(slots + 4 * idx) = coeffA;
    if (light) coeffB = light->previousPhase * kFloat_6_copy2;
    *(float*)(slots + 4 * idx + 4) = coeffB;
    if (light) {
        ret = *(unsigned int*)&light->currentPhase;
        *(unsigned int*)&light->previousPhase = ret;
    }
    return ret;  // src: GUESS (low)
}
