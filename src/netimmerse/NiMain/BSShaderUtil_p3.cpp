// BSShaderUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderUtil.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSShaderUtil.cpp.
#include "types/BSShaderUtil.h"
#include <intrin.h>
#include "game_memory.h"
#include "ref_release.h"
#include "types/BSEffectShaderProperty.h"
#include "types/BSShaderProperty.h"
#include "types/BSTriShape.h"
#include "types/NiAlphaProperty.h"
#include "types/NiCloningProcess.h"
#include "types/NiNode.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
using clib::NiPoint3;
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* manager, const char* name);  // 140cdd7e0
extern "C" void* ScrapHeap_Allocate(ScrapHeap* heap, size_t size, size_t alignment);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* block);  // 140cdfc60
extern "C" NiNode* NiNode_Ctor(void* memory, unsigned short childCount);  // 140ee1940
extern "C" void NiObjectNET_ctor(void* memory);  // 140eeb940
extern "C" BSEffectShaderProperty* BSEffectShaderProperty_ctor(void* memory);  // 141529a00
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* self, int flag, bool isOn);  // 1414e7ef0
extern "C" NiAVObject* NiObject_Clone_dc920(NiAVObject* self, NiCloningProcess* cloning);  // 140edc920
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void* map);  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(void* map);  // 14020aea0
extern "C" BSTriShape* BSTriShape_Create(int triangleCount, const unsigned short* indices, unsigned vertexCount, const NiPoint3* positions, const void* uv0,
                                         const void* uv1, const void* normals, const void* tangents, const void* bitangents, const void* colors,
                                         const void* boneWeights, const void* boneIndices, const void* extra0, const void* extra1,
                                         const void* extra2);
extern "C" char vtbl_1417ff478[];
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" uint32_t DAT_14331c600;
extern "C" char DAT_1420cedf4;
// the default letter behind a copy's name
namespace {
constexpr float kTurn = 6.28318548f;

enum ShaderFlag { kVertexAlpha = 3,
                  kZBufferTest = 31,
                  kZBufferWrite = 32,
                  kTwoSided = 36,
                  kWireframe = 48 };  // src: COMMONLIB (EShaderPropertyFlag)

struct Direction {
    float sine, cosine;

    __forceinline explicit Direction(float angle) {
        const __m128 both = sincosf_a8050(angle);
        sine = _mm_cvtss_f32(both);
        cosine = _mm_cvtss_f32(_mm_shuffle_ps(both, both, 1));
    }
};

template <class T>
struct ScrapArray {
    ScrapHeap* heap;
    T* items;

    __forceinline ScrapArray(ScrapHeap* heap_, int count) : heap(heap_), items((T*)ScrapHeap_Allocate(heap_, count * sizeof(T), 8)) {}
    __forceinline void Free() { ScrapHeap_Deallocate(heap, items); }
};

struct Mesh {
    NiPoint3* positions;
    __m128* colors;
    __m128 color;
    float radius;
    float sliceAngle;
    int triangleCount;

    __forceinline NiPoint3 Pole(float z) const { return {0.0f, 0.0f, z}; }
    __forceinline NiPoint3 On(const Direction& ring, const Direction& slice) const {
        return {slice.cosine * ring.sine * radius, slice.sine * ring.sine * radius, ring.cosine * radius};
    }
    __forceinline void Add(const NiPoint3& a, const NiPoint3& b, const NiPoint3& c) {
        const int first = 3 * triangleCount++;
        positions[first] = a;
        positions[first + 1] = b;
        positions[first + 2] = c;
        for (int i = 0; i < 3; ++i) _mm_storeu_ps((float*)&colors[first + i], color);
    }
};

struct CloningProcess : NiCloningProcess {
    __forceinline CloningProcess() {
        Clear(cloneMap, g_TESBoundObject_Clone3D_77e20_data_2);
        Clear(processMap, g_TESBoundObject_Clone3D_77e20_data);
        copyType = g_TES_ctor_int_3;
        appendChar = g_TESBoundObject_Clone3D_77e20_flag;
        scale = {1.0f, 1.0f, 1.0f};
    }
    __forceinline ~CloningProcess() {
        BSTArrayBase_ClearAndDeallocate(&processMap.pad08);
        NiCloningProcess_TableType_NiObject_NiObject_dtor(&cloneMap.pad08);
    }
    static __forceinline void Clear(clib::BSTScatterTable& table, void* end) {
        table.capacity = table.free = table.good = 0;
        table.sentinel = end;
        table.entries = nullptr;
    }
};

__forceinline void SetShader(BSTriShape* shape, BSShaderProperty* shader) {
    BSShaderProperty* const previous = shape->shaderProperty;
    if (previous == shader)
        return;
    if (shader)
        _InterlockedIncrement((volatile long*)&shader->_refCount);
    shape->shaderProperty = shader;
    if (previous)
        refs::Release((NiRefObject*)previous);
}

__forceinline NiAlphaProperty* NewBlendingProperty() {
    // Blending by the source's alpha and by 1 less that.
    constexpr uint16_t kBlend = 1, kSource = 6 << 1, kTarget = 7 << 5;
    NiAlphaProperty* property = (NiAlphaProperty*)game::Allocate(sizeof(NiAlphaProperty));
    if (property) {
        NiObjectNET_ctor(property);
        *(void**)property = vtbl_1417ff478;
        property->alphaFlags = kSource | kTarget;
        property->alphaThreshold = 0;
    }
    property->alphaFlags = ((property->alphaFlags | kBlend) & ~(0xF << 1 | 0xF << 5)) | kSource | kTarget;
    return property;
}
}

// sub_141515810  name: BSShaderUtil::GenerateSphere  // src: FO4_PDB (?GenerateSphere@BSShaderUtil@@SAPEAVNiNode@@MVNiColorA@@0HH@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 3.2)
// Makes a node with a see-through ball of one colour, drawn a second time as its wires.
// static
NiNode* BSShaderUtil::GenerateSphere(float radius, const float* color, void* /*unused*/, int sliceCount, int stackCount) {
    SKD_FN(141515810);
    const int slices = sliceCount <= 30 ? sliceCount : 30;
    const int stacks = stackCount <= 30 ? stackCount : 30;
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(game::Memory(), nullptr);
    ScrapArray<unsigned short> indices(heap, 9 * slices * (stacks + 1));
    ScrapArray<NiPoint3> positions(heap, 6 * slices * (stacks - 1));
    ScrapArray<__m128> colors(heap, 6 * slices * (stacks - 1));

    Mesh mesh = {positions.items, colors.items, _mm_loadu_ps(color), radius, kTurn / (float)slices, 0};
    const float ringAngle = kTurn / (float)(2 * stacks);
    Direction ring(ringAngle);
    for (int i = slices; i > 0; --i) {
        const Direction slice((float)i * mesh.sliceAngle);
        const Direction next((float)(i - 1) * mesh.sliceAngle);
        mesh.Add(mesh.Pole(radius), mesh.On(ring, slice), mesh.On(ring, next));
    }
    for (int i = 1; i < stacks - 1;) {
        const Direction above = ring;
        ++i;
        ring = Direction((float)i * ringAngle);
        for (int j = 0; j < slices;) {
            const Direction slice((float)j * mesh.sliceAngle);
            ++j;
            const Direction next((float)j * mesh.sliceAngle);
            mesh.Add(mesh.On(ring, slice), mesh.On(above, slice), mesh.On(ring, next));
            mesh.Add(mesh.On(above, next), mesh.On(ring, next), mesh.On(above, slice));
        }
    }
    for (int i = 0; i < slices; ++i) {
        const Direction slice((float)i * mesh.sliceAngle);
        const Direction next((float)(i - 1) * mesh.sliceAngle);
        mesh.Add(mesh.Pole(-radius), mesh.On(ring, slice), mesh.On(ring, next));
    }
    const int vertexCount = 3 * mesh.triangleCount;
    for (int i = 0; i < vertexCount; ++i) indices.items[i] = i;

    void* memory = game::Allocate(sizeof(NiNode));
    NiNode* node = memory ? NiNode_Ctor(memory, 0) : nullptr;
    BSTriShape* ball = BSTriShape_Create(mesh.triangleCount, indices.items, vertexCount, positions.items, nullptr, nullptr, nullptr, nullptr, nullptr, colors.items,
                                         nullptr, nullptr, nullptr, nullptr, nullptr);
    positions.Free();
    colors.Free();
    indices.Free();

    ball->AttachProperty(NewBlendingProperty());
    memory = game::Allocate(sizeof(BSEffectShaderProperty));
    BSEffectShaderProperty* shader = memory ? BSEffectShaderProperty_ctor(memory) : nullptr;
    BSShaderProperty* base = shader;
    BSShaderProperty_SetFlags(base, kVertexAlpha, true);
    BSShaderProperty_SetFlags(base, kZBufferTest, true);
    BSShaderProperty_SetFlags(base, kZBufferWrite, false);
    BSShaderProperty_SetFlags(base, kTwoSided, true);
    if (shader)
        shader->SetupGeometry(ball);
    SetShader(ball, base);

    CloningProcess cloning;
    NiAVObject* wires = NiObject_Clone_dc920(ball, &cloning);
    BSShaderProperty_SetFlags(((BSTriShape*)wires)->shaderProperty, kWireframe, true);
    node->AttachChild(ball, true);
    node->AttachChild(wires, true);
    return node;
}
