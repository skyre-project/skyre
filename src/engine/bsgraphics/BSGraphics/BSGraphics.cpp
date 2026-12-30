// BSGraphics: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics.h
#include "types/BSGraphics.h"
#include "d3d11_slots.h"
#include <stdint.h>
#include "public_slots.h"
#include <windows.h>
#include "types/Struct_14100e750.h"
#include <stddef.h>
#include <intrin.h>
#include <string.h>
#include "crt_static_once.h"
#include "ni_math.h"
#include "types/BSShadowDirectionalLight.h"
#include "types/NiCamera.h"
#include "types/ShadowSceneNode.h"
#include "types/Struct_1415312d0.h"
#include "global_names.h"  // global names
#include "bs_render_state.h"
#include "types/UI.h"
#include "types/BSGraphics__RenderTargetProperties.h"

namespace {
// Struct_ViewOfTarget_RaceSexMenu_spFaceTintTexture: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ViewOfTarget_RaceSexMenu_spFaceTintTexture {
    unsigned char _pad_0[0xA58];
    unsigned char unkA58[0x8];  // A58
};
}

namespace {
// Struct_ViewOfDepth_RaceSexMenu_spFaceTintTexture: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ViewOfDepth_RaceSexMenu_spFaceTintTexture {
    unsigned char _pad_0[0x2018];
    unsigned char unk2018[0x8];  // 2018
};
}

namespace {
// Struct_141012480_entryOffset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141012480_entryOffset {
    unsigned char _pad_0[0x60];
    void* swapChain;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    long long unk70;  // 70
};
}
namespace {
// Struct_141011750_shader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141011750_shader {
    unsigned char _pad_0[0x10];
    unsigned int byteCodeSize;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x54];
    unsigned char byteCode[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141011750_shader) == 0x70, "Struct_141011750_shader layout");
}
extern "C" char* DAT_1420cff48;
extern "C" void* DAT_143330190;
namespace {
struct InputElementDesc {  // D3D11_INPUT_ELEMENT_DESC (0x20 bytes)
    const char* SemanticName;
    unsigned int SemanticIndex;
    unsigned int Format;  // DXGI_FORMAT
    unsigned int InputSlot;
    unsigned int AlignedByteOffset;
    unsigned int InputSlotClass;  // 0 per-vertex, 1 per-instance
    unsigned int InstanceDataStepRate;
};
static_assert(sizeof(InputElementDesc) == 0x20, "D3D11_INPUT_ELEMENT_DESC");

// 0 when the stream-0 bit is set, else 1 when the stream-1 bit is set, else -1 (attribute absent).
inline int stream_of(uint64_t desc /* src: GUESS (medium) */,
                     uint64_t bit0 /* src: GUESS (high) */,
                     uint64_t bit1 /* src: GUESS (high) */) {
    if (desc & bit0) return 0;
    if (desc & bit1) return 1;
    return -1;
}

inline void put(InputElementDesc* d /* src: GUESS (medium) */,
                unsigned int& n /* src: GUESS (medium) */,
                const char* name /* src: GUESS (medium) */,
                unsigned int index /* src: GUESS (medium) */,
                unsigned int fmt /* src: GUESS (medium) */,
                unsigned int slot /* src: GUESS (medium) */,
                unsigned int offset /* src: GUESS (medium) */,
                unsigned int cls /* src: GUESS (medium) */) {
    InputElementDesc& e = d[n++];
    e.SemanticName = name;
    e.SemanticIndex = index;
    e.Format = fmt;
    e.InputSlot = slot;
    e.AlignedByteOffset = offset;
    e.InputSlotClass = cls;
    e.InstanceDataStepRate = cls;
}
}
extern "C" long long DAT_143330188;
extern "C" char DAT_141a74388[];
extern "C" char DAT_143335600[];
extern "C" unsigned DAT_1433363c4;
extern "C" unsigned DAT_1433363c8;
extern "C" unsigned DAT_1433363cc;
extern "C" unsigned DAT_1433363d0;
extern "C" void BSGraphics_RenderTargetManager_SetFrameBufferProperties(void* p, const void* q);  // 141015400
struct MemoryManager;
namespace {
// Struct_141012f80_firstImage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141012f80_firstImage {
    unsigned long long width;           // 00  src: GUESS (medium)
    unsigned long long height;           // 08  src: GUESS (medium)
    unsigned int format;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141012f80_firstImage) == 0x18, "Struct_141012f80_firstImage layout");
}
extern "C" __declspec(dllimport) size_t mbstowcs(wchar_t* dst, const char* src, size_t maxCount);
extern "C" void* DirectX_GetWICCodec(int codec);  // 1410207e0
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" void* DirectX_ScratchImage_GetImage(const void* p, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930
extern "C" int DirectX_SaveToDDSFile(const void* a1, unsigned long long a2, void* a3, int a4, const void* a5);  // 141022a10
extern "C" long long DirectX_SaveToTGAFile(void* img, const void* path);  // 141025300
extern "C" unsigned int DirectX_SaveToWICFile_26a80(void* a1, unsigned int a2, void* a3, void* a4);  // 141026a80
extern "C" int DirectX_CaptureTexture(void* device, void* context, void* srcResource, void* outImage);  // 141029fd0
// 141029fd0
namespace {

struct TexMetadata {
    size_t width;
    size_t height;
    size_t depth;
    size_t arraySize;
    size_t mipLevels;
    uint32_t miscFlags;
    uint32_t format;
    uint64_t dimension;
};

struct ScratchImage {
    size_t nimages;
    size_t size;
    TexMetadata metadata;
    void* image;
    void* memory;

    __forceinline ScratchImage() : nimages(0), size(0), image(nullptr), memory(nullptr) {}
    __forceinline ~ScratchImage() {
        DirectX_ScratchImage_Release((MemoryManager*)this);
    }
};

}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
namespace {
// Struct_14102b6c0_DAT_143330188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14102b6c0_DAT_143330188 {
    unsigned char _pad_0[0x38];
    void* device;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14102b6c0_DAT_143330188) == 0x40, "Struct_14102b6c0_DAT_143330188 layout");
}
extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent(void);
extern "C" __declspec(dllimport) void __stdcall DebugBreak(void);
extern "C" void* DAT_1433309b0[2][3][12][2];
namespace {
struct Desc {
    int mode0;                          // +0x00
    int mode1;                          // +0x04
    int one;                            // +0x08
    int bias;                           // +0x0C
    float minv;                         // +0x10
    float fbias;                        // +0x14
    int one2;                           // +0x18
    int flag;                           // +0x1C
    long long zero;                     // +0x20
};
typedef long (*CreateFn)(void* self, Desc* desc, void** out);
}
#define BOOTH_ASSERT_FAIL() \
    do { \
        if (IsDebuggerPresent() == 1) \
            DebugBreak(); \
    } while (0)
typedef long long (*VFn)(void*);
extern "C" char DAT_143330e30[];
extern "C" char DAT_143330230[];
extern "C" char DAT_143331990[];
struct NiCamera;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" int DAT_1420d6d00;
extern "C" float DAT_14331c458;
extern "C" float DAT_1420cff5c;
extern "C" char DAT_1433363a0[];
extern "C" char DAT_143435db0[];
extern "C" char DAT_143435f30[];
extern "C" char DAT_143435fa0[];
extern "C" float DAT_1433d3d20;
extern "C" float DAT_1420d6818;
extern "C" float DAT_143275608;
extern "C" char* BSGraphics_State_FindCameraDataCache(char* self, NiCamera* key, char flag);  // 14101ccb0
extern "C" void* D3DXMatrixTranspose_a9c78(void* out, const void* in);  // 1415a9c78
extern "C" void* D3DXMatrixInverse(void* out, float* det, const void* in);  // 1415a9c72
extern "C" __m128 sincosf_a8050(float x, float unused1, float unused2);  // 1415a8050
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
// 1401d6e40
namespace {

using namespace ni_math;

struct FogSettings {  // src: COMMONLIB (names: BGSVolumetricLighting::Data)
    float intensity;                       // 00
    float customColorContribution;         // 04
    float color[3];                        // 08
    float densityContribution;             // 14
    float densitySize;                     // 18
    float densityWindSpeed;                // 1C
    float densityFallingSpeed;             // 20
    float phaseFunctionContribution;       // 24
    float phaseFunctionScattering;         // 28
    float samplingRepartitionRangeFactor;  // 2C
    unsigned gridSize[3];                  // 30
    unsigned char _pad_3C[0x4C];
    unsigned frameCount;  // 88  src: GUESS (high)
};
static_assert(sizeof(FogSettings) == 0x8C && offsetof(FogSettings, frameCount) == 0x88, "volumetric settings layout");

struct Vector4 {
    Point3 xyz;
    float w;
};

struct Constants {  // for the shader
    float viewProjection[4][4];         // 00
    float inverseViewProjection[4][4];  // 40
    float shadowMatrices[2][3][4];      // 80
    unsigned char _pad_E0[0x30];
    float shadowMapEnds[2];             // 110  as depths
    float lastShadowMapEnd;             // 118
    float shadowMapCount;               // 11C
    float castsShadows;                 // 120
    unsigned char _pad_124[0xC];
    Vector4 sunDirection;               // 130
    Vector4 gridSize;                   // 140
    Point3 noisePosition;               // 150
    float noiseFrequency;               // 15C
    Point3 cameraPosition;              // 160  the shaders have the camera at 0
    float frame;                        // 16C
    float phaseFunctionContribution;    // 170
    float phaseFunctionScattering;      // 174
    float densityContribution;          // 178
    float unk17C;                       // 17C
};
static_assert(offsetof(Constants, shadowMapEnds) == 0x110 && sizeof(Constants) == 0x180, "volumetric constants layout");

struct WindState {
    unsigned char _pad_0[8];
    Point3 offset;                      // 08
    int guard;                          // 14
};

const unsigned kUsedShadowMaps = 2;

__forceinline float DepthOf(float distance, const clib::NiFrustum& view) {
    return (distance * view.fFar - view.fFar * view.fNear) / ((view.fFar - view.fNear) * distance);
}

__forceinline Vector4 ToFloats(const unsigned (&grid)[3]) { return {{(float)grid[0], (float)grid[1], (float)grid[2]}, 0.0f}; }

// From the world around the camera into the shadow map.
__forceinline void WriteShadowMatrices(Constants& constants, const BSShadowDirectionalLight* sun, const Point3& camera) {
    const size_t kShadowMapDataSize = 0xF0;  // it begins with the matrix
    for (unsigned i = 0; i < (sun->shadowMapCount < kUsedShadowMaps ? sun->shadowMapCount : kUsedShadowMaps); ++i) {
        alignas(16) float toMap[4][4], transposed[4][4];
        memcpy(toMap, (const char*)sun->shadowMapDataList.data + kShadowMapDataSize * i, sizeof(toMap));
        for (int k = 0; k < 4; ++k) toMap[3][k] += camera.x * toMap[0][k] + camera.y * toMap[1][k] + camera.z * toMap[2][k];
        D3DXMatrixTranspose_a9c78(transposed, toMap);
        memcpy(constants.shadowMatrices[i], transposed, sizeof(constants.shadowMatrices[i]));
    }
}

// The noise moves with the wind and falls, a bit unevenly.
__forceinline void MoveNoise(Point3& offset, const FogSettings& fog) {
    const __m128 direction = sincosf_a8050(g_Sky_float, 0.0f, 0.0f);
    const float alongX = _mm_cvtss_f32(direction);
    const float alongY = _mm_cvtss_f32(_mm_shuffle_ps(direction, direction, 1));
    const float windSpeed = fog.densityWindSpeed;
    const float x = BSRandom_Float(0.0f, 1.0f) * (alongX * windSpeed * g_Sky_Update_float);
    const float y = alongY * windSpeed * g_Sky_Update_float * BSRandom_Float(0.0f, 1.0f);
    const float fallingSpeed = fog.densityFallingSpeed;
    const float z = BSRandom_Float(0.0f, 1.0f) * fallingSpeed;
    const float step = appTimer_2 * fog.densitySize;
    offset = {offset.x - x * step, offset.y + step * y, offset.z + step * z};
}

}
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float r, float g, float b, float a);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(void* a);  // 14100a460
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, int a2, int a3, int a4, char a5);  // 141015670
extern "C" int GetDepthStencilTarget_MAIN(void* unused);  // 141015790
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();  // 14153c900
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" void sub_14158c9f0(void* self, void* src);
extern "C" float DAT_14191c7a8;
extern "C" clib::NiPoint3 DAT_1420cff68;
extern "C" UI* DAT_14219e5c0;
extern "C" char DAT_143331f40[];
extern "C" bool DAT_143331f72;
extern "C" uint32_t DAT_1433363f4;
extern "C" NiCamera* DAT_1433d3d28;
namespace water_blend {

// Render targets; src: COMMONLIB (RENDER_TARGET), and how they are set (SetRenderTargetMode)
enum { kNoTarget = -1,
       kMotionVector = 7,
       kRawWater = 88,
       kWater1 = 89,
       kWater2 = 90 };
enum { kClear = 0,
       kRestore = 3 };
enum { kSourceSlot,
       kLastWaterSlot,
       kMotionSlot,
       kDepthSlot,
       kMaskSlot,
       kNumSlots };

struct WaterBlend {
    void* shader;  // BSImagespaceShaderISWaterBlend
    bool isOn;
    unsigned int hasToClear;  // bit 0: the targets hold nothing yet
};

struct Parameters {
    float nearDistance;
    float farDistance;
    float isInMenu;
    float lastWaterFactor;
};

__forceinline void SetTarget(unsigned int slot, int target, int mode) { BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slot, target, mode, 1); }

// What a shader reads a target by (BSGraphics::Renderer holds the targets)
__forceinline unsigned long long ViewOfTarget(int target) {
    struct RenderTarget {
        void* texture;
        void* textureCopy;
        void* renderView;
        unsigned long long resourceView;
        void* resourceViewCopy;
        void* unorderedView;
    };
    return ((const RenderTarget*)&((Struct_ViewOfTarget_RaceSexMenu_spFaceTintTexture*)BSGraphics_gRenderer)->unkA58[0])[target].resourceView;
}
__forceinline unsigned long long ViewOfDepth(int target) {
    struct DepthStencil {
        void* texture;
        void* views[16];
        unsigned long long depthView;
        void* stencilView;
    };
    return target == kNoTarget ? 0 : ((const DepthStencil*)&((Struct_ViewOfDepth_RaceSexMenu_spFaceTintTexture*)BSGraphics_gRenderer)->unk2018[0])[target].depthView;
}

__forceinline void SetInput(int slot, unsigned long long view, unsigned int filter) {
    renderstate::SetTexture(slot, view);
    renderstate::SetFilterMode(slot, filter);
}

__forceinline void ClearTargets(WaterBlend* blend) {
    if (!blend->hasToClear)
        return;
    unsigned int numTargets = 0;
    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
    if (blend->hasToClear & 1) {
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, kNoTarget, kRestore, 0, 0);
        SetTarget(0, kWater1, kClear);
        SetTarget(1, kWater2, kClear);
        SetTarget(2, kRawWater, kClear);
        numTargets = 3;
    }
    BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 1);
    BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
    for (unsigned int slot = 0; slot < numTargets; ++slot)
        SetTarget(slot, kNoTarget, kRestore);
    blend->hasToClear = 0;
}

// The faster the camera moves, the less of the last frame fits: none from 40 units in a frame on.
__forceinline float LastWaterFactor() {
    const float kPerUnit = kFloat_0p025;
    const float x = g_BSGraphics_State_UpdateCameraState_float.x - (*(clib::NiPoint3*)&g_BSGraphics_UpdateCameraState_float).x, y = g_BSGraphics_State_UpdateCameraState_float.y - (*(clib::NiPoint3*)&g_BSGraphics_UpdateCameraState_float).y, z = g_BSGraphics_State_UpdateCameraState_float.z - (*(clib::NiPoint3*)&g_BSGraphics_UpdateCameraState_float).z;
    const float distance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(y * y + x * x + z * z)));
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(1.0f - distance * kPerUnit), _mm_setzero_ps()));
}

}
// namespace water_blend
using water_blend::WaterBlend;

// sub_141011750  name: BSGraphics::CreateInputLayout  // src: FO4_PDB (?CreateInputLayout@BSGraphics@@YAPEAUID3D11InputLayout@@_K@Z, matched within its source file (tools: small pool), confidence: medium: score 18.7, gap 7.8)
// Renderer: build a D3D11_INPUT_ELEMENT_DESC array from a vertex descriptor (BSGraphics vertex desc:
// attribute-present bits 44..54 for stream 0, 54..63 for stream 1; per-attribute 4-bit offset fields in
// the low 44 bits, each field (in dwords) shifted into a byte offset) and create the input layout with
// ID3D11Device::CreateInputLayout (device DAT_143330190, slot 0x58) against the shader blob DAT_1420cff48
// (bytecode at +0x68, length dword at +0x10). Returns the layout (null on failure).
// static
void* BSGraphics::CreateInputLayout(uint64_t desc /* src: GUESS (medium) */) {
    SKD_FN(141011750);
    InputElementDesc el[16];  // src: GUESS (medium) (element array built below)
    unsigned int n = 0;  // src: GUESS (medium) (element count)
    void* layout = nullptr;  // src: GUESS (high) (out param of CreateInputLayout)
    int s;  // src: GUESS (medium) (stream index, -1 = absent)

    // POSITION is always present (slot 0xffffffff when neither stream carries it)
    s = stream_of(desc, 0x100000000000ULL, 0x40000000000000ULL);
    put(el, n, "POSITION", 0, 2 /*R32G32B32A32_FLOAT*/, s, 0, 0);

    if ((s = stream_of(desc, 0x200000000000ULL, 0x80000000000000ULL)) >= 0)
        put(el, n, "TEXCOORD", 0, 0x22 /*R16G16_FLOAT*/, s, (unsigned int)(desc >> 6) & 0x3c, 0);

    if ((s = stream_of(desc, 0x400000000000ULL, 0x100000000000000ULL)) >= 0)
        put(el, n, "TEXCOORD", 1, 0xa /*R16G16B16A16_FLOAT*/, s, (unsigned int)(desc >> 0xa) & 0x3c, 0);

    if ((s = stream_of(desc, 0x800000000000ULL, 0x200000000000000ULL)) >= 0)
        put(el, n, "NORMAL", 0, 0x1c /*R8G8B8A8_UNORM*/, s, (unsigned int)(desc >> 0xe) & 0x3c, 0);

    if ((s = stream_of(desc, 0x1000000000000ULL, 0x400000000000000ULL)) >= 0)
        put(el, n, "BINORMAL", 0, 0x1c, s, (unsigned int)(desc >> 0x12) & 0x3c, 0);

    if ((s = stream_of(desc, 0x2000000000000ULL, 0x800000000000000ULL)) >= 0)
        put(el, n, "COLOR", 0, 0x1c, s, (unsigned int)(desc >> 0x16) & 0x3c, 0);

    if ((s = stream_of(desc, 0x4000000000000ULL, 0x1000000000000000ULL)) >= 0) {
        unsigned int off = (unsigned int)(desc >> 0x1a) & 0x3c;  // src: GUESS (medium) (byte offset of the attribute)
        put(el, n, "BLENDWEIGHT", 0, 0xa, s, off, 0);
        put(el, n, "BLENDINDICES", 0, 0x1c, s, off + 8, 0);
    }

    if ((s = stream_of(desc, 0x8000000000000ULL, 0x2000000000000000ULL)) >= 0) {
        unsigned int off = (unsigned int)(desc >> 0x1e) & 0x3c;  // src: GUESS (medium) (byte offset of the attribute)
        put(el, n, "TEXCOORD", 2, 0x1c, s, off, 0);
        put(el, n, "TEXCOORD", 3, 0x1c, s, off + 4, 0);
    }

    if ((s = stream_of(desc, 0x10000000000000ULL, 0x4000000000000000ULL)) >= 0)
        put(el, n, "TEXCOORD", 2, 0x29 /*R32_FLOAT*/, s, (unsigned int)(desc >> 0x22) & 0x3c, 0);

    if ((s = stream_of(desc, 0x20000000000000ULL, 0x8000000000000000ULL)) >= 0) {
        // per-instance 4x4 transform rows
        unsigned int off = (unsigned int)(desc >> 0x26) & 0x3c;  // src: GUESS (medium) (byte offset of the attribute)
        put(el, n, "TEXCOORD", 4, 0xa, s, off, 1);
        put(el, n, "TEXCOORD", 5, 0xa, s, off + 8, 1);
        put(el, n, "TEXCOORD", 6, 0xa, s, off + 0x10, 1);
        put(el, n, "TEXCOORD", 7, 0xa, s, off + 0x18, 1);
    }

    Struct_141011750_shader* shader = (Struct_141011750_shader*)BSGraphics_pDefaultContext;  // src: GUESS (medium) (shader blob the layout is validated against)
    void* device = BSGraphics_pDevice;  // src: GUESS (medium) (ID3D11Device*)
    ((long (*)(void*, const InputElementDesc*, unsigned int, const void*, unsigned long long, void**))(*(ID3D11Device_vtbl**)device)->CreateInputLayout)(device, el, n, &shader->byteCode, shader->byteCodeSize, &layout);
    return layout;
}

// sub_141011c70  name: BSGraphics::GetFormatBPP  // src: FO4_PDB (?GetFormatBPP@BSGraphics@@YAIW4Format@1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 2.4 above the next one)
// sub_141011c70 -- maps a format/type id (1..0x57) to a bit width: 1-4 -> 0x80, 5-8 -> 0x60,
// 9-0x16 -> 0x40, 0x17-0x2d and 0x57 -> 0x20, 0x30-0x3b -> 0x10, 0x3c-0x41 -> 8, anything else -> 0.
// static
unsigned BSGraphics::GetFormatBPP(int fmt) {
    SKD_FN(141011c70);
    unsigned r = 0;
    switch (fmt) {
    case 1:
    case 2:
    case 3:
    case 4:
        r = 0x80;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        r = 0x60;
        break;
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
        r = 0x40;
        break;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x57:
        r = 0x20;
        break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
        r = 0x10;
        break;
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
        r = 8;
        break;
    }
    return r;
}

// sub_141012480  name: BSGraphics::CreateSwapChainRenderTarget  // src: FO4_PDB (?CreateSwapChainRenderTarget@BSGraphics@@YAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 3.8)
// Table-entry dispatch: vcalls on per-slot objects, running unsigned max/min update into globals, then tail vcall returning result.
// static
long long BSGraphics::CreateSwapChainRenderTarget(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(141012480);
    unsigned long long entryOffset = 0x50ULL * index;  // src: GUESS (medium) (0x50 stride per table entry)
    void* backBuffer;  // src: GUESS (medium) (filled by vfunc +0x48 out-param)
    unsigned texDesc[11];  // D3D11_TEXTURE2D_DESC (0x2c bytes): GetDesc (vfunc +0x50) fills all of it; only Width/Height read (src: GUESS (low))
    BSGraphics__RenderTargetProperties properties;  // src: GUESS (high); the rest stays unset, as in the original

    void* swapEntry = ((Struct_141012480_entryOffset*)((char*)entryOffset + BSGraphics_pData))->swapChain;  // src: GUESS (low)
    ((void (*)(void*, int, void*, void**))(*(IDXGISwapChain_vtbl**)swapEntry)->GetBuffer)(swapEntry, 0, Table_DirectX_CaptureTexture, &backBuffer);
    ((void (*)(void*, void*, int, void*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateRenderTargetView)(BSGraphics_pDevice, backBuffer, 0, (void*)(entryOffset + BSGraphics_pData + 0x78));
    ((void (*)(void*, void*, int, void*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateShaderResourceView)(BSGraphics_pDevice, backBuffer, 0, (void*)(entryOffset + BSGraphics_pData + 0x80));
    ((void (*)(void*, unsigned int*))(*(ID3D11Texture2D_vtbl**)backBuffer)->GetDesc)(backBuffer, texDesc);

    // Index 0/1 reset the running max globals; higher indices only grow them.
    if (index >= 2) {
        if (texDesc[0] > g_BSGraphics_Renderer_Init_07b70_int_33) g_BSGraphics_Renderer_Init_07b70_int_33 = texDesc[0];
        if (texDesc[1] > g_BSGraphics_Renderer_Init_07b70_int_34) g_BSGraphics_Renderer_Init_07b70_int_34 = texDesc[1];
    } else {
        g_BSGraphics_Renderer_Init_07b70_int_33 = texDesc[0];
        g_BSGraphics_Renderer_Init_07b70_int_34 = texDesc[1];
        g_BSGraphics_Renderer_Init_07b70_int_35 = texDesc[0];
        g_BSGraphics_Renderer_Init_07b70_int_36 = texDesc[1];
    }

    properties.width = texDesc[0];
    properties.height = texDesc[1];
    properties.copyable = false;
    properties.format = 0x1C;  // DXGI_FORMAT_R8G8B8A8_UNORM
    BSGraphics_RenderTargetManager_SetFrameBufferProperties(BSGraphics_gRenderTargetManager, &properties);
    ((Struct_141012480_entryOffset*)((char*)entryOffset + BSGraphics_pData))->unk70 = 0;
    return ((long long (*)(void*))(*(IUnknown_vtbl**)backBuffer)->Release)(backBuffer);
}

// sub_141012f80  name: BSGraphics::SaveD3D11TextureToFile  // src: FO4_PDB (?SaveD3D11TextureToFile@BSGraphics@@YAXPEAUID3D11Texture2D@@PEBDW4TextureFileFormat@1@_N3@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 5.5)
// sub_141012f80: captures a D3D11 texture and saves it to disk in the requested format
// static
void BSGraphics::SaveD3D11TextureToFile(void* texture /* src: GUESS (low) */, const char* filePath /* src: GUESS (high) */, int saveFormat /* src: GUESS (medium) */) {
    SKD_FN(141012f80);
    ScratchImage capture;  // src: GUESS (medium)

    Struct_14100e750* renderer = (Struct_14100e750*)(*(void**)&BSGraphics_pData);  // src: GUESS (low)
    DirectX_CaptureTexture(renderer->device, renderer->context, texture, &capture);

    wchar_t widePath[264];  // src: GUESS (high)
    mbstowcs(widePath, filePath, 0x104);

    Struct_141012f80_firstImage* firstImage = (Struct_141012f80_firstImage*)DirectX_ScratchImage_GetImage(&capture, 0, 0, 0);  // src: GUESS (medium)

    if (saveFormat == 0) {
        void* guid = DirectX_GetWICCodec(1);  // src: GUESS (medium)
        DirectX_SaveToWICFile_26a80(firstImage, 0, guid, widePath);
    } else if (saveFormat == 1) {
        void* guid = DirectX_GetWICCodec(2);  // src: GUESS (medium)
        DirectX_SaveToWICFile_26a80(firstImage, 0, guid, widePath);
    } else if (saveFormat == 2) {
        DirectX_SaveToTGAFile(firstImage, widePath);
    } else if (saveFormat == 3) {
        void* guid = DirectX_GetWICCodec(3);  // src: GUESS (medium)
        DirectX_SaveToWICFile_26a80(firstImage, 0, guid, widePath);
    } else if (saveFormat == 4) {
        TexMetadata meta;  // src: GUESS (medium)
        meta.miscFlags = 0;
        meta.dimension = 3;
        meta.width = firstImage->width;
        meta.height = firstImage->height;
        meta.depth = 1;
        meta.arraySize = 1;
        meta.mipLevels = 1;
        meta.format = firstImage->format;
        DirectX_SaveToDDSFile(firstImage, 1, &meta, 0, widePath);
    }
}

// sub_141013230  name: BSGraphics::CreateShaderCache  // src: FO4_PDB (BSGraphics::CreateShaderCache, Diaphora partial match (Local affinity, ratio 0.723), agrees with candidate rank 1)
// Formats a shader-cache path, writes a size-prefixed blob to it, and returns the CloseHandle result (or the invalid handle on open failure).
// static
int BSGraphics::CreateShaderCache(const char* shaderName /* src: GUESS (medium) */, int shaderId /* src: GUESS (medium) */, unsigned long* blob /* src: GUESS (medium) */) {
    SKD_FN(141013230);
    char FileName[280];  // src: GUESS (medium) (holds the formatted shader-cache path)
    DWORD NumberOfBytesWritten;  // src: GUESS (medium) (out-param for WriteFile)
    DWORD Buffer;  // src: GUESS (medium) (size prefix written before the blob)
    crt_sprintf_s_18990(FileName, 0x104, "Data/ShaderCache/%s%X.vsc", shaderName, shaderId);
    HANDLE h = CreateFileA(FileName, 0x40000000, 0, nullptr, 2, 0x80, nullptr);  // src: GUESS (high) (file handle from CreateFileA)
    if (h != INVALID_HANDLE_VALUE) {
        // blob[4] holds the payload size; the file stores size + header (0x68) as the prefix
        Buffer = blob[4] + 0x68;
        WriteFile(h, &Buffer, 4, &NumberOfBytesWritten, nullptr);
        WriteFile(h, blob, Buffer, &NumberOfBytesWritten, nullptr);
        return CloseHandle(h);
    }
    return (int)(intptr_t)h;
}

// sub_141013310  name: BSGraphics::IsCacheFileValid  // src: FO4_PDB (order: between 141013230 and 141013cf0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 219, here 222)
// Opens two files, returns first handle unless second file is newer (then closes it and returns INVALID_HANDLE_VALUE).
// static
void* BSGraphics::IsCacheFileValid(const char* path /* src: GUESS (medium) */, const char* comparePath /* src: GUESS (medium) */) {
    SKD_FN(141013310);
    BY_HANDLE_FILE_INFORMATION firstInfo;  // src: GUESS (medium)
    BY_HANDLE_FILE_INFORMATION secondInfo;  // src: GUESS (medium)
    HANDLE handle1 = CreateFileA(path, 0x80000000, 0, nullptr, 3, 0x80, nullptr);  // src: GUESS (medium)
    HANDLE returnHandle = handle1;  // src: GUESS (medium)
    if (handle1 != INVALID_HANDLE_VALUE) {
        HANDLE secondHandle = CreateFileA(comparePath, 0x80000000, 0, nullptr, 3, 0x80, nullptr);  // src: GUESS (medium)
        if (secondHandle != INVALID_HANDLE_VALUE) {
            GetFileInformationByHandle(returnHandle, &firstInfo);
            GetFileInformationByHandle(secondHandle, &secondInfo);
            // Second file newer than first: drop the first handle and report failure.
            if (CompareFileTime(&secondInfo.ftLastWriteTime, &firstInfo.ftLastWriteTime) == 1) {
                CloseHandle(returnHandle);
                returnHandle = INVALID_HANDLE_VALUE;
            }
            CloseHandle(secondHandle);
        }
        return returnHandle;  // src: GUESS (low)
    }
    return handle1;  // src: GUESS (low)
}

// sub_14102b6c0  name: BSGraphics::CreateRasterStateObjects  // src: FO4_PDB (?CreateRasterStateObjects@BSGraphics@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 2.8 above the next one)
// sub_14102b6c0 -- build the renderer's 2x3x12x2 table of sampler-style state objects: for every combination
// of four state indices fill a 0x28-byte descriptor on the stack and ask the device object at
// (*DAT_143330188)+0x38 to create one through vtable slot +0xB0, writing the result into
// DAT_1433309b0[i][j][k][l]. Out-of-range switch values fall into the engine's assert
// (IsDebuggerPresent() == TRUE -> DebugBreak()).
// static
void BSGraphics::CreateRasterStateObjects() {
    SKD_FN(14102b6c0);
    Desc d;  // src: GUESS (medium) (descriptor filled on the stack, then passed to CreateFn)
    d.minv = -100.0f;
    d.zero = 0;
    d.one2 = 1;
    d.one = 1;
    d.fbias = 0.0f;
    for (unsigned a = 0; a < 2; ++a) {  // src: GUESS (low) (index of the first table dimension)
        switch (a) {
        case 0: d.mode0 = 3; break;
        case 1: d.mode0 = 2; break;
        default: BOOTH_ASSERT_FAIL(); break;
        }
        for (unsigned b = 0; b < 3; ++b) {  // src: GUESS (low) (index of the second table dimension)
            switch (b) {
            case 0: d.mode1 = 1; break;
            case 1: d.mode1 = 3; break;
            case 2: d.mode1 = 2; break;
            default: BOOTH_ASSERT_FAIL(); break;
            }
            for (unsigned c = 0; c < 12; ++c) {  // src: GUESS (low) (index of the third table dimension)
                switch (c) {
                case 6:
                case 8:
                case 10:
                    d.bias = -1;
                    d.fbias = -0.65f;
                    break;
                case 0:
                case 7:
                case 9:
                case 11:
                    d.bias = 0;
                    d.fbias = 0.0f;
                    break;
                case 2:
                    d.bias = -9;
                    d.fbias = -1.2f;
                    break;
                case 1:
                case 3:
                    d.bias = -3;
                    d.fbias = -0.4f;
                    break;
                case 4:
                    d.bias = 3;
                    d.fbias = 0.4f;
                    break;
                case 5:
                    d.bias = 6;
                    d.fbias = 0.8f;
                    break;
                default:
                    BOOTH_ASSERT_FAIL();
                    break;
                }
                for (unsigned k = 0; k < 2; ++k) {  // src: GUESS (low) (index of the last table dimension)
                    switch (k) {
                    case 0: d.flag = 0; break;
                    case 1: d.flag = 1; break;
                    default: BOOTH_ASSERT_FAIL(); break;
                    }
                    void* dev = ((Struct_14102b6c0_DAT_143330188*)(*(char**)&BSGraphics_pData))->device;  // device object pointer, fetched each iteration
                    ((long (*)(void*, Desc*, void**))(*(ID3D11Device_vtbl**)dev)->CreateRasterizerState)(dev, &d, &g_BSGraphics_ReleaseStateObjects_data_2[a][b][c][k]);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
        }
    }
}

// sub_14102bb40  name: BSGraphics::ReleaseStateObjects  // src: FO4_PDB (?ReleaseStateObjects@BSGraphics@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 10.7)
// sub_14102bb40: walks four global object-pointer tables in nested loops, calling vtable slot +0x10 on each entry; returns last call result.
// static
long long BSGraphics::ReleaseStateObjects() {
    SKD_FN(14102bb40);
    long long lastResult = 0;  // src: GUESS (medium) (return value of last vcall)
    void** slot = (void**)g_BSGraphics_ReleaseStateObjects_data_3;  // src: GUESS (medium) (cursor into table)
    for (long long a = 7; a != 0; --a)
        for (long long b = 2; b != 0; --b)
            for (long long c = 13; c != 0; --c)
                for (long long d = 2; d != 0; --d) {
                    void* obj = *slot;  // src: GUESS (medium) (table entry object)
                    ((void (*)(void*))(*(IUnknown_vtbl**)obj)->Release)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
                    ++slot;
                }

    slot = (void**)g_BSGraphics_ReleaseStateObjects_data;
    for (long long a = 6; a != 0; --a)
        for (long long d = 0x28; d != 0; --d) {
            void* obj = *slot;  // src: GUESS (medium) (table entry object)
            ((void (*)(void*))(*(IUnknown_vtbl**)obj)->Release)(obj);
            ++slot;
        }

    slot = (void**)((char*)g_BSGraphics_ReleaseStateObjects_data_2);
    for (long long a = 2; a != 0; --a)
        for (long long b = 3; b != 0; --b)
            for (long long c = 12; c != 0; --c)
                for (long long d = 2; d != 0; --d) {
                    void* obj = *slot;  // src: GUESS (medium) (table entry object)
                    ((void (*)(void*))(*(IUnknown_vtbl**)obj)->Release)(obj);
                    ++slot;
                }

    slot = (void**)g_BSGraphics_ReleaseStateObjects_data_4;
    for (long long a = 6; a != 0; --a)
        for (long long d = 5; d != 0; --d) {
            void* obj = *slot;  // src: GUESS (medium) (table entry object)
            lastResult = ((long long (*)(void*))(*(IUnknown_vtbl**)obj)->Release)(obj);
            ++slot;
        }
    return lastResult;  // src: GUESS (low)
}

// sub_141531b30  name: BSGraphics::VolumetricLightingUpdateConstants  // src: GUESS (confidence: medium) (fills the volumetric constant block, camera matrices, sun direction and jitter; returns frame counte)
// sub_141531b30: the constants for the shaders that draw light shafts in the fog, for this frame: shadow maps and camera, the sun's direction, the
// grid, and the fog's noise, which the wind moves on.
// locals: src: GUESS (confidence: high) (named from their use)
// static
unsigned long long BSGraphics::VolumetricLightingUpdateConstants(Struct_1415312d0* settings /* src: GUESS (high) */, NiCamera* camera /* src: GUESS (high) */) {
    SKD_FN(141531b30);
    FogSettings& fog = *(FogSettings*)settings;
    Constants& constants = *(Constants*)g_BSGraphics_pConstants;
    const BSShadowDirectionalLight* const sun = (const BSShadowDirectionalLight*)g_pMainShadowSceneNode->sunShadowDirLight;
    const float* const mapEnds = (const float*)&sun->shadowMapSplitDistances[12];
    for (unsigned i = 0; i < kUsedShadowMaps; ++i) constants.shadowMapEnds[i] = DepthOf(mapEnds[i], camera->viewFrustum);
    constants.lastShadowMapEnd = constants.shadowMapEnds[sun->shadowMapCount - 1];
    constants.shadowMapCount = (float)sun->shadowMapCount;
    constants.castsShadows = iEnableShadowCastingFlag_Display == 1 ? 1.0f : 0.0f;

    const Point3& zero = *(const Point3*)&NiPoint3_ZERO;
    const Point3 cameraPosition = zero + *(const Point3*)&g_BSGraphics_UpdateCameraState_float;
    void* const viewProjection = BSGraphics_State_FindCameraDataCache(g_BSGraphics_ShadowSampleSet, camera, 0) + 0xB0;
    WriteShadowMatrices(constants, sun, cameraPosition);
    D3DXMatrixTranspose_a9c78(constants.viewProjection, viewProjection);
    alignas(16) float inverse[4][4];
    D3DXMatrixInverse(inverse, nullptr, viewProjection);
    D3DXMatrixTranspose_a9c78(constants.inverseViewProjection, inverse);

    constants.sunDirection = {Unitized(Column(((const NiAVObject*)sun->light)->world.rotate, 0)), 0.0f};  // w is left over in retail
    constants.gridSize = ToFloats(fog.gridSize);
    *(Vector4*)g_BSGraphics_float = ToFloats(fog.gridSize);

    WindState& wind = *(WindState*)BSGraphics_GetVolumetricLightingDefaults_guard;
    InitStaticOnce(&wind.guard, [&] { wind.offset = zero; });
    MoveNoise(wind.offset, fog);
    constants.noisePosition = wind.offset + cameraPosition;
    constants.noiseFrequency = 1.0f / fog.densitySize;
    constants.phaseFunctionContribution = fog.phaseFunctionContribution;
    constants.phaseFunctionScattering = fog.phaseFunctionScattering;
    constants.densityContribution = fog.densityContribution;
    constants.cameraPosition = cameraPosition;
    constants.unk17C = 0.0f;
    const unsigned frame = fog.frameCount & 7;
    constants.frame = (float)frame;
    ++fog.frameCount;
    return frame;
}

// sub_1415466e0  name: BSGraphics::RenderImageSpaceEffect  // src: GUESS (confidence: medium) (wraps BSImagespaceShader::Render, sets up and tears down render state, computes camera near/far and )
// Water flickers less if some of the last frame's water is mixed into it: draws that mix of `source` to `target`. Returns the number of the render target that
// holds the picture now.
// locals: src: GUESS (confidence: high) (named from their use)
// static
// sub_141015790  name: GetDepthStencilTarget_MAIN  // src: COMMUNITY (CrashLogger; the code agrees: returns 0, used as the main depth-stencil target index)
int BSGraphics::RenderImageSpaceEffect(void* blend__p, int source, unsigned int target) {
    SKD_FN(1415466e0);
    WaterBlend* blend = (WaterBlend*)blend__p;
    using namespace water_blend;
    if (!blend->isOn) return source;
    ClearTargets(blend);
    const unsigned int thisWater = g_BSGraphics_Renderer_End_count & 1;  // number of the frame: the two take turns
    SetTarget(0, target, kRestore);
    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
    SetTarget(1, kWater1 + thisWater, kClear);

    enum { kNearest = 0,
           kBilinear = 1 };
    SetInput(kSourceSlot, ViewOfTarget(source), kNearest);
    SetInput(kLastWaterSlot, ViewOfTarget(kWater2 - thisWater), kBilinear);
    SetInput(kMotionSlot, ViewOfTarget(kMotionVector), kNearest);
    if (renderstate::SetTexture(kDepthSlot, ViewOfDepth(GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager)))) {
        g_BSGraphics_RenderLocalMap_pStateCache |= renderstate::kRenderTarget;
        g_BSGraphics_ExecuteImagespacePass_flag = true;  // the depth buffer is read, so nothing can be written to it
    }
    renderstate::SetFilterMode(kDepthSlot, kNearest);
    SetInput(kMaskSlot, ViewOfTarget((int)ImageSpaceEffectTemporalAA_GetHistoryTarget()), kNearest);
    const unsigned int kOpaque = 0, kWriteAll = 1;
    renderstate::SetAlphaBlendWriteMode(kWriteAll);
    renderstate::SetAlphaBlendMode(kOpaque);
    renderstate::SetDepthMode(renderstate::kDepthOff);

    Parameters parameters;  // NearFar_Menu_DistanceFactor; src: COMMUNITY (Community Shaders, GPL-3.0: ISWaterBlend.hlsl)
    parameters.nearDistance = g_pNiCamera->viewFrustum.fNear;
    parameters.farDistance = g_pNiCamera->viewFrustum.fFar;
    parameters.isInMenu = ((const UI*)UI_pInstance)->numPausesGame > 0 ? 1.0f : 0.0f;
    parameters.lastWaterFactor = LastWaterFactor();
    sub_14158c9f0(blend->shader, &parameters.nearDistance);
    BSImagespaceShader_Render_65090(blend->shader, nullptr);

    SetTarget(1, kNoTarget, kRestore);
    SetTarget(0, kNoTarget, kRestore);
    for (int slot = 0; slot < kNumSlots; ++slot) renderstate::SetTexture(slot, 0);
    g_BSGraphics_ExecuteImagespacePass_flag = false;
    g_BSGraphics_RenderLocalMap_pStateCache |= renderstate::kRenderTarget;
    BSGraphics_State_FlushDeferredState(0);
    BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
    return (int)target;
}
