// BSGraphics: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGraphics.cpp.
#include "types/BSGraphics.h"
#include "placeholder_slots.h"
#include "types/NiRefObject.h"
#include "types/Struct_140375760.h"
#include "types/BSPortalGraph.h"
#include "types/ImageSpaceShaderParam.h"
#include "types/TESWorldSpace.h"
#include "types/BSPortalGraphEntry.h"
#include "types/TES.h"
#include "types/ShadowSceneNode.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "types/NiSourceTexture.h"
#include "d3d11_slots.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "skd_ints.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include <string.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSGraphicsBufferPairRecord.h"
#include <stddef.h>
#include "types/ScrapHeap.h"
#include "bs_render_state.h"
#include "ref_release.h"
#include "types/BSTriShape.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceManager.h"
#include "types/NiCamera.h"
#include "crt_static_once.h"
#include "types/Struct_1415312d0.h"
#include "types/BSGraphicsMappedResource.h"
#include "types/BSShaderAccumulator.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/BSSceneGraph.h"
#include <math.h>
#include "bs_render_targets.h"
#include "types/Struct_14153df60.h"
#include "types/BSImagespaceShader.h"
#include "types/Struct_14100f6e0.h"
#include "types/Struct_14101e4e0.h"
#include "types/Struct_141537460.h"
#include "types/RenderViewState.h"
#include "types/BSSpinLockState.h"
#include "types/BSShader.h"

namespace {
// Struct_14100abb0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100abb0_table_el {
    unsigned char volumeTexture[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_ImageSpaceManager_BSImagespaceShaderISCompositeVolumetricLighting: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ImageSpaceManager_BSImagespaceShaderISCompositeVolumetricLighting {
    unsigned char _pad_0[0x18];
    signed char unk18;  // 18
};
}

namespace {
// Struct_141555990_DAT_143436680_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141555990_DAT_143436680_el {
    unsigned char unk00[0x28];  // 00
};
}
namespace {
// Struct_1402485d0_renderCtx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402485d0_renderCtx_2 {
    unsigned char _pad_0[0x301F8];
    unsigned char cullingProcess[0x10];       // 301F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* camera;                     // 30208  src: GUESS (medium)
    unsigned char _pad_30210[0x28];
    void* sceneRoot;  // 30238  src: GUESS (low)
    unsigned char _pad_30240[0x90];
    unsigned char shaderParam[0x8];  // 302D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402485d0_renderCtx_2) == 0x302D8, "Struct_1402485d0_renderCtx_2 layout");
}
namespace {
// Struct_1402485d0_renderCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402485d0_renderCtx {
    unsigned char _pad_0[0x30240];
    char* alwaysRenderChildren;  // 30240  src: GUESS (medium)
    unsigned char _pad_30248[0x70];
    long long camera;  // 302B8  src: GUESS (medium)
    unsigned char _pad_302C0[0x8];
    long long accumulator;  // 302C8  src: GUESS (medium)
    unsigned char _pad_302D0[0x88];
    void* fogNode;  // 30358  src: GUESS (low)
};
static_assert(sizeof(Struct_1402485d0_renderCtx) == 0x30360, "Struct_1402485d0_renderCtx layout");
}
namespace {
// Struct_1402485d0_rootObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402485d0_rootObj {
    unsigned char _pad_0[0xF4];
    unsigned int rootFlags;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_1402485d0_rootObj) == 0xF8, "Struct_1402485d0_rootObj layout");
}
struct Main;
namespace {
// Struct_1402485d0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402485d0_subObj {
    unsigned char _pad_0[0x148];
    void* shadowNode;  // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_1402485d0_subObj) == 0x150, "Struct_1402485d0_subObj layout");
}
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" bool sub_14030db60(char* a);
extern "C" char* sub_14065c8f0();
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
// 1410155b0
struct BSShaderAccumulator;
struct ImageSpaceManager;
struct NiCamera;
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" __int64 ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager* self, unsigned index, unsigned value0, unsigned value1, ImageSpaceShaderParam* hookArg);  // 1414ee060
extern "C" long long BSGraphics_Renderer_SubmitAccumulator(NiCamera* camera, BSShaderAccumulator* accumulator, unsigned int flags);  // 141515230
extern "C" long long BSShaderAccumulator_RenderFirstPersonView_End(void* self, bool forced);  // 1415212d0
extern "C" unsigned int LocalMapCamera_RenderGridCells(void* a1, void* a2, unsigned int a3);  // 1402492f0
extern "C" void LocalMapCamera_CullSceneChildren(void* a1, TESObjectCELL* a2);  // 140249690
extern "C" void sub_14043f9e0(void* self, unsigned int activeIndex);
extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float a2, float a3, float a4, float a5);  // 14100a3f0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* a1, int a2, unsigned int a3, unsigned int a4, char a5);  // 141015670
extern "C" void BSShaderManager_SetRenderMode(unsigned int a1);  // 1414ec290
extern "C" void BSCullingProcess_Process_2b740(void* self, unsigned int mode, unsigned int a3);  // 14152b740
extern "C" float DAT_141b5be28;
extern "C" uint8_t DAT_142079f48;
extern "C" uint8_t DAT_1420d663c;
extern "C" uint8_t DAT_1420d663d;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" uint8_t DAT_1420d6d78;
extern "C" void* DAT_14219e5d8;
extern "C" char* DAT_1432303b8;
extern "C" Main* DAT_143230530;
extern "C" char DAT_143335600[];
extern "C" int32_t DAT_1433357dc;
extern "C" int32_t DAT_1433357e0;
extern "C" uint32_t DAT_1433d3c84;
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" uint8_t DAT_1433d4c10;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct VisitorCtx {
    void* owner;
    uint8_t flag;
};

__forceinline void assign_ref(RefObj** slot, RefObj* next) {
    RefObj* prev = *slot;
    if (prev != next) {
        if (next) {
            _InterlockedIncrement(&next->refCount);
        }
        *slot = next;
        if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
            ((NiRefObject*)prev)->DeleteThis();
        }
    }
}

}
struct NiFloatData;
extern "C" char DAT_1431a5b20[];
extern "C" char DAT_1431cc630[];
extern "C" unsigned long long DAT_1431a5818;
extern "C" unsigned long long DAT_1431a5820;
extern "C" unsigned long long DAT_1431a5828;
extern "C" unsigned int DAT_1431a5800;
extern "C" unsigned int DAT_1431a5804;
extern "C" unsigned int DAT_1431a5808;
extern "C" unsigned int DAT_1431a580c;
extern "C" char DAT_1433d40b0[];
extern "C" void NiFloatData_SetAnim(NiFloatData* a, void* b, unsigned int c, int d);  // 140f60d90
extern "C" void NiColorData_SetAnim(void* a, void* b, unsigned int c, int d);  // 140f61ff0
extern "C" void ImageSpaceManager_SetBaseData(void* a, void* b);  // 1414eeaf0
extern "C" void ImageSpaceManager_SetOverrideBaseData(ImageSpaceManager* a, unsigned long long b);  // 1414eeb00
namespace {
// Struct_140665d30_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140665d30_slot {
    void* cached;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140665d30_slot) == 0x8, "Struct_140665d30_slot layout");
}
namespace {
// Struct_140665d30_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140665d30_target {
    unsigned char _pad_0[0x48];
    void* rendererTexture;  // 48  src: GUESS (low) (field of NiSourceTexture)
};
static_assert(sizeof(Struct_140665d30_target) == 0x50, "Struct_140665d30_target layout");
}
// Opaque_140665d30_renderer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140665d30_renderer;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" NiSourceTexture* NiSourceTexture_Create_f3b40(void* arg);  // 140ef3b40
extern "C" void BSGraphics_Renderer_Lock(void* a);  // 141009cf0
extern "C" void BSGraphics_Renderer_Unlock(void* a);  // 141009d10
extern "C" void* sub_14100ef50(void* self, unsigned int a, int b);
namespace {
struct Scope {
    char* p;
    ~Scope() {}
};
}
namespace {
// Struct_14100abb0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100abb0_entry {
    unsigned char _pad_0[0x2778];
    void* texture;                      // 2778  src: GUESS (medium)
    unsigned char accessView[0x8];         // 2780  src: GUESS (medium)
    unsigned long long resourceView;         // 2788  src: GUESS (medium)
    unsigned int refCount;               // 2790  src: GUESS (medium)
    unsigned char _pad_2794[0x4];
};
static_assert(sizeof(Struct_14100abb0_entry) == 0x2798, "Struct_14100abb0_entry layout");
}
extern "C" void* DAT_143330190;
namespace {
struct Tex3DDesc {
    unsigned width, height, depth, mips, format, usage, bind, cpu, misc;
};
struct SrvDesc {
    unsigned format, dim, mostDetailed, mips;
    unsigned long long extra;
};
struct UavDesc {
    unsigned format, dim, mipSlice, firstW, wSize;
};
typedef long(__fastcall* CreateTex3D)(void*, void*, void*, void*);
typedef long(__fastcall* CreateView)(void*, void*, void*, void*);
}
#define _INC_MALLOC  // keep the CRT headers (corecrt.h) out: _errno/_invalid_parameter_noinfo are declared dllimport below
extern "C" const __m128 DAT_141b54cc0;
extern "C" char DAT_143336400;
extern "C" int DAT_1433364c8;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;
extern "C" float DAT_1433364bc;
extern "C" float DAT_1433364c0;
extern "C" float DAT_1420d04f8;
extern "C" float DAT_1420d0348;
extern "C" char DAT_1420cff5c[];
extern "C" char DAT_1420cff68[];
extern "C" char DAT_1420cffb0[];
extern "C" char DAT_1420cfff0[];
extern "C" char DAT_1420d0030[];
extern "C" char DAT_1420d00b0[];
extern "C" char DAT_1420d00f0[];
extern "C" char DAT_1420d0130[];
extern "C" void* DAT_143331f08;
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
#define SH(a, b, i) _mm_shuffle_ps(a, b, i)
namespace {
struct Mat4 {
    __m128 r0, r1, r2, r3;
};
}
extern "C" Mat4 __vectorcall InvertMatrix4(__m128* detOut, Mat4 m);  // 1404ae130
// 1404ae130
namespace {

struct Mapped {
    void* pData;
    unsigned rowPitch;
    unsigned depthPitch;
};

typedef long (*MapFn)(void* ctx, void* res, unsigned sub, unsigned type, unsigned flags, Mapped* out);
typedef void (*UnmapFn)(void* ctx, void* res, unsigned sub);

inline void transposeTo(__m128* out, __m128 a0, __m128 a1, __m128 a2, __m128 a3) {
    _MM_TRANSPOSE4_PS(a0, a1, a2, a3);
    out[0] = a0;
    out[1] = a1;
    out[2] = a2;
    out[3] = a3;
}

inline void transposeMat(__m128* out, const char* m) {
    const __m128* p = (const __m128*)m;
    transposeTo(out, p[0], p[1], p[2], p[3]);
}

inline void transposeInv(__m128* out, const char* m) {
    const __m128* p = (const __m128*)m;
    Mat4 rows = {p[0], p[1], p[2], p[3]};
    Mat4 r = InvertMatrix4(nullptr, rows);
    transposeTo(out, r.r0, r.r1, r.r2, r.r3);
}
}
struct MemoryManager;
namespace {
// Struct_14100b530_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100b530_ctx {
    unsigned char _pad_0[0x48];
    void* device;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100b530_ctx) == 0x50, "Struct_14100b530_ctx layout");
}
namespace {
// Struct_14100b530_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100b530_record {
    unsigned char _pad_0[0x8];
    unsigned char indexBuffer[0x8];           // 08  src: GUESS (medium)
    unsigned long long stride;           // 10  src: GUESS (low)
    int refCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* vertexData;                        // 20  src: GUESS (medium)
    void* indexData;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100b530_record) == 0x30, "Struct_14100b530_record layout");
}
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_14100b530 {
    int* p;
    int old;
    TagScope_14100b530(int* q) : p(q), old(*q) { *q = 0x1f; }
    ~TagScope_14100b530() { *p = old; }
};
}
namespace {
// Struct_14100b770_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100b770_owner {
    unsigned char _pad_0[0x48];
    void* device;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14100b770_owner) == 0x50, "Struct_14100b770_owner layout");
}
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
// 140cde250
namespace {
struct TagScope_14100b770 {
    int* slot;
    int old;
    TagScope_14100b770(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14100b770() { *slot = old; }
};
}
namespace {
// Struct_141010290_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141010290_target {
    unsigned char _pad_0[0x8];
    void* shader;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141010290_target) == 0x10, "Struct_141010290_target layout");
}
// Opaque_141010290_d3dShader: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141010290_d3dShader;
extern "C" char* DAT_1420cff50;
extern "C" char DAT_1420d0218[];
extern "C" bool BSTScatterTable_Insert_141013a40(char*, long long*, long long*, char*);
extern "C" char DAT_143331a88[];
extern "C" char DAT_143331ab8[];
extern "C" char DAT_143331b58[];
extern "C" char DAT_143331ba8[];
extern "C" char DAT_143331c88[];
extern "C" char DAT_143331d28[];
extern "C" char DAT_143331dc8[];
extern "C" void* DAT_143331aa8;
extern "C" void* DAT_143331f00;
extern "C" void* DAT_143331f10;
namespace {
const int kQueryCount = 64;

struct QueryDescription {  // D3D11_QUERY_DESC
    unsigned int query;                 // 00
    unsigned int miscFlags;             // 04
};
const unsigned int kOcclusion = 1;  // D3D11_QUERY_OCCLUSION

struct Device {
    const ID3D11Device_vtbl* vtbl;
};
typedef int (*CreateQueryFunction)(Device* device, const QueryDescription* description, void** query);
}
extern "C" void* DAT_14332ff80[kQueryCount];
extern "C" long long BSGraphics_Renderer_CreateRenderTarget(void* mgr, int idx, const char* kind, const int* desc);  // 14100a590
struct BSDynamicLines;
struct NiPoint3;
namespace {
// Struct_1410187b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410187b0_obj {
    unsigned char _pad_0[0x110];
    float modelBound;  // 110  src: GUESS (medium)
    unsigned char _pad_114[0x24];
    void* lineShape;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410187b0_obj) == 0x140, "Struct_1410187b0_obj layout");
}
typedef uint64_t u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void NiBound_ComputeFromData(void* out, int n, void* p);  // 140efe640
extern "C" void* BSGraphics_Renderer_CreateDynamicLineShape(void* self, void* a2, int a3, unsigned long long a4, int a5, long long a6, int a7);  // 14100d270
extern "C" unsigned long BSDynamicLines_Unlock(BSDynamicLines* self);  // 141571490
extern "C" unsigned long long BSGraphics_BuildVertexDescAndPackStreams(unsigned int count, NiPoint3* pos, const char* firstTexCoords, const char* secondTexCoords, const void* norm, const void* tang, const void* bitangent, const void* clr, const void* weights, const void* boneIdx, const void* a11, const void* a12, const void* a13, void* dst, void* inoutSize, const void* idx, unsigned int flags, void* altDst, unsigned int altStride);  // 141015ca0
extern "C" void* BSDynamicLines_ctor_71260(void* self, unsigned long long a2, unsigned int vertexCount, int lineCount, unsigned int vertexFlags);  // 141571260
extern "C" char* LockAndGetBuffer_170(BSDynamicLines* self);  // 1415713c0
// 1415713c0
namespace {
struct Obj178 {
    char pad[0x178];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Obj178(unsigned long long fmt, unsigned int count, int a2, unsigned int stride) {
        BSDynamicLines_ctor_71260(this, fmt, count, a2, stride);
    }
};
}
// Scales float samples (base a3, row index a8 or sequential) into bytes with stride a2 and range [a6,a7].
namespace {
__forceinline unsigned char enc_sample(const float* base /* src: GUESS (medium) */, unsigned floatStride /* src: GUESS (medium) */,
                                       unsigned sampleIndex /* src: GUESS (medium) */, float rangeMin /* src: GUESS (medium) */,
                                       float scale /* src: GUESS (medium) */) {
    return (unsigned char)(int)((base[floatStride * sampleIndex] - rangeMin) * scale);
}
}
namespace {
// Struct_141020650_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141020650_self {
    unsigned char _pad_0[0x10];
    unsigned long long depth;           // 10  src: GUESS (low)
    unsigned long long arraySize;           // 18  src: GUESS (medium)
    unsigned long long mipLevels;           // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    int dimension;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141020650_self) == 0x38, "Struct_141020650_self layout");
}
struct PtrArr16;
extern "C" char DAT_1420d6eb8;
extern "C" unsigned int DAT_143435c30;
extern "C" unsigned int DAT_143435c40;
extern "C" unsigned int DAT_1420d910c;
extern "C" char DAT_143435cb0[];
extern "C" void* DAT_143435c50;
extern "C" unsigned int DAT_143435c60;
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void NiTArray_SetSize(PtrArr16* a, unsigned newCap);  // 14150b8f0
extern "C" void* ImageSpaceShaderParam_ctor(char* self);  // 14152ae10
extern "C" void ImageSpaceShaderParam_SetPixelConstant_2b1b0(ImageSpaceShaderParam* self, unsigned int index, void* src, unsigned int size);  // 14152b1b0
extern "C" void sub_14152eeb0(NiAVObject* self);
extern "C" char sub_14152ff50(char* a1, char* self, char* state);
extern "C" long long ImageSpaceEffect_SetEffectCount(char* self, unsigned n);  // 141553df0
extern "C" __int64 ImageSpaceEffect_SetEffect(char* self, unsigned int slot, __int64 a3, ImageSpaceShaderParam* a4, unsigned int a5);  // 141554150
extern "C" unsigned long long ImageSpaceTexture_SetTextureDepthBuffer(void* self, unsigned a2);  // 141554f90
extern "C" void sub_141555130(char* a, unsigned int b);
extern "C" long long BSImagespaceShader_Render_64e30(ImageSpaceEffect* self, BSTriShape* shape, ImageSpaceShaderParam* param);  // 141564e30
// 141564e30
namespace {

typedef clib::NiTArray<ImageSpaceEffectParam*> Parameters;

struct FlareEffect : ImageSpaceEffect {
    unsigned char _pad_90[0x108];
    char visibility[0x40];              // 198  ImageSpaceTextures
    char texture[0x28];                 // 1D8  src: GUESS (low)
    bool isNew;                         // 200
};
static_assert(offsetof(FlareEffect, visibility) == 0x198 && offsetof(FlareEffect, isNew) == 0x200, "lens flare effect layout");
struct VisibilityEffect : ImageSpaceEffect {
    unsigned char _pad_90[0x28];
    int vertexConstants;  // B8
    unsigned char _pad_BC[0x14];
    int pixelConstants;  // D0
    unsigned char _pad_D4[0x64];
    char target[0x40];  // 138  an ImageSpaceTexture
};
static_assert(offsetof(VisibilityEffect, vertexConstants) == 0xB8 && offsetof(VisibilityEffect, target) == 0x138, "lens flare visibility effect layout");

__forceinline FlareEffect* Flare() { return ((FlareEffect**)ImageSpaceManager_pInstance->effects.data)[100]; }
__forceinline VisibilityEffect* Visibility() { return ((VisibilityEffect**)ImageSpaceManager_pInstance->effects.data)[101]; }

// NiTArray::SetAt for the first place
__forceinline void SetFirst(Parameters* list, ImageSpaceShaderParam* parameter) {
    ImageSpaceShaderParam*& first = ((ImageSpaceShaderParam**)list->data)[0];
    if (list->freeIdx == 0) {
        list->freeIdx = 1;
        if (parameter) ++list->size;
    } else if (parameter) {
        if (!first) ++list->size;
    } else if (first) {
        --list->size;
    }
    first = parameter;
}

__forceinline void SetUp(FlareEffect* flare) {
    ImageSpaceEffect_SetEffectCount((char*)flare, 2);
    NiTArray_SetSize((PtrArr16*)&flare->effectTextures, 3);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void* const memory = ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x80, 0, false);
    ImageSpaceShaderParam* const parameter = memory ? (ImageSpaceShaderParam*)ImageSpaceShaderParam_ctor((char*)memory) : nullptr;
    VisibilityEffect* const visibility = Visibility();
    parameter->AllocateConstantGroups(visibility->vertexConstants - 1, visibility->pixelConstants);
    ImageSpaceEffect_SetEffect((char*)flare, 0, (__int64)visibility, parameter, 0);
    SetFirst(&flare->effectParams, parameter);
    flare->isNew = false;
}

__forceinline void MeasureVisibility(const FlareEffect* flare) {
    const unsigned kFirstTechnique = 5;  // one for each of the four frames
    ImageSpaceManager* const manager = ImageSpaceManager_pInstance;
    VisibilityEffect* const visibility = Visibility();
    BSTriShape* const shape = (BSTriShape*)manager->screenTriShape;
    ImageSpaceShaderParam* const parameter = ((ImageSpaceShaderParam**)flare->effectParams.data)[0];
    g_Main_Swap_int_2 = kFirstTechnique + (g_BSGraphics_ProcessImageSpaceShaderQueue_int < 3 ? g_BSGraphics_ProcessImageSpaceShaderQueue_int : 3);
    ImageSpaceTexture_SetTextureDepthBuffer(visibility->target, GetDepthStencilTarget_MAIN());
    sub_141555130(visibility->target, 0);
    visibility->SetEffectTexture(1, visibility->target, 0);
    ImageSpaceShaderParam_SetPixelConstant_2b1b0(parameter, 0, g_BSShaderAccumulator_SelectActiveLights_pScreenPoint, 0x100);
    parameter->SLIMode = false;
    BSImagespaceShader_Render_64e30(visibility, shape, parameter);
}

__forceinline void SetStates(unsigned cullMode, unsigned blendMode) {
    renderstate::SetAlphaBlendWriteMode(1);
    renderstate::SetCullMode(cullMode);
    renderstate::SetAlphaBlendMode(blendMode);
}

__forceinline void DrawFlares(NiCamera* camera, FlareEffect* flare) {
    const unsigned kDrawTechnique = 2, kAdditive = 5;  // src: GUESS (medium)
    ((void (*)(void* unused, unsigned slot, int mode, int v, char flush))BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget)(BSGraphics_gRenderTargetManager, GetDepthStencilTarget_MAIN(), 3, 0, 0);
    g_Main_Swap_int_2 = kDrawTechnique;
    SetStates(0, kAdditive);
    flare->SetEffectTexture(0, flare->visibility, 0);
    flare->SetEffectTexture(2, flare->texture, 0);
    char* const shader = (char*)flare - 0x90;
    sub_14152ff50((char*)camera, shader, nullptr);  // the sun's
    for (unsigned i = 0; i < g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase; ++i) sub_14152ff50((char*)camera, shader, ((char**)g_pBSLight)[i]);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 1, 3, 1);
    SetStates(1, 0);
}

__forceinline void EmptyList() {
    NiRefObject** const flares = (NiRefObject**)g_pBSLight;
    if (!flares) return;
    const unsigned count = g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase;
    for (unsigned i = 0; i < count; ++i)
        if (flares[i]) refs::Release(flares[i]);
    BSTArrayHeapAllocator_Deallocate(&g_pBSLight);
    g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase = 0;
}

}
namespace {
struct WindOffset {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
};
struct VolumetricLighting {
    float intensity;                    // 00
    float customColorContribution;      // 04
    float color[3];                     // 08
    float densityContribution;          // 14
    float densityScale;                 // 18
    float windSpeedScale;               // 1C
    float windFallingSpeed;             // 20
    float phaseContribution;            // 24
    float phaseScattering;              // 28
    float rangeFactor;                  // 2C
    WindOffset unk30;                   // 30
};
static_assert(sizeof(VolumetricLighting) == 0x3C, "VolumetricLighting layout");
}
extern "C" int DAT_143435fa0;
extern "C" VolumetricLighting DAT_1420d7230;
extern "C" void EmptyFunction_c2ca0();  // 1417c2ca0
extern "C" float DAT_1420d70e0;
extern "C" float DAT_1420d7140;
extern "C" float DAT_1420d7158;
extern "C" float DAT_1420d7170;
extern "C" float DAT_1420d7188;
extern "C" float DAT_1420d71a0;
extern "C" float DAT_1420d71b8;
extern "C" float DAT_1420d71d0;
extern "C" float DAT_1420d71e8;
extern "C" WindOffset DAT_143435f50;
struct BSGraphicsMappedResource;
struct BSGraphics__State;
extern "C" char DAT_1420d7128;
extern "C" char DAT_14343635e;
extern "C" char DAT_143435f45;
extern "C" int DAT_1420d7080;
extern "C" int DAT_1420d7098;
extern "C" int DAT_1420d70b0;
extern "C" char DAT_1433346f8[];
extern "C" char DAT_1433346b8[];
extern "C" char DAT_1433346d8[];
extern "C" char DAT_143435db0[];
extern "C" char DAT_143435f30[];
extern "C" unsigned DAT_143435f40;
extern "C" float DAT_1433d3ea8[];
extern "C" long BSGraphics_Create3DTexture(void* a1, unsigned int slot, void* a3, int width, int height, int depth, int usage, int format);  // 14100abb0
extern "C" void BSGraphics_DispatchVolumetricLightingCompute(void* a1, void* a2, unsigned int a3, unsigned int a4, unsigned int a5);  // 1415416a0
extern "C" void BSGraphics_FillVolumetricLightingNoise(Struct_1415312d0* a1, long long a2, long long a3);  // 141532730
extern "C" unsigned long long BSGraphics_VolumetricLightingUpdateConstants(void* a1, NiCamera* a2);  // 141531b30
extern "C" long long BSGraphics_Renderer_SetComputeConstants(void* self, const void* a2, unsigned int count);  // 141010570
extern "C" void BSGraphics_Renderer_CSSetBufferUAV(void* self, unsigned int idx, void* p);  // 14100f6e0
extern "C" void BSGraphics_UpdateCachedShaderConstant(void* self, unsigned int idx, int v);  // 14100f8b0
extern "C" void BSGraphics_Renderer_SetCSTextureMode(void* self, unsigned int a, int b, int c);  // 14100f850
extern "C" void sub_14100f760(void* self, unsigned int idx, BSGraphicsMappedResource* v);
extern "C" void BSGraphics_Renderer_CSSetBufferSRV(void* self, unsigned int idx, void* v);  // 14100f7a0
extern "C" void BSGraphics_State_SetShaderResourceSlot(BSGraphics__State* self, unsigned int idx, void* v);  // 14100f720
extern "C" int BSGraphics_Renderer_CSSetStructuredBufferUAV(void* self, int idx, long long v);  // 14100f660
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
// 141010de0
namespace {
typedef void (*VDraw)(char*, unsigned, unsigned, unsigned, unsigned);
inline void vdraw(char* obj, unsigned a, unsigned b, unsigned c) {
    ((VDraw)(*(const DrawTarget_vtbl**)obj)->Draw)(obj, 0, a, b, c);  // class: GUESS (confidence: low) (placeholder: class not known)
}
}
extern "C" bool BSGraphics_MapResource(void* a, BSGraphicsMappedResource* b, unsigned int c, void* d);  // 14100e480
extern "C" void sub_14100e4d0(void* a, void* b);
extern "C" float DAT_141a79ca0;
namespace {
// Struct_141537460_camSrc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141537460_camSrc {
    unsigned char _pad_0[0xA0];
    unsigned int posX;                 // A0  src: GUESS (low)
    unsigned int posY;                 // A4  src: GUESS (low)
    unsigned int posZ;                 // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_141537460_camSrc) == 0xB0, "Struct_141537460_camSrc layout");
}
typedef unsigned int u32;
extern "C" BSSceneGraph* DAT_1434362e8;
extern "C" u32 DAT_1433363f4;
extern "C" u32 DAT_14343602c;
extern "C" float DAT_143436318;
extern "C" float DAT_14343631c;
extern "C" float DAT_143436320;
extern "C" float DAT_143436328;
extern "C" float DAT_14343632c;
extern "C" float DAT_143436330;
extern "C" char* DAT_143436220;
extern "C" float DAT_141b5c730;
extern "C" float DAT_1420cf9c8;
extern "C" BSFadeNode* DAT_1434362d8;
extern "C" float DAT_143436028;
extern "C" float DAT_1434362cc;
extern "C" float DAT_141b5bee8;
extern "C" u32 DAT_1433363c8;
extern "C" u32 DAT_1433363c4;
extern "C" float DAT_1434362c0;
extern "C" float DAT_1434362c4;
extern "C" float DAT_1434362c8;
extern "C" BSShaderAccumulator* DAT_143436240;
namespace {
// Struct_1415377f0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415377f0_result {
    float minDepth;                        // 00  src: GUESS (medium)
    float maxDepth;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415377f0_result) == 0x8, "Struct_1415377f0_result layout");
}
extern "C" char DAT_143436058;
extern "C" char DAT_143436311;
extern "C" char DAT_1420d72c0;
extern "C" float DAT_143436050;
extern "C" float DAT_143436054;
extern "C" float DAT_1434362b8;
extern "C" float DAT_1434362bc;
extern "C" char DAT_1433363a0[];
extern "C" float DAT_141b436b4;
extern "C" float DAT_141b436b0;
extern "C" char* sub_14101d730(void* a, void* b);
extern "C" void BSGraphics_State_SetViewDepthRange(void* a, float x, float y);  // 14101d5d0
extern "C" __declspec(dllimport) float fminf(float, float);
struct BSImagespaceShaderISApplyVolumetricLighting;
extern "C" unsigned int Return1_157a0();  // 1410157a0
extern "C" int* BSGraphics_GetVolumetricLightingDefaults();  // 141530c50
extern "C" float GetVLTemporalAccumulationFactor();  // 141530d70
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" void sub_14158ac80(BSImagespaceShaderISApplyVolumetricLighting* self, void* a2);
extern "C" bool DAT_143331f72;
extern "C" unsigned long long DAT_143332b00;
extern "C" unsigned long long DAT_1433346c8;
extern "C" NiSourceTexture* DAT_143336450;
// class: NiSourceTexture (te: heap scan)
namespace volumetric_lighting {

enum { kDepthSlot,
       kPreviousFrameSlot,
       kLightSlot,
       kRepartitionSlot,
       kNoiseSlot,
       kMotionSlot,
       kPreviousDepthSlot };
enum { kClamp = 0,
       kWrap = 3 };  // address modes
enum { kNearest = 0,
       kBilinear = 1 };  // filter modes

struct VolumetricLighting_14153df60 {
    void* shader;  // BSImagespaceShaderISApplyVolumetricLighting
    bool isOn;
    bool isFirstFrame;  // there is nothing to mix with yet
};

struct Texture {  // BSGraphics::Texture
    void* texture;
    void* unk08;
    unsigned long long resourceView;
};
__forceinline unsigned long long ViewOf(const Texture* texture) { return texture ? texture->resourceView : 0; }

struct Settings {
    float intensity;
    unsigned char unk04[0x34];
    unsigned int numSteps;  // src: GUESS (medium)
    unsigned char unk3C[0x3C];
    const Texture* repartition;  // where along the way into the picture the steps are
};
static_assert(offsetof(Settings, repartition) == 0x78, "retail layout");

__forceinline void SetTarget(int target) {
    const int kRestore = 3;  // src: COMMONLIB (SetRenderTargetMode)
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, target, kRestore, 1);
}

__forceinline void SetInput(int slot, unsigned long long view, unsigned int addressMode = kClamp, unsigned int filterMode = kBilinear) {
    renderstate::SetTexture(slot, view);
    renderstate::SetAddressMode(slot, addressMode);
    renderstate::SetFilterMode(slot, filterMode);
}
__forceinline void SetDepthInput(int slot, int target) {
    if (renderstate::SetTexture(slot, rendertargets::ViewOfDepth(target))) {
        g_BSGraphics_RenderLocalMap_pStateCache |= renderstate::kRenderTarget;
        g_BSGraphics_ExecuteImagespacePass_flag = true;  // the depth buffer is read, so nothing can be written to it
    }
    renderstate::SetAddressMode(slot, kClamp);
    renderstate::SetFilterMode(slot, kBilinear);
}

__forceinline void CopyTexture(void* to, void* from) {
    typedef void (*Method)(void*, void*, void*);
    renderstate::ContextMethod<Method> (&ID3D11DeviceContext_vtbl::CopyResource)(BSGraphics_pContext, to, from);
}

}
// namespace volumetric_lighting
using volumetric_lighting::VolumetricLighting_14153df60;
namespace {
// Struct_1415416a0_ppTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415416a0_ppTarget {
    void* shader;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415416a0_ppTarget) == 0x8, "Struct_1415416a0_ppTarget layout");
}
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050
namespace {
// Struct_1415455c0_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415455c0_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1415455c0_DAT_14219e5c0) == 0x164, "Struct_1415455c0_DAT_14219e5c0 layout");
}
extern "C" float DAT_1420d8c0c;
extern "C" float DAT_1420d8c10;
extern "C" float DAT_1420d8c14;
extern "C" float DAT_1420d8c18;
extern "C" float DAT_1420d8c1c;
extern "C" float DAT_1420d8cb8;
extern "C" char* DAT_14219e5c0;
extern "C" NiCamera* DAT_1433d3d28;
namespace {
// triangle filter weight: 0 outside [-0.5, 0.5], 1 - 2|x| inside
inline float tri(float x /* src: GUESS (high) */) {
    if (x < -0.5f || x > 0.5f)
        return 0.0f;
    float a /* src: GUESS (high) */ = fabsf(x);
    return 1.0f - (a + a);
}
}
extern "C" char DAT_143436680[];
extern "C" __declspec(thread) unsigned int tls_renderContextIndex;

// sub_1402485d0  name: BSGraphics::RenderLocalMap  // src: GUESS (confidence: medium) (local map pass per header comment; sets up portal cull, submits accumulator, restores flags)
// sub_1402485d0: renders the local map / UI render pass and restores render state flags
// static
long long BSGraphics::RenderLocalMap(void* renderCtx__p) {
    SKD_FN(1402485d0);
    Struct_1402485d0_renderCtx* renderCtx /* src: GUESS (low) */ = (Struct_1402485d0_renderCtx*)renderCtx__p;
    // save and force-disable light updates on the shadow scene while the pass runs
    ShadowSceneNode* shadowNode = g_pMainShadowSceneNode;  // src: GUESS (medium)
    uint8_t savedDisableLightUpdate = *(uint8_t*)&shadowNode->disableLightUpdate;  // src: GUESS (medium)
    *(uint8_t*)&shadowNode->disableLightUpdate = 1;

    Struct_1402485d0_subObj* subObj = (Struct_1402485d0_subObj*)*(char**)&renderCtx->accumulator;  // src: GUESS (low)
    subObj->shadowNode = shadowNode;

    Struct_1402485d0_rootObj* rootObj = (Struct_1402485d0_rootObj*)*(char**)((char*)shadowNode->children.data + 0x18);  // src: GUESS (low)
    uint8_t savedF4Bit = *(uint8_t*)&rootObj->rootFlags;
    rootObj->rootFlags &= ~1u;
    savedF4Bit &= 1;

    uint8_t savedC10 = BSShaderAccumulator_bSimpleWaterMode;
    uint8_t saved63C = BSFadeNode_bFadeEnabled;
    Struct_140375760* hudObj = (Struct_140375760*)BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (low)
    BSShaderAccumulator_bSimpleWaterMode = 1;
    BSFadeNode_bFadeEnabled = 0;
    BSFadeNode_bDrawFadingEnabled = 0;
    BSFadeNode_iFadeEnableCounter = 0;
    sub_14043f9e0(hudObj, 1);

    float unitScale = kFloat_1_copy10;  // src: GUESS (low)
    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, unitScale);

    TES* uiMgr = (TES*)g_tes;  // src: GUESS (low)
    uint8_t savedD78 = BSWaterShaderProperty_bEnabled;
    uint8_t newD78;
    if (uiMgr->interiorCell != nullptr) {
        newD78 = 0;
    } else if (!TES_GetWorldSpace((char*)uiMgr) || !sub_14030db60((char*)TES_GetWorldSpace(g_tes))) {
        uiMgr = (TES*)g_tes;
        newD78 = 1;
    } else {
        uiMgr = (TES*)g_tes;
        newD78 = 0;
    }
    BSWaterShaderProperty_bEnabled = newD78;

    VisitorCtx visitor;  // src: GUESS (low)
    visitor.owner = renderCtx;
    if (!TES_GetWorldSpace((char*)uiMgr) || (visitor.flag = 0, (*(uint8_t*)(TES_GetWorldSpace(g_tes) + 0xa0) & 0x40) == 0)) {
        visitor.flag = 1;
    }

    TES* worldMgr = (TES*)g_tes;  // src: GUESS (medium)
    TESObjectCELL* cellTarget = (TESObjectCELL*)(*(void**)&worldMgr->interiorCell);  // src: GUESS (low)
    if (cellTarget) {
        LocalMapCamera_CullSceneChildren(&visitor, cellTarget);
    } else if (LocalMapCamera_RenderGridCells(worldMgr->gridCells, &visitor, 0) == 1) {
        TESWorldSpace* cell = (TESWorldSpace*)(*(char**)&worldMgr->worldSpace);
        if (cell) {
            TESObjectCELL* extra = cell->GetSkyCell();
            if (extra && extra->cellState == 7) {
                LocalMapCamera_CullSceneChildren(&visitor, extra);
            }
        }
    }

    assign_ref((RefObj**)&((Struct_1402485d0_renderCtx_2*)renderCtx)->camera, (RefObj*)renderCtx->camera);

    // portal graph entry gives the portal graph used for the local map cull
    BSPortalGraphEntry* portalEntry = (BSPortalGraphEntry*)sub_14065c8f0();  // src: GUESS (low)
    if (portalEntry) {
        BSPortalGraph* portalGraph = portalEntry->portalGraph;  // src: GUESS (medium)
        if (portalGraph) {
            renderCtx->alwaysRenderChildren = (char*)&portalGraph->alwaysRenderChildren;
            BSCullingProcess_Process_2b740(((Struct_1402485d0_renderCtx_2*)renderCtx)->cullingProcess, 1, 0);
        }
    }

    RefObj* childAt48 = (g_pMainShadowSceneNode->children.freeIdx > 9u)  // src: GUESS (low)
                            ? *(RefObj**)((char*)g_pMainShadowSceneNode->children.data + 0x48)
                            : nullptr;
    assign_ref((RefObj**)&((Struct_1402485d0_renderCtx_2*)renderCtx)->sceneRoot, childAt48);
    BSCullingProcess_Process_2b740(((Struct_1402485d0_renderCtx_2*)renderCtx)->cullingProcess, 0, 0);

    RefObj* childAt40 = (g_pMainShadowSceneNode->children.freeIdx > 8u)  // src: GUESS (low)
                            ? *(RefObj**)((char*)g_pMainShadowSceneNode->children.data + 0x40)
                            : nullptr;
    assign_ref((RefObj**)&((Struct_1402485d0_renderCtx_2*)renderCtx)->sceneRoot, childAt40);
    BSCullingProcess_Process_2b740(((Struct_1402485d0_renderCtx_2*)renderCtx)->cullingProcess, 0, 0);

    int slot = GetDepthStencilTarget_MAIN();  // src: GUESS (low)
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, slot, 0, 0, 0);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x11, 0, 1);
    BSGraphics_Renderer_SubmitAccumulator((NiCamera*)renderCtx->camera, (BSShaderAccumulator*)renderCtx->accumulator, 0);

    if (LocalMapRenderer_bFogOfWarEnabled) {
        BSShaderAccumulator_RenderFirstPersonView_End((void*)renderCtx->accumulator, false);
        BSShaderManager_SetRenderMode(0x13);
        assign_ref((RefObj**)&((Struct_1402485d0_renderCtx_2*)renderCtx)->sceneRoot, (RefObj*)renderCtx->fogNode);
        BSCullingProcess_Process_2b740(((Struct_1402485d0_renderCtx_2*)renderCtx)->cullingProcess, 0, 0);

        // render state flag shadow copies (0x1420cfc00 block) updated before and after the submit
        uint32_t renderFlags = (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache);  // src: GUESS (low)
        if ((*(uint32_t*)&g_BSGraphics_RenderLocalMap_int) != 8) {
            renderFlags |= 0x80u;
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_int) = 8;
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache) = renderFlags;
        }
        if ((*(uint32_t*)&g_BSGraphics_RenderLocalMap_index) != 0) {
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_index) = 0;
            if ((*(uint32_t*)&g_BSWaterShader_SetupGeometry_int) != 0) {
                renderFlags |= 4u;
            } else {
                renderFlags &= ~4u;
            }
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache) = renderFlags;
        }

        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x11, 3, 1);
        BSGraphics_Renderer_SubmitAccumulator((NiCamera*)renderCtx->camera, (BSShaderAccumulator*)renderCtx->accumulator, 0);

        uint32_t renderFlags2 = (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache);  // src: GUESS (low)
        if ((*(uint32_t*)&g_BSGraphics_RenderLocalMap_index) != 3) {
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_index) = 3;
            if ((*(uint32_t*)&g_BSWaterShader_SetupGeometry_int) != 3) {
                renderFlags2 |= 4u;
            } else {
                renderFlags2 &= ~4u;
            }
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache) = renderFlags2;
        }
        if ((*(uint32_t*)&g_BSGraphics_RenderLocalMap_int) != 1) {
            renderFlags2 |= 0x80u;
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_int) = 1;
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache) = renderFlags2;
        }
    }

    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, -1, 3, 0, 0);

    ImageSpaceShaderParam* rectObj = (ImageSpaceShaderParam*)((Struct_1402485d0_renderCtx_2*)renderCtx)->shaderParam;  // src: GUESS (low)
    // inverse viewport size, used as the scale of the final blit rect
    float invH = unitScale / (float)(unsigned int)g_BSGraphics_RenderLocalMap_int_3;  // src: GUESS (medium)
    float invW = unitScale / (float)(unsigned int)g_BSGraphics_RenderLocalMap_int_2;  // src: GUESS (medium)
    rectObj->SetPixelConstant(0, invW, invH, 0.0f, 0.0f);
    ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager_pInstance, 0x62, 0x11, 0x10, rectObj);

    // restore the root node flag bit 0 that was cleared at entry
    uint32_t rootFlags = rootObj->rootFlags;  // src: GUESS (low)
    rootObj->rootFlags = savedF4Bit ? (rootFlags | 1u) : (rootFlags & ~1u);

    *(uint8_t*)&shadowNode->disableLightUpdate = savedDisableLightUpdate;
    BSShaderAccumulator_bSimpleWaterMode = savedC10;
    BSFadeNode_bFadeEnabled = saved63C;
    BSFadeNode_bDrawFadingEnabled = saved63C;
    BSFadeNode_iFadeEnableCounter = 0;
    BSWaterShaderProperty_bEnabled = savedD78;

    return BSShaderAccumulator_RenderFirstPersonView_End((void*)renderCtx->accumulator, false);
}

// sub_1402a6af0  name: BSGraphics::InitializeGlobalTables  // src: GUESS (confidence: medium) (zeroes globals, then loops two 0x28-stride tables clearing entries, then tail-calls init routines)
// sub_1402a6af0: zero init globals, run two table-init loops, then tail-call sub_1414eeaf0.
// static
void BSGraphics::InitializeGlobalTables() {
    SKD_FN(1402a6af0);
    char* firstEntry = g_NiFloatData;  // src: GUESS (medium)
    TESImageSpaceModifier_pGetHit = 0;
    int firstEntryCount = 0xf7a;  // src: GUESS (medium)
    g_BSGraphics_InitializeGlobalTables_qword = 0;
    g_BSGraphics_InitializeGlobalTables_qword_2 = 0;
    g_BSGraphics_InitializeGlobalTables_count = 0;
    g_BSGraphics_InitializeGlobalTables_count_2 = 0;
    g_BSGraphics_InitializeGlobalTables_index = 0;
    g_BSGraphics_InitializeGlobalTables_index_2 = 0;
    do {
        NiFloatData_SetAnim((NiFloatData*)firstEntry, 0, 0, 0);
        firstEntry += 0x28;
        --firstEntryCount;
    } while (firstEntryCount);
    char* secondEntry = g_NiColorData;  // src: GUESS (medium)
    int secondEntryCount = 0x111;  // src: GUESS (medium)
    do {
        NiColorData_SetAnim(secondEntry, 0, 0, 0);
        secondEntry += 0x28;
        --secondEntryCount;
    } while (secondEntryCount);
    ImageSpaceManager_SetOverrideBaseData(ImageSpaceManager_pInstance, 0);
    ImageSpaceManager_SetBaseData(ImageSpaceManager_pInstance, ImageSpaceManager_kInitBaseData);
}

// sub_140665d30  name: BSGraphics::SetupBufferedScreenshot  // src: GUESS (confidence: medium) (locks renderer, resolves "BufferedScreenshot" texture into a shared-ref slot, then stores a result a)
// BufferedScreenshot: resolve/swap the cached shared-ref slot at *slot and store the 0x48-field result into it.
// static
void BSGraphics::SetupBufferedScreenshot(void* slot__p, unsigned int mode /* src: GUESS (low) */) {
    SKD_FN(140665d30);
    Struct_140665d30_slot* slot /* src: GUESS (medium) */ = (Struct_140665d30_slot*)slot__p;
    Scope s;  // src: GUESS (low) (scope holding the BSFixedString name)
    Opaque_140665d30_renderer* renderer = (Opaque_140665d30_renderer*)BSGraphics_gRenderer;  // src: GUESS (medium) (global passed to Lock/Unlock)
    BSGraphics_Renderer_Lock(renderer);
    BSFixedString_ctor_b0f90(&s.p, "BufferedScreenshot");
    // retail 0x140665d6d: rcx = rax = the BSFixedString* that sub_140eb0f90 returned (&s.p), not its data: passing the
    // data made sub_140eb11e0 read "Buffered" as a string pointer (crash loading a save, 2026-11-07)
    NiSourceTexture* cached = NiSourceTexture_Create_f3b40(&s.p);  // src: GUESS (medium) (resolved shared-ref object)
    NiRefObject* old = (NiRefObject*)slot->cached;  // src: GUESS (medium) (previously cached object)
    if (old != cached) {
        if (cached)
            _InterlockedIncrement((volatile long*)&cached->_refCount);
        slot->cached = cached;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
    BSFixedString_Release(&s.p);
    Struct_140665d30_target* target = (Struct_140665d30_target*)slot->cached;  // src: GUESS (medium) (object whose 0x48 field is written)
    void* result = sub_14100ef50(renderer, mode, 3);  // src: GUESS (low) (value stored at +0x48)
    target->rendererTexture = result;
    BSGraphics_Renderer_Unlock(renderer);
}

// sub_14100abb0  name: BSGraphics::Create3DTexture  // src: GUESS (confidence: medium) (calls ID3D11Device::CreateTexture3D, then creates SRV and UAV views into a per-slot table entry)
// sub_14100abb0: create a 3D texture (ID3D11Device::CreateTexture3D) for slot 'slot' of the table at 'table' + 0x2778
// (stride 0x20), plus its shader-resource view and (unless usage == 3) its unordered-access view.
// static
long BSGraphics::Create3DTexture(char* table /* src: GUESS (medium) */, unsigned slot /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */, int width /* src: GUESS (medium) */, int height /* src: GUESS (medium) */, int depth /* src: GUESS (medium) */, int usage /* src: GUESS (medium) */, int format /* src: GUESS (medium) */) {
    SKD_FN(14100abb0);
    TagScope tag(0x28);  // src: GUESS (low)
    Tex3DDesc texDesc;  // src: GUESS (medium)
    u64 bits = 0;  // src: GUESS (medium)
    texDesc.width = width;
    texDesc.height = height;
    texDesc.depth = depth;
    texDesc.mips = 1;
    texDesc.format = format;
    texDesc.usage = usage;
    int bind = 0x88;  // src: GUESS (medium)
    if (usage == 3) bind = 0;
    texDesc.bind = bind;
    if (usage) {
        if (usage == 2)
            bits = 0x10000;
        else if (usage == 3)
            bits = 0x30000;
    } else {
        bits = 0;
    }
    texDesc.cpu = bits;
    texDesc.misc = bits >> 32;
    Struct_14100abb0_entry* entry = (Struct_14100abb0_entry*)&((Struct_14100abb0_table_el*)table)[slot];  // src: GUESS (medium)
    void* device = BSGraphics_pDevice;  // src: GUESS (medium)
    long hr = ((long (*)(void*, void*, void*, void*))(*(ID3D11Device_vtbl**)device)->CreateTexture3D)(device, &texDesc, 0, &entry->texture);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    if (hr >= 0) {
        entry->refCount = 1;
        if (usage == 3) {
            entry->resourceView = 0;
        } else {
            SrvDesc srvDesc;  // src: GUESS (medium)
            srvDesc.extra = 0;
            srvDesc.format = format;
            srvDesc.dim = 8;
            srvDesc.mostDetailed = 0;
            srvDesc.mips = texDesc.mips;
            device = BSGraphics_pDevice;
            ((long (*)(void*, void*, void*, void*))(*(ID3D11Device_vtbl**)device)->CreateShaderResourceView)(device, entry->texture, &srvDesc, &entry->resourceView);  // class: GUESS (confidence: medium) (read, not recorded)
            UavDesc uavDesc;  // src: GUESS (medium)
            uavDesc.format = format;
            uavDesc.dim = 8;
            uavDesc.mipSlice = 0;
            uavDesc.firstW = 0;
            uavDesc.wSize = depth;
            device = BSGraphics_pDevice;
            hr = ((long (*)(void*, void*, void*, void*))(*(ID3D11Device_vtbl**)device)->CreateUnorderedAccessView)(device, entry->texture, &uavDesc, &entry->accessView);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    return hr;  // src: GUESS (low)
}

// sub_14100ae80  name: BSGraphics::UpdatePerFrameConstants  // src: GUESS (confidence: medium) (fills a 0x2d0-byte constant block of transposed matrices and scalars, then uploads via Map/Unmap)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14100ae80: fills the per-frame shader constant buffer (0x2d0 bytes) and uploads it through
// the D3D11 device context (Map(res, 0, WRITE_NO_OVERWRITE) / copy / Unmap). Contents: transposed
// view/projection style matrices (5 straight, then T(inverse) / T(matrix) pairs), two float4 of
// scalars and a block of mode-dependent scalars (flags bits select flags, DAT_1433364c8 forces 1.0).
//
// The inverse is sub_1404ae130 (__vectorcall: detOut = 0 in rcx, the rows as one HVA in xmm0..xmm3).
// static
void BSGraphics::UpdatePerFrameConstants(s64 a1, char flags /* src: GUESS (medium) */) {
    SKD_FN(14100ae80);
    if (!g_BSGraphics_Renderer_Begin_flag)
        return;
    (void)a1;
    __m128 c[45];
    float* cf = (float*)c;

    transposeMat(c + 0, g_BSGraphics_UpdatePerFrameConstants_vector);
    transposeMat(c + 4, g_BSGraphics_UpdatePerFrameConstants_float);
    transposeMat(c + 8, g_BSGraphics_UpdatePerFrameConstants_vector_4);
    transposeMat(c + 12, g_BSWaterShader_SetupGeometry_vector);
    transposeMat(c + 16, g_BSGraphics_UpdatePerFrameConstants_vector_5);
    transposeInv(c + 20, g_BSGraphics_UpdatePerFrameConstants_vector_6);
    transposeMat(c + 24, g_BSGraphics_UpdatePerFrameConstants_vector_6);
    transposeInv(c + 28, g_BSGraphics_UpdatePerFrameConstants_vector);
    transposeInv(c + 32, g_BSGraphics_UpdatePerFrameConstants_vector_4);
    transposeInv(c + 36, g_BSGraphics_UpdatePerFrameConstants_float);

    const float* s5c = (const float*)g_BSGraphics_UpdateCameraState_float;  // 1420cff5c .. 1420cff64
    const float* cameraExtra = (const float*)g_BSGraphics_State_UpdateCameraState_float;  // 1420cff68 .. 1420cff70
    c[40] = _mm_set_ps(0.0f, s5c[2], s5c[1], s5c[0]);
    c[41] = _mm_set_ps(0.0f, cameraExtra[2], cameraExtra[1], cameraExtra[0]);

    float dynamicScaleX = g_DynamicResolution_Execute_float;
    float dynamicScaleY = g_DynamicResolution_Execute_float_2;
    float one = 1.0f;
    int flag = g_DynamicResolution_Execute_int;
    float clampFactor;  // src: GUESS (low) (0 when flag set or both dynamicScaleX/dynamicScaleY >= 1, else DAT_1420d04f8)
    if (flag || (dynamicScaleX >= 1.0f && dynamicScaleY >= 1.0f))
        clampFactor = 0.0f;
    else
        clampFactor = fDRClampOffset_Display;
    cf[41 * 4 + 3] = clampFactor;
    cf[42 * 4 + 0] = 1.0f / fGamma_Display;
    cf[42 * 4 + 1] = (flags & 2) ? 0.0f : one;
    cf[42 * 4 + 2] = (flags & 4) ? one : 0.0f;
    cf[42 * 4 + 3] = (flags < 0) ? one : 0.0f;
    cf[43 * 4 + 0] = flag ? one : dynamicScaleX;
    cf[43 * 4 + 1] = flag ? one : dynamicScaleY;
    cf[43 * 4 + 2] = flag ? one : g_DynamicResolution_Execute_float_3;
    cf[43 * 4 + 3] = flag ? one : g_DynamicResolution_Execute_float_4;
    float invB4;  // src: GUESS (low) (reciprocal of the dynamicScaleX selection)
    invB4 = flag ? one : dynamicScaleX;
    cf[44 * 4 + 0] = one / invB4;
    float invB8;  // src: GUESS (low) (reciprocal of the dynamicScaleY selection)
    invB8 = flag ? one : dynamicScaleY;
    cf[44 * 4 + 1] = one / invB8;
    float b4Minus;  // src: GUESS (low) (dynamicScaleX selection minus clampFactor)
    b4Minus = flag ? one : dynamicScaleX;
    cf[44 * 4 + 2] = b4Minus - clampFactor;
    float bcMinus;  // src: GUESS (low) (bc selection minus clampFactor)
    bcMinus = flag ? one : g_DynamicResolution_Execute_float_3;
    cf[44 * 4 + 3] = bcMinus - clampFactor;

    Mapped mapped;
    ((long (*)(void*, void*, unsigned int, unsigned int, unsigned int, Mapped*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Map)(BSGraphics_pContext, g_BSGraphics_Renderer_Shutdown_data_9, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
    __m128* dst = (__m128*)mapped.pData;
    if (dst) {
        for (int i = 0; i < 45; ++i)
            _mm_storeu_ps((float*)(dst + i), c[i]);
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
    ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, g_BSGraphics_Renderer_Shutdown_data_9, 0);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_14100b530  name: BSGraphics::CreateGeometryBuffers  // src: GUESS (confidence: medium) (allocates a 0x30 record, reads stream data, builds D3D11 vertex and index buffer descs)
// sub_14100b530: TLS-tagged allocation of a 0x30-byte record plus two sized buffers, each registered via vtable callbacks.
// static
void* BSGraphics::CreateGeometryBuffers(void* ctx__p, NiStream* stream /* src: GUESS (medium) */, size_t stride /* src: GUESS (low) */, int count /* src: GUESS (low) */, unsigned int dataCount /* src: GUESS (low) */) {
    SKD_FN(14100b530);
    Struct_14100b530_ctx* ctx /* src: GUESS (low) */ = (Struct_14100b530_ctx*)ctx__p;
    TagScope_14100b530 tag((int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (low)
    unsigned int bufBytes = (unsigned int)count * ((4u * (unsigned char)stride) & 0x3Cu);  // src: GUESS (medium)
    unsigned long long count64 = dataCount;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14100b530_record* record = (Struct_14100b530_record*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    record->stride = stride;
    record->refCount = 1;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    record->vertexData = ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, bufBytes, 0, false);  // src: GUESS (low)

    u64 hi;  // src: GUESS (low)
    unsigned long long lo = _umul128(2, count64, &hi);  // src: GUESS (low)
    u64 idxBytes = hi ? ~0ULL : lo;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    record->indexData = ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, idxBytes, 0, false);  // src: GUESS (low)

    NiBinaryStream* ioObj = stream->iStr;  // src: GUESS (medium)
    dataCount = 1;
    ioObj->_absoluteCurrentPos += (((unsigned int (*)(void*, void*, unsigned int, unsigned int*, int))ioObj->_readFn))(
        ioObj, record->vertexData, bufBytes, &dataCount, 1);

    // D3D11_BUFFER_DESC {ByteWidth, Usage, BindFlags, CPU, Misc, Stride} and D3D11_SUBRESOURCE_DATA must stay contiguous;
    // a split layout made CreateBuffer read garbage flags and fail.
    unsigned int vbDesc[6] = {bufBytes, 0, 1, 0, 0, 0};  // D3D11_USAGE_DEFAULT, D3D11_BIND_VERTEX_BUFFER (src: GUESS (low))
    unsigned long long vbData[2] = {*(unsigned long long*)&record->vertexData, 0};  // src: GUESS (low)
    {
        char* obj = (char*)ctx->device;  // src: GUESS (low)
        ((void (*)(void*, void*, void*, void*))(*(ID3D11Device_vtbl**)obj)->CreateBuffer)(obj, vbDesc, vbData, record);
    }

    NiBinaryStream* ioObj2 = stream->iStr;  // src: GUESS (medium)
    dataCount = 1;
    unsigned int idxCount = 2 * count64;  // src: GUESS (medium)
    ioObj2->_absoluteCurrentPos += (((unsigned int (*)(void*, void*, unsigned int, unsigned int*, int))ioObj2->_readFn))(
        ioObj2, record->indexData, idxCount, &dataCount, 1);

    unsigned int ibDesc[6] = {idxCount, 0, 2, 0, 0, 0};  // D3D11_BIND_INDEX_BUFFER (src: GUESS (low))
    unsigned long long ibData[2] = {*(unsigned long long*)&record->indexData, 0};  // src: GUESS (low)
    {
        char* obj = (char*)ctx->device;  // src: GUESS (low)
        ((void (*)(void*, void*, void*, void*))(*(ID3D11Device_vtbl**)obj)->CreateBuffer)(obj, ibDesc, ibData, &record->indexBuffer);
    }

    return record;  // src: GUESS (low)
}

// sub_14100b770  name: BSGraphics::CreateVertexIndexBuffers  // src: GUESS (confidence: medium) (allocates a 0x30 record, copies vertex and index data, and creates D3D11 vertex and index buffers vi)
// Allocates a 0x30 record plus two copy buffers via the MM singleton, memcpy-fills them, dispatches two vtable calls; returns the record.
// static
BSGraphicsBufferPairRecord* BSGraphics::CreateVertexIndexBuffers(void* owner__p, const void* vertexSrc /* src: GUESS (medium) */, unsigned int vertexBytes /* src: GUESS (medium) */, __int64 userData /* src: GUESS (low) */, const void* indexSrc /* src: GUESS (medium) */, unsigned int indexCount /* src: GUESS (medium) */) {
    SKD_FN(14100b770);
    Struct_14100b770_owner* owner /* src: GUESS (high) */ = (Struct_14100b770_owner*)owner__p;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_14100b770 tag((int*)&tlsBlock->memContext, 0x1F);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSGraphicsBufferPairRecord* record = (BSGraphicsBufferPairRecord*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    *(long long*)&record->indexBuffer = userData;
    record->vertexCount = 1;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    record->bufferHandle = ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, vertexBytes, 0, false);  // src: GUESS (low)

    u64 mulHi;  // src: GUESS (low)
    unsigned long long mulLo = _umul128(2, indexCount, &mulHi);  // src: GUESS (low)
    u64 bufBytes = mulHi ? ~0ULL : mulLo;  // src: GUESS (low)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    record->gpuData = ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, bufBytes, 0, false);  // src: GUESS (low)

    crt_memcpy_s_0c240(record->bufferHandle, vertexBytes, vertexSrc, vertexBytes);  // src: GUESS (low)
    crt_memcpy_s_0c240(record->gpuData, 2ULL * indexCount, indexSrc, 2ULL * indexCount);  // src: GUESS (low)

    // D3D11_BUFFER_DESC and D3D11_SUBRESOURCE_DATA must be contiguous locals, or CreateBuffer reads a garbage desc.
    unsigned int vbDesc[6] = {vertexBytes, 0, 1, 0, 0, 0};  // D3D11_USAGE_DEFAULT, D3D11_BIND_VERTEX_BUFFER  // src: GUESS (medium)
    const void* vbData[2] = {vertexSrc, 0};  // src: GUESS (medium)
    void* device = owner->device;  // src: GUESS (medium)
    ((void (*)(void*, void*, void*, void*))(*(ID3D11Device_vtbl**)device)->CreateBuffer)(device, vbDesc, vbData, record);

    unsigned int ibDesc[6] = {2u * indexCount, 0, 2, 0, 0, 0};  // D3D11_BIND_INDEX_BUFFER  // src: GUESS (medium)
    const void* ibData[2] = {indexSrc, 0};  // src: GUESS (medium)
    ((void (*)(void*, void*, void*, void*))(*(ID3D11Device_vtbl**)device)->CreateBuffer)(device, ibDesc, ibData, &record->vertexBuffer);

    return record;  // src: GUESS (low)
}

// sub_141010290  name: BSGraphics::SetPixelShader  // src: GUESS (confidence: medium) (stores the shader in a global, then calls ID3D11DeviceContext::PSSetShader vtable +0x48 with the sha)
// Renderer: set the current pixel shader -- remember it (DAT_1420cff50) and bind its D3D object (+8, null for
// none) with ID3D11DeviceContext::PSSetShader (DAT_143331f30, slot 0x48; no class instances). Tail call in retail.
// static
void BSGraphics::SetPixelShader(void* unused /* src: GUESS (high) */, void* target__p) {
    SKD_FN(141010290);
    Struct_141010290_target* target /* src: GUESS (medium) */ = (Struct_141010290_target*)target__p;
    (void)unused;
    g_BSGraphics_SetPixelShader_pBSPixelShaderState = (char*)target;
    Opaque_141010290_d3dShader* d3dShader = (Opaque_141010290_d3dShader*)(target ? target->shader : nullptr);  // src: GUESS (medium) (D3D object at +8 of the shader)
    void* deviceContext = (*(void**)&BSGraphics_pContext);  // src: GUESS (high) (ID3D11DeviceContext passed as first arg to PSSetShader)
    ((void (*)(void*, void*, void*, void*))(*(ID3D11DeviceContext_vtbl**)deviceContext)->PSSetShader)(deviceContext, d3dShader, nullptr, nullptr);
}

// sub_141012020  name: BSGraphics::InsertThunk  // src: GUESS (confidence: medium) (thunk forwards to BSTScatterTable::Insert)
// static
bool BSGraphics::InsertThunk(s64 firstArg /* src: GUESS (low) */, s64 secondArg /* src: GUESS (low) */) {
    SKD_FN(141012020);
    s64 secondCopy = firstArg;  // src: GUESS (medium) copy of firstArg, passed by address
    s64 firstCopy = secondArg;  // src: GUESS (medium) copy of secondArg, passed by address
    char unusedFlag;  // src: GUESS (low) out-slot passed to callee, never read here
    return BSTScatterTable_Insert_141013a40(g_BSGraphics_Renderer_data, &firstCopy, &secondCopy, &unusedFlag);
}

// sub_141012cb0  name: BSGraphics::Shutdown  // src: GUESS (confidence: medium) (vcall slot+0x10 over global arrays, then releases)
// static
__int64 BSGraphics::Shutdown() {
    SKD_FN(141012cb0);
    // Each loop calls vtable slot 2 (+0x10) on every object in one global array.
    void** array0 = (void**)g_BSGraphics_Renderer_Shutdown_data;  // src: GUESS (low)
    ptrdiff_t count0 = 4;  // src: GUESS (low)
    do {
        (*(void (**)(void*))(*(char**)*array0 + 0x10))(*array0);
        ++array0;
        --count0;
    } while (count0);
    ptrdiff_t count1 = 0x13;  // src: GUESS (low)
    void** array1 = (void**)g_BSGraphics_Renderer_Shutdown_data_2;  // src: GUESS (low)
    ptrdiff_t count2 = 0x13;  // src: GUESS (low)
    do {
        (*(void (**)(void*))(*(char**)*array1 + 0x10))(*array1);
        ++array1;
        --count2;
    } while (count2);
    void** array2 = (void**)g_BSGraphics_Renderer_Shutdown_data_3;  // src: GUESS (low)
    ptrdiff_t count3 = 9;  // src: GUESS (low)
    do {
        (*(void (**)(void*))(*(char**)*array2 + 0x10))(*array2);
        ++array2;
        --count3;
    } while (count3);
    void** array3 = (void**)g_BSGraphics_Renderer_Shutdown_data_4;  // src: GUESS (low)
    ptrdiff_t count4 = 0x1b;  // src: GUESS (low)
    do {
        (*(void (**)(void*))(*(char**)*array3 + 0x10))(*array3);
        ++array3;
        --count4;
    } while (count4);
    void** array4 = (void**)g_BSGraphics_Renderer_Shutdown_data_5;  // src: GUESS (low)
    ptrdiff_t count5 = 0x13;  // src: GUESS (low)
    do {
        (*(void (**)(void*))(*(char**)*array4 + 0x10))(*array4);
        ++array4;
        --count5;
    } while (count5);
    // This loop reuses count1 (0x13) as its counter; left as-is to keep the code identical.
    void** array5 = (void**)g_BSGraphics_Renderer_Shutdown_data_6;  // src: GUESS (low)
    do {
        (*(void (**)(void*))(*(char**)*array5 + 0x10))(*array5);
        ++array5;
        --count1;
    } while (count1);
    void** array6 = (void**)g_BSGraphics_Renderer_Shutdown_data_7;  // src: GUESS (low)
    ptrdiff_t count6 = 0x27;  // src: GUESS (low)
    do {
        (*(void (**)(void*))(*(char**)*array6 + 0x10))(*array6);
        ++array6;
        --count6;
    } while (count6);
    // Shut down the singleton first, then the three optional objects (each cleared after release).
    __int64 result = (*(__int64 (**)(void*))(*(char**)g_BSGraphics_State_FlushDeferredState_data_4 + 0x10))(g_BSGraphics_State_FlushDeferredState_data_4);  // src: GUESS (medium)
    if (g_BSGraphics_Renderer_Shutdown_data_8) {
        result = (*(__int64 (**)(void*))(*(char**)g_BSGraphics_Renderer_Shutdown_data_8 + 0x10))(g_BSGraphics_Renderer_Shutdown_data_8);
        g_BSGraphics_Renderer_Shutdown_data_8 = 0;
    }
    if (g_BSGraphics_Renderer_Shutdown_data_9) {
        result = (*(__int64 (**)(void*))(*(char**)g_BSGraphics_Renderer_Shutdown_data_9 + 0x10))(g_BSGraphics_Renderer_Shutdown_data_9);
        g_BSGraphics_Renderer_Shutdown_data_9 = 0;
    }
    if (g_BSGraphics_Renderer_Shutdown_data_10) {
        result = (*(__int64 (**)(void*))(*(char**)g_BSGraphics_Renderer_Shutdown_data_10 + 0x10))(g_BSGraphics_Renderer_Shutdown_data_10);
        g_BSGraphics_Renderer_Shutdown_data_10 = 0;
    }
    return result;
}

// sub_141012ed0  name: BSGraphics::CreateOcclusionQueries  // src: GUESS (confidence: medium) (64 calls of ID3D11Device::CreateQuery with the query type D3D11_QUERY_OCCLUSION)
// Creates the renderer's 64 occlusion queries and returns the result of the last call.
// static
int BSGraphics::CreateOcclusionQueries() {
    SKD_FN(141012ed0);
    int result = 0;
    for (int i = 0; i < kQueryCount; ++i) {
        QueryDescription description = {kOcclusion, 0};
        result = ((CreateQueryFunction)(*(Device**)&BSGraphics_pDevice)->vtbl->CreateQuery)((*(Device**)&BSGraphics_pDevice), &description, &g_BSGraphics_Renderer_Init_07b70_data[i]);
    }
    return result;
}

// sub_141015420  name: BSGraphics::CreateRenderTarget  // src: GUESS (confidence: medium) (copies 0x1C-byte descriptor into table at idx, then tail-calls manager creation with "RenderTarget" )
// sub_141015420 -- store render-target descriptor `idx` (0x1C bytes) in the renderer's target table and create it
// through the render-target manager DAT_143331f40 (sub_14100a590, tail call).
// static
long long BSGraphics::CreateRenderTarget(char* rtTable /* src: GUESS (medium) */, int idx /* src: GUESS (high) */, const int* desc /* src: GUESS (medium) */) {
    SKD_FN(141015420);
    memcpy(rtTable + 0x1cLL * idx, desc, 0x1c);
    return BSGraphics_Renderer_CreateRenderTarget(BSGraphics_gRenderer, idx, "RenderTarget", desc);
}

// sub_1410187b0  name: BSGraphics::CreateVertexBuffer  // src: GUESS (confidence: medium) (allocates 0x178-byte object, packs vertex data via scrap heap, locks and fills buffer)
// sub_1410187b0: allocates and initializes a 0x178-byte geometry/vertex buffer object via scrap heap packing
// static
void* BSGraphics::CreateVertexBuffer(unsigned int flags /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, long long srcData /* src: GUESS (low) */, unsigned int vertexCount /* src: GUESS (medium) */, float* verts /* src: GUESS (medium) */, long long firstTexCoords /* src: GUESS (medium) */, long long secondTexCoords /* src: GUESS (medium) */, long long norm /* src: GUESS (medium) */, long long tang /* src: GUESS (medium) */, long long bitangent /* src: GUESS (medium) */, long long clr /* src: GUESS (medium) */, long long weights /* src: GUESS (medium) */, long long boneIdx /* src: GUESS (medium) */, long long a14, long long a15, long long a16) {
    SKD_FN(1410187b0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)

    unsigned int size = 0;  // src: GUESS (medium)
    float* pVerts = verts;  // src: GUESS (medium)
    unsigned long long desc = BSGraphics_BuildVertexDescAndPackStreams(
        vertexCount, (NiPoint3*)pVerts, (const char*)firstTexCoords, (const char*)secondTexCoords, (const void*)norm, (const void*)tang, (const void*)bitangent, (const void*)clr, (const void*)weights, (const void*)boneIdx, (const void*)a14, (const void*)a15, (const void*)a16,
        nullptr, &size, nullptr, flags, nullptr, 0);

    unsigned int elemSize = (unsigned int)(desc >> 2) & 0x3C;  // src: GUESS (low)
    u64* buf = heap->Allocate(size, 8);  // src: GUESS (medium)

    Obj178* obj = new Obj178(desc, vertexCount, mode, elemSize * vertexCount);  // src: GUESS (medium)

    char* extra = LockAndGetBuffer_170((BSDynamicLines*)obj) + 0xC;  // src: GUESS (low)
    if ((flags & 1) == 0)
        extra = nullptr;

    BSGraphics_BuildVertexDescAndPackStreams(
        vertexCount, (NiPoint3*)pVerts, (const char*)firstTexCoords, (const char*)secondTexCoords, (const void*)norm, (const void*)tang, (const void*)bitangent, (const void*)clr, (const void*)weights, (const void*)boneIdx, (const void*)a14, (const void*)a15, (const void*)a16,
        buf, &size, nullptr, flags, extra, elemSize);

    ((Struct_1410187b0_obj*)obj)->lineShape = BSGraphics_Renderer_CreateDynamicLineShape(BSGraphics_gRenderer, buf, size, desc, vertexCount, srcData, mode * 2);
    BSDynamicLines_Unlock((BSDynamicLines*)obj);

    if (pVerts)
        NiBound_ComputeFromData(&((Struct_1410187b0_obj*)obj)->modelBound, vertexCount, pVerts);

    heap->Deallocate((u64)buf);
    return obj;
}

// sub_141019090  name: BSGraphics::PackFloatChannelToBytes  // src: GUESS (confidence: medium) (scales float channel to 0..255 bytes, writes with dst stride, optional index buffer)
// static
// body: MUDCRAB (unmapped/support/FreeFunction_1019090.cpp)
// static
void BSGraphics::PackFloatChannelToBytes(unsigned char* dst /* src: GUESS (medium) */, unsigned strideBytes /* src: GUESS (medium) */, float* samples /* src: GUESS (medium) */, unsigned byteStride /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */, float rangeMin /* src: GUESS (medium) */, float rangeMax /* src: GUESS (medium) */, unsigned short* indices /* src: GUESS (medium) */) {
    SKD_FN(141019090);
    const float scale = 255.0f / (rangeMax - rangeMin);  // src: GUESS (medium) normalise range to 0..255
    const unsigned floatStride = byteStride >> 2;  // src: GUESS (medium) byte stride converted to float units
    for (unsigned i = 0; i < count; ++i) {
        const unsigned index = indices ? indices[i] : i;
        *dst = (unsigned char)((samples[index * floatStride] - rangeMin) * scale);
        dst += strideBytes;
    }
}

// sub_141020650  name: BSGraphics::CalcSubresourceIndex  // src: GUESS (confidence: medium) (maps mip/item/slice to flat index over 1D/2D arrays and 3D mip volumes, returns ~0 when invalid; cal)
// sub_141020650: compute flat subresource/slice index for 1D/2D arrays (2, 3) and 3D mip volumes (4)
// static
uint64_t BSGraphics::CalcSubresourceIndex(void* self__p, u64 mip, u64 item, u64 slice) {
    SKD_FN(141020650);
    const Struct_141020650_self* self = (const Struct_141020650_self*)self__p;
    uint64_t mipLevels = (const uint64_t)self->mipLevels;
    if (mip < mipLevels) {
        switch ((const int)self->dimension) {
        case 2:
        case 3:
            if (slice == 0 && item < (const uint64_t)self->arraySize) {
                return item * mipLevels + mip;
            }
            break;
        case 4:
            if (item == 0) {
                uint64_t depth = (const uint64_t)self->depth;
                for (; mip != 0; --mip) {
                    item += depth;
                    depth = (depth > 1) ? (depth >> 1) : depth;
                }
                if (slice < depth) {
                    return item + slice;
                }
            }
            break;
        }
    }
    return ~0ULL;
}

// sub_14152ea20  name: BSGraphics::ProcessImageSpaceShaderQueue  // src: GUESS (confidence: medium) (renders imagespace shader via sub_141564e30, sets render targets, then drains refcounted queue at DA)
// sub_14152ea20: draws the lens flares: that of the sun and those of the lights that are on the list. How much of their sources can be seen is measured
// on the graphics card, over four frames. (Switched on and off by the setting bLensFlare:ImageSpace.)
// locals: src: GUESS (confidence: high) (named from their use)
// static
void BSGraphics::ProcessImageSpaceShaderQueue(NiCamera* camera /* src: GUESS (high) */) {
    SKD_FN(14152ea20);
    if (!bLensFlare_ImageSpace) return;
    FlareEffect* const flare = Flare();
    if (flare->isNew) SetUp(flare);
    sub_14152eeb0((NiAVObject*)camera);
    if (g_BSShaderAccumulator_SelectActiveLights_count) {
        MeasureVisibility(flare);
        DrawFlares(camera, flare);
        g_BSGraphics_ProcessImageSpaceShaderQueue_int = g_BSGraphics_ProcessImageSpaceShaderQueue_int + 1 > 3 ? 0 : g_BSGraphics_ProcessImageSpaceShaderQueue_int + 1;
    }
    EmptyList();
}

// sub_141530c50  name: BSGraphics::GetVolumetricLightingDefaults  // src: GUESS (confidence: medium) (static record filled once from the fVolumetricLighting...:Display settings)
// Returns the volumetric lighting parameters that apply when a weather has none of its own. The first call takes them
// from the settings; the colour stays as the program file has it.
// static
void* BSGraphics::GetVolumetricLightingDefaults() {
    SKD_FN(141530c50);
    InitStaticOnce(&BSGraphics_GetVolumetricLightingDefaults_guard, [] {
        VolumetricLighting& lighting = BSGraphics_GetVolumetricLightingDefaults_static_float;
        lighting.intensity = fVolumetricLightingIntensity_Display;
        lighting.customColorContribution = fVolumetricLightingCustomColorContribution_Display;
        lighting.densityContribution = fVolumetricLightingDensityContribution_Display;
        lighting.densityScale = fVolumetricLightingDensityScale_Display;
        lighting.windSpeedScale = fVolumetricLightingWindSpeedScale_Display;
        lighting.windFallingSpeed = fVolumetricLightingWindFallingSpeed_Display;
        lighting.phaseContribution = fVolumetricLightingPhaseContribution_Display;
        lighting.phaseScattering = fVolumetricLightingPhaseScattering_Display;
        lighting.rangeFactor = fVolumetricLightingRangeFactor_Display;
        lighting.unk30 = g_BSVolumetricLightingEffect_Initialize_double;
        crt_atexit(EmptyFunction_c2ca0);
    });
    return &BSGraphics_GetVolumetricLightingDefaults_static_float;
}

// sub_1415312d0  name: BSGraphics::VolumetricLightingNoiseBlur  // src: GUESS (confidence: medium) (VOLUMETRIC_LIGHTING_NOISE target, noise pass, ping-pong blur)
// sub_1415312d0 -- volumetric-lighting noise/blur passes. v5 = (a3 && DAT_1420d7128) || DAT_14343635e; toggles two
// state bytes; lazily creates the "VOLUMETRIC_LIGHTING_NOISE" render target (stored at a1+0x60); unless v5 it runs the
// noise pass and then a ping-pong blur loop over a1+0x38 steps.
// static
int BSGraphics::VolumetricLightingNoiseBlur(Struct_1415312d0* self /* src: GUESS (medium) */, NiCamera* ctx /* src: GUESS (low) */, char enableNoise /* src: GUESS (medium) */) {
    SKD_FN(1415312d0);
    bool skipPasses = (enableNoise && bVolumetricLightingDisableInterior_Display) || g_MapMenu_ProcessMessage_flag;  // src: GUESS (medium)
    char noiseFlag = skipPasses ^ 1;  // src: GUESS (medium)
    *(char*)&ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting->_refCount = noiseFlag;
    *(char*)&ImageSpaceManager_pInstance->BSImagespaceShaderISVolumetricLightingBlurHCS->vertexShaders.sentinel = noiseFlag;

    if (!self->noiseTexture) {
        BSGraphics_Create3DTexture(BSGraphics_gRenderer, 2, "VOLUMETRIC_LIGHTING_NOISE", iVolumetricLightingNoiseTextureWidth_Display, iVolumetricLightingNoiseTextureHeight_Display,
                                   iVolumetricLightingNoiseTextureDepth_Display, 0, 0x3d);
        *(char**)&self->noiseTexture = g_BSGraphics_VolumetricLightingNoiseBlur_data_3;
        BSGraphics_DispatchVolumetricLightingCompute(ImageSpaceManager_pInstance->BSImagespaceShaderISPerlinNoiseCS, g_BSGraphics_VolumetricLightingNoiseBlur_data_3, iVolumetricLightingNoiseTextureWidth_Display, iVolumetricLightingNoiseTextureHeight_Display,
                                                     iVolumetricLightingNoiseTextureDepth_Display);
    }
    if (skipPasses)
        return (int)(long long)ImageSpaceManager_pInstance;

    ((Struct_ImageSpaceManager_BSImagespaceShaderISCompositeVolumetricLighting*)ImageSpaceManager_pInstance->BSImagespaceShaderISCompositeVolumetricLighting)->unk18 = 1;
    if (g_FunctionSetVolumetricLightingParameters_Execute_flag) {
        float paramValue = self->rangeFactor;  // src: GUESS (low)
        for (int k = 0; k < 12; ++k)
            ((float*)self)[k] = g_BSShaderManager_Initialize_float_4[k];
        float cmpValue = g_BSShaderManager_Initialize_float_4[11];  // src: GUESS (low)
        if (paramValue < cmpValue || paramValue > cmpValue) {
            BSGraphics_FillVolumetricLightingNoise(self, self->unk40, self->unk78);
            BSGraphics_FillVolumetricLightingNoise(self, self->unk48, self->depthRangeBuffer);
        }
    }
    ((void (*)(void* unused, int a2, int a3, int a4))BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget)(BSGraphics_gRenderTargetManager, -1, 3, 0);
    BSGraphics_VolumetricLightingUpdateConstants(self, ctx);
    *(char**)&self->lightingTexture = g_BSGraphics_VolumetricLightingNoiseBlur_data;
    BSGraphics_Renderer_CSSetBufferUAV(BSGraphics_gRenderer, 0, g_BSGraphics_VolumetricLightingNoiseBlur_data);
    *(char**)&self->swapLightingTexture = g_BSGraphics_VolumetricLightingNoiseBlur_data_2;
    BSGraphics_Renderer_CSSetBufferUAV(BSGraphics_gRenderer, 1, g_BSGraphics_VolumetricLightingNoiseBlur_data_2);
    BSGraphics_UpdateCachedShaderConstant(BSGraphics_gRenderer, 0, 2);
    BSGraphics_UpdateCachedShaderConstant(BSGraphics_gRenderer, 1, 3);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 0, 0, 0);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 1, 0, 1);
    sub_14100f760(BSGraphics_gRenderer, 2, (BSGraphicsMappedResource*)self->depthRangeBuffer);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 2, 0, 1);
    BSGraphics_Renderer_CSSetBufferSRV(BSGraphics_gRenderer, 3, (void*)self->noiseTexture);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 3, 5, 1);
    BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, g_BSGraphics_pConstants, 0x180);
    {
        char* target = (char*)self->unk50;  // src: GUESS (medium)
        unsigned width = self->volumeWidth >> 5;  // src: GUESS (medium)
        unsigned height = self->volumeHeight >> 5;  // src: GUESS (medium)
        vdraw(target, width, height, self->volumeDepth);
    }
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, 0);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 1, 0);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 2, 0);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 3, 0);
    BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 1, 0);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 0, 0, 0);
    BSGraphics_State_FlushDeferredState(1);
    // ping-pong blur: each iteration handles two steps (i and i+1), swapping the two blur targets
    for (unsigned step = 1; step < self->volumeDepth; step += 2) {
        g_BSGraphics_VolumetricLightingNoiseBlur_int = step;
        BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, g_BSGraphics_float, 0x14);
        BSGraphics_Renderer_CSSetBufferUAV(BSGraphics_gRenderer, 0, (void*)self->swapLightingTexture);
        BSGraphics_Renderer_CSSetBufferSRV(BSGraphics_gRenderer, 0, (void*)self->lightingTexture);
        vdraw((char*)self->unk58, self->volumeWidth >> 5, self->volumeHeight >> 5, 1);
        BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, 0);
        BSGraphics_State_FlushDeferredState(1);
        g_BSGraphics_VolumetricLightingNoiseBlur_int = step + 1;
        BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, g_BSGraphics_float, 0x14);
        BSGraphics_Renderer_CSSetBufferSRV(BSGraphics_gRenderer, 0, (void*)self->swapLightingTexture);
        BSGraphics_Renderer_CSSetBufferUAV(BSGraphics_gRenderer, 0, (void*)self->lightingTexture);
        vdraw((char*)self->unk58, self->volumeWidth >> 5, self->volumeHeight >> 5, 1);
        BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, 0);
        BSGraphics_State_FlushDeferredState(1);
    }
    return BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 0, 0);
}

// sub_141532730  name: BSGraphics::FillVolumetricLightingNoise  // src: GUESS (confidence: medium) (fills a 0x1000-float buffer via generatori*step, self+0x2c; called by VolumetricLightingNoiseBlur)
// Fills a 0x1000-float buffer by calling a2(i*step, *(a1+0x2c)) per slot, then calls sub_14100e4d0.
// static
void BSGraphics::FillVolumetricLightingNoise(Struct_1415312d0* self /* src: GUESS (medium) */, float (*generator)(float, float) /* src: GUESS (medium) */, BSGraphicsMappedResource* handle /* src: GUESS (low) */) {
    SKD_FN(141532730);
    float accum = 0.0f;  // src: GUESS (high) running sample coordinate
    float* buffer;  // src: GUESS (high) output array filled by sub_14100e480
    if (BSGraphics_MapResource(BSGraphics_gRenderer, handle, 4u, &buffer)) {
        if (buffer) {
            size_t remaining = 0x1000;  // src: GUESS (high) slot count
            // Each slot: generator(sample coordinate, self+0x2c value); coordinate advances by a fixed step.
            do {
                *buffer = generator(accum * kFloat_0p0002441406, self->rangeFactor);
                accum = accum + kFloat_1_copy10;
                ++buffer;
                --remaining;
            } while (remaining);
        }
    }
    sub_14100e4d0(BSGraphics_gRenderer, handle);
}

// sub_141537460  name: BSGraphics::UpdateCameraState  // src: GUESS (confidence: medium) (calls NiCamera::SetPerspectiveFrustum, then copies camera offsets and block data into the camera and)
// Camera/viewport state refresh: caches a negated float triple, calls the camera setup, copies results into object fields.
// NiCamera::SetPerspectiveFrustum is the callee sub_140ef17a0 (known name, comment only).
// static
void BSGraphics::UpdateCameraState() {
    SKD_FN(141537460);
    NiAVObject* viewState = g_pSceneGraph_2->camera;  // src: GUESS (medium) (object at +0x128 of global)
    if (g_BSGraphics_UpdateCameraState_int < g_BSGraphics_Renderer_End_count) {
        g_BSGraphics_UpdateCameraState_float_8 = g_BSGraphics_UpdateCameraState_float_5;
        g_BSGraphics_UpdateCameraState_float_9 = g_BSGraphics_UpdateCameraState_float_6;
        g_BSGraphics_UpdateCameraState_float_10 = g_BSGraphics_UpdateCameraState_float_7;
        g_BSGraphics_UpdateCameraState_int = g_BSGraphics_Renderer_End_count;
    }
    NiCamera* camera = (NiCamera*)g_pNiCamera_2;  // src: GUESS (medium) (passed as cam to SetPerspectiveFrustum)
    __m128 signMask = _mm_load_ss(&kMask_AllS_copy3);  // src: GUESS (medium) (sign mask used for negation)
    _mm_store_ss(&g_BSGraphics_UpdateCameraState_float_5, _mm_xor_ps(_mm_load_ss((float*)&g_pBSFadeNode_2->world.translate), signMask));
    _mm_store_ss(&g_BSGraphics_UpdateCameraState_float_6, _mm_xor_ps(_mm_load_ss(&g_pBSFadeNode_2->world.translate.y), signMask));
    _mm_store_ss(&g_BSGraphics_UpdateCameraState_float_7, _mm_xor_ps(_mm_load_ss(&g_pBSFadeNode_2->world.translate.z), signMask));
    float farZ = g_pSceneGraph_2->GetFarDistance();  // src: GUESS (medium) (far plane from vtbl call)
    camera->SetPerspectiveFrustum(g_fCameraFOV + g_BSGraphics_UpdateCameraState_float_4, fNear1stPersonDistance_Display, farZ, g_BSGraphics_Renderer_Init_07b70_int_33, g_BSGraphics_Renderer_Init_07b70_int_34, false, false, kFloat_80);
    NiAVObject* cameraData = (NiAVObject*)g_pNiCamera_2;  // src: GUESS (medium) (same global as camera)
    int savedInt = *(int*)&viewState->world.rotate.entry[2][2];  // src: GUESS (low) (int copied through)
    float offX = g_BSShaderManager_RenderShadowAndFirstPersonPass_float + g_BSGraphics_UpdateCameraState_float_5;  // src: GUESS (low) (base plus negated offset)
    float offY = g_BSShaderManager_RenderShadowAndFirstPersonPass_float_2 + g_BSGraphics_UpdateCameraState_float_6;  // src: GUESS (low) (base plus negated offset)
    float offZ = g_BSShaderManager_RenderShadowAndFirstPersonPass_float_3 + g_BSGraphics_UpdateCameraState_float_7;  // src: GUESS (low) (base plus negated offset)
    __m128 block0 = _mm_loadu_ps((float*)&viewState->world);  // src: GUESS (low) (16-byte block copy)
    __m128 block1 = _mm_loadu_ps(&viewState->world.rotate.entry[1][1]);  // src: GUESS (low) (16-byte block copy)
    cameraData->world.translate.x = offX;
    cameraData->world.translate.y = offY;
    cameraData->world.translate.z = offZ;
    cameraData = (NiAVObject*)g_pNiCamera_2;
    _mm_storeu_ps((float*)&cameraData->world, block0);
    _mm_storeu_ps(&cameraData->world.rotate.entry[1][1], block1);
    *(int*)&cameraData->world.rotate.entry[2][2] = savedInt;
    g_pBSFadeNode_2->AccumulateOffsetScale(&g_BSGraphics_UpdateCameraState_float_5, &g_BSGraphics_UpdateCameraState_float_8);
    Struct_141537460_camSrc* camSrc = (Struct_141537460_camSrc*)g_pNiCamera_2;  // src: GUESS (medium) (source of copy into rendererState)
    ShadowSceneNode* rendererState = g_pMainShadowSceneNode;  // src: GUESS (medium) (destination of first copy)
    *(u32*)&rendererState->cameraPos.x = camSrc->posX;
    *(u32*)&rendererState->cameraPos.y = camSrc->posY;
    *(u32*)&rendererState->cameraPos.z = camSrc->posZ;
    Struct_141537460_camSrc* camSrc2 = (Struct_141537460_camSrc*)g_pNiCamera_2;  // src: GUESS (medium) (source of copy into otherState)
    BSShaderAccumulator* otherState = g_pBSShaderAccumulator_4;  // src: GUESS (low) (destination of second copy)
    *(u32*)&otherState->eyePosition.x = camSrc2->posX;
    *(u32*)&otherState->eyePosition.y = camSrc2->posY;
    *(u32*)&otherState->eyePosition.z = camSrc2->posZ;
    rendererState = g_pMainShadowSceneNode;
    rendererState->lightingOffset.x = g_BSGraphics_UpdateCameraState_float_5;
    rendererState->lightingOffset.y = g_BSGraphics_UpdateCameraState_float_6;
    rendererState->lightingOffset.z = g_BSGraphics_UpdateCameraState_float_7;
}

// sub_1415377f0  name: BSGraphics::UpdateCameraProjection  // src: GUESS (confidence: medium) (solves far plane from near/far, calls NiCamera::SetPerspectiveFrustum, then updates a clamped vector)
// static
void BSGraphics::UpdateCameraProjection() {
    SKD_FN(1415377f0);
    if (g_Main_DrawWorldStandard_flag_2 || !g_BSShaderManager_RenderShadowAndFirstPersonPass_flag) {
        if (g_pSceneGraph_2) {
            if (g_ToggleDepthShift_Execute_flag) {
                BSSceneGraph* obj = g_pSceneGraph_2;  // src: GUESS (medium) (global scene graph pointer)
                NiCamera* camera = obj->camera;
                g_BSGraphics_float_2 = obj->GetFarDistance();
                float nearDist = obj->GetNearDistance();  // src: GUESS (medium) (value stored to DAT_143436054)
                g_BSGraphics_UpdateCameraProjection_float = nearDist;
                float nearFar = nearDist * g_BSGraphics_float_2;  // src: GUESS (low) (near*far product)
                float denom = (nearDist - g_BSGraphics_float_2) * kFloat_1p000002 + g_BSGraphics_float_2;  // src: GUESS (low) (solve denominator)
                float farPlane = nearFar / denom;  // src: GUESS (medium) (far plane solved from near/far)
                float fov = obj->cameraFOV;  // src: GUESS (medium) (camera FOV field passed to setter)
                float nearPlane = obj->GetNearDistance();  // src: GUESS (medium) (near plane passed to setter)
                camera->SetPerspectiveFrustum(fov, nearPlane, farPlane, (*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_int_33), (*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_int_34), false, false, kFloat_80);
                char tmp[8];  // src: GUESS (low) (scratch output buffer)
                Struct_1415377f0_result* result = (Struct_1415377f0_result*)sub_14101d730(g_BSGraphics_ShadowSampleSet, tmp);  // src: GUESS (low) (returned pointer to two floats)
                g_BSGraphics_float_3 = result->minDepth;
                g_BSGraphics_float_4 = result->maxDepth;
                float clampedY = fminf(result->maxDepth, kFloat_0p999998);  // src: GUESS (medium) (clamped second component)
                BSGraphics_State_SetViewDepthRange(g_BSGraphics_ShadowSampleSet, g_BSGraphics_float_3, clampedY);
            }
        }
    }
}

// sub_141537950  name: BSGraphics::RefreshCameraViewport  // src: GUESS (confidence: medium) (camera/viewport refresh; sets perspective frustum from scene graph camera)
// Camera/viewport refresh: calls vfunc 0x1f8 on the active object, then sub_140ef17a0 and sub_14101d5d0.
// static
void BSGraphics::RefreshCameraViewport() {
    SKD_FN(141537950);
    if (g_Main_DrawWorldStandard_flag_2 || !g_BSShaderManager_RenderShadowAndFirstPersonPass_flag) {
        BSSceneGraph* sceneGraph = g_pSceneGraph_2;  // src: GUESS (medium)
        if (sceneGraph && g_ToggleDepthShift_Execute_flag) {
            NiCamera* camera = sceneGraph->camera;  // src: GUESS (high)
            float fov = sceneGraph->cameraFOV;  // src: GUESS (medium)
            float nearDistance = sceneGraph->GetNearDistance();  // src: GUESS (high)
            camera->SetPerspectiveFrustum(fov, nearDistance, g_BSGraphics_float_2, (*(unsigned*)&g_BSGraphics_Renderer_Init_07b70_int_33), (*(unsigned*)&g_BSGraphics_Renderer_Init_07b70_int_34), false, false, kFloat_80);
            BSGraphics_State_SetViewDepthRange(g_BSGraphics_ShadowSampleSet, g_BSGraphics_float_3, g_BSGraphics_float_4);
        }
    }
}

// sub_14153df60  name: BSGraphics::ExecuteImagespacePass  // src: GUESS (confidence: medium) (binds RT slots and shader textures, calls BSImagespaceShader::Render, then unbinds and resolves via )
// Draws the light that hangs in the air (Community Shaders, GPL-3.0: ISApplyVolumetricLighting.hlsl), mixed with what it was in the last frame, to `target`.
// Returns the number of the render target that holds the light now. locals: src: GUESS (confidence: high) (named from their use)
// static
int BSGraphics::ExecuteImagespacePass(void* effect__p, int lastFrameTarget, int target) {
    SKD_FN(14153df60);
    VolumetricLighting_14153df60* effect = (VolumetricLighting_14153df60*)effect__p;
    using namespace volumetric_lighting;
    if (!effect->isOn) return lastFrameTarget;
    SetTarget(target);
    SetDepthInput(kDepthSlot, GetDepthStencilTarget_MAIN());
    SetInput(kPreviousFrameSlot, rendertargets::ViewOfTarget(lastFrameTarget));
    SetInput(kLightSlot, g_BSGraphics_ExecuteImagespacePass_qword);
    SetInput(kRepartitionSlot, ViewOf(((const Settings*)BSGraphics_GetVolumetricLightingDefaults())->repartition));
    SetInput(kNoiseSlot, ViewOf((const Texture*)g_pNiSourceTexture_13->rendererTexture), kWrap, kNearest);
    SetInput(kMotionSlot, g_ImageSpaceEffectDepthOfField_Render_3e620_qword);
    SetDepthInput(kPreviousDepthSlot, (int)Return1_157a0());

    const Settings* const settings = (const Settings*)BSGraphics_GetVolumetricLightingDefaults();
    const float intensity = ((const Settings*)BSGraphics_GetVolumetricLightingDefaults())->intensity / (float)settings->numSteps;
    const float lastFrameFactor = effect->isFirstFrame ? 0.0f : GetVLTemporalAccumulationFactor();
    float parameters[4] = {intensity, lastFrameFactor, 0.0f, 0.0f};  // g_IntensityX_TemporalY
    sub_14158ac80((BSImagespaceShaderISApplyVolumetricLighting*)effect->shader, parameters);
    BSImagespaceShader_Render_65090((char*)effect->shader, nullptr);

    renderstate::SetTexture(kDepthSlot, 0);
    renderstate::SetTexture(kPreviousFrameSlot, 0);
    renderstate::SetTexture(kMotionSlot, 0);
    SetTarget(rendertargets::kNoTarget);
    const int previousDepth = (int)Return1_157a0(), depth = GetDepthStencilTarget_MAIN();
    CopyTexture(rendertargets::Data()->depthStencilTargets[previousDepth].texture, rendertargets::Data()->depthStencilTargets[depth].texture);
    effect->isFirstFrame = false;
    return target;
}

// sub_1415416a0  name: BSGraphics::DispatchVolumetricLightingCompute  // src: GUESS (confidence: medium) (uploads size vector to constant buffer, dispatches via vtable with sizes >>5 32-thread groups, reset)
// Fills a 4-float vector {a3,a4,a5,0} into global, calls sub_141010570/f6e0, vcall on *a1 with >>5 args, then f660/a050.
// static
void BSGraphics::DispatchVolumetricLightingCompute(void* ppTarget__p, Struct_14100f6e0* ctx /* src: GUESS (low) */, unsigned int sizeX /* src: GUESS (low) */, unsigned int sizeY /* src: GUESS (low) */, unsigned int sizeZ /* src: GUESS (low) */) {
    SKD_FN(1415416a0);
    Struct_1415416a0_ppTarget* ppTarget /* src: GUESS (medium) */ = (Struct_1415416a0_ppTarget*)ppTarget__p;
    float vec4[4];  // src: GUESS (medium) 4-float vector {x,y,z,0}
    vec4[0] = sizeX;
    vec4[1] = sizeY;
    vec4[3] = 0.0f;
    vec4[2] = sizeZ;
    BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, vec4, 0x10u);
    BSGraphics_Renderer_CSSetBufferUAV(BSGraphics_gRenderer, 0, ctx);
    BSImagespaceShader* target = (BSImagespaceShader*)ppTarget->shader;  // src: GUESS (medium) object whose vtable is dispatched
    // vtable slot 0x60: dispatch with X/Y sizes scaled down by 32 (32-thread groups)
    target->DispatchComputeShader(sizeX >> 5, sizeY >> 5, sizeZ);
    ((void (*)(void* self, unsigned int flag, void* x))BSGraphics_Renderer_CSSetStructuredBufferUAV)(BSGraphics_gRenderer, 0, 0);
    BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
}

// sub_1415455c0  name: BSGraphics::ComputeJitterConstants  // src: GUESS (confidence: medium) (fills six float4 jitter and screen-size constants, writes 1/W, 1/H and snapped scales into self, ret)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415455c0: fills six float4 of screen/jitter constants for render-target mode a3 (table of
// 7-dword rows at 0x143335600, width/height first) and the sub-pixel offsets (a4, a5): inverse
// size, snapped scale, half offsets, bilinear weights of the four neighbouring texels (normalised
// with a Newton-refined reciprocal), sign terms and a few globals. Also latches 1/W, 1/H and the
// snapped scales into a1 (+0x1c/+0x20/+0x24/+0x28). Returns the pointer at 0x1433d3d28.
// static
RenderViewState* BSGraphics::ComputeJitterConstants(Struct_14101e4e0* self /* src: GUESS (low) */, void* out__p, int mode /* src: GUESS (medium) */, float jitterX /* src: GUESS (medium) */, float jitterY /* src: GUESS (medium) */) {
    SKD_FN(1415455c0);
    __m128* out /* src: GUESS (medium) */ = (__m128*)out__p;
    float one = 1.0f;  // src: GUESS (high)
    s64 rowIdx = 7ll * mode;  // src: GUESS (high) row stride of 7 dwords
    float width = (float)(long long)((unsigned*)BSGraphics_gRenderTargetManager)[rowIdx];  // src: GUESS (medium)
    float invW = 1.0f / width;  // src: GUESS (high)
    float height = (float)(long long)((unsigned*)BSGraphics_gRenderTargetManager)[rowIdx + 1];  // src: GUESS (medium)
    float invH = 1.0f / height;  // src: GUESS (high)

    float signX = (ceilf(jitterX) <= 0.5f) ? 1.0f : -1.0f;  // src: GUESS (medium)
    float signY = -1.0f;  // src: GUESS (medium)
    if (ceilf(jitterY) <= 0.5f)
        signY = 1.0f;
    float halfX = jitterX * 0.5f;  // src: GUESS (medium)
    float scaledHalfY = (float)(long long)((unsigned*)BSGraphics_gRenderTargetManager)[rowIdx + 1] * (jitterY * 0.5f);  // src: GUESS (medium)
    float k = g_ConfigureTAA_Execute_float;  // src: GUESS (medium)
    float texX0 = ((width * (jitterX * 0.5f)) * k) * 0.5f;  // src: GUESS (low)
    float texY0 = (k * scaledHalfY) * 0.5f;  // src: GUESS (low)
    float yPre = scaledHalfY + signY;  // src: GUESS (low)
    float texY1 = (k * yPre) * 0.5f;  // src: GUESS (low)
    float texX1 = (((width * (jitterX * 0.5f)) + signX) * k) * 0.5f;  // src: GUESS (low)

    // bilinear weights of the four neighbouring texels
    float weightNearNear = tri(texY0) * tri(texX0);  // src: GUESS (medium)
    float weightFarNear = tri(texY1) * tri(texX0);  // src: GUESS (medium)
    float weightNearFar = tri(texY0) * tri(texX1);  // src: GUESS (medium)
    float weightFarFar = tri(texY1) * tri(texX1);  // src: GUESS (medium)
    float sum = ((weightNearNear + weightFarNear) + weightNearFar) + weightFarFar;  // src: GUESS (medium)

    // normalise with a Newton-refined reciprocal of the weight sum
    __m128 vsum = _mm_set1_ps(sum);  // src: GUESS (medium)
    __m128 r = _mm_rcp_ps(vsum);  // src: GUESS (medium)
    __m128 rcpCorrection = _mm_mul_ps(_mm_mul_ps(r, r), vsum);  // src: GUESS (medium)
    __m128 weights = _mm_mul_ps(_mm_set_ps(weightFarFar, weightNearFar, weightFarNear, weightNearNear), _mm_sub_ps(_mm_add_ps(r, r), rcpCorrection));  // src: GUESS (medium)

    float scaleX = g_DynamicResolution_Execute_int ? one : g_DynamicResolution_Execute_float;  // src: GUESS (low)
    float snapW = (float)(int)(width * scaleX) * invW;  // src: GUESS (medium)
    float scaleY = g_DynamicResolution_Execute_int ? one : g_DynamicResolution_Execute_float_2;  // src: GUESS (low)
    float scaledHeight = height * scaleY;  // src: GUESS (low)
    float snapH = (float)(int)scaledHeight * invH;  // src: GUESS (medium)

    out[0] = _mm_set_ps(snapH, snapW, invH, invW);
    out[1] = _mm_set_ps(0.0f, 0.0f, jitterY * 0.5f, halfX);
    out[2] = weights;
    out[3] = _mm_set_ps(0.0f, 0.0f, signY * invH, signX * invW);
    out[4] = _mm_set_ps(g_ConfigureTAA_Execute_float_5, g_ConfigureTAA_Execute_float_4, g_ConfigureTAA_Execute_float_3, g_ConfigureTAA_Execute_float_2);

    float flag = 1.0f;  // src: GUESS (low)
    if (!((Struct_1415455c0_DAT_14219e5c0*)UI_pInstance)->numPausesGame)
        flag = 0.0f;
    NiCamera* result = g_pNiCamera;  // src: GUESS (medium)
    out[5] = _mm_set_ps(fTAAEffectThreshold_Display, flag, result->viewFrustum.fFar, result->viewFrustum.fNear);

    // latch inverse size and snapped scales into the caller's object
    self->texelWidth = invW;
    self->texelHeight = invH;
    self->resolutionScaleY = snapH;
    self->resolutionScaleX = snapW;
    return (RenderViewState*)result;
}

// sub_141555990  name: BSGraphics::GetThreadRenderContext  // src: GUESS (confidence: medium) (TLS context index scaling into per-context array)
// Renderer: this thread's render-context slot -- DAT_143436680 is an array of 0x28-byte per-context
// records indexed by the thread's context index (TLS +0x9f4).
// static
BSSpinLockState* BSGraphics::GetThreadRenderContext() {
    SKD_FN(141555990);
    return (BSSpinLockState*)&((Struct_141555990_DAT_143436680_el*)g_BSGraphics_GetThreadRenderContext_data)[tls_renderContextIndex];
}
