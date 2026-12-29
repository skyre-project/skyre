// BuildOverlayFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BuildOverlayFunctor.h
#include "types/BuildOverlayFunctor.h"
#include "types/NiNode.h"
#include "types/TESObjectCELL.h"
#include "types/NiAVObject.h"
#include "types/BSTriShape.h"
#include "types/MemoryManager.h"
#include "types/BSLightingShaderProperty.h"
#include "types/BSShaderMaterial.h"
#include "types/NiObjectNET.h"
#include "types/ScrapHeap.h"
#include "types/BSShaderProperty.h"
#include "types/TES.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" float sub_1402bc690(char* a);
extern "C" float sub_1402bc6b0(char* a);
extern "C" int TESObjectCELL_GetSeenValue(float* pos);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" float BSFixedString_Release(void* self);
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);
extern "C" void NiObjectNET_SetName(char* a, char** b);
extern "C" NiObjectNET* NiObjectNET_ctor(void** self);
extern "C" BSTriShape* BSTriShape_Create(int triangleCount, const void* indices, unsigned vertexCount, long long positions, long long firstTexCoords, long long secondTexCoords, long long normals, long long tangents, long long bitangents, long long colors, long long boneWeights, int* boneIndices, long long extra0, long long extra1, long long extra2);
extern "C" BSLightingShaderProperty* BSLightingShaderProperty_ctor(char* self);
extern "C" TES* DAT_1432303b8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1417ff7dc;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be00;
extern "C" void* vtbl_1417ff478[];
namespace {

struct ShaderProp {
    char pad[0x160];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ShaderProp() {
        BSLightingShaderProperty_ctor((char*)this);
    }
};

struct AlphaProp {  // NiAlphaProperty
    enum { kBlends = 1 };
    void* vtbl;
    char pad[0x28];
    uint16_t flags;
    uint8_t threshold;
    char pad2[0x5];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AlphaProp() {
        NiObjectNET_ctor((void**)this);
        vtbl = vtbl_1417ff478;
        flags = 0xEC;
        threshold = 0;
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

}
// namespace
namespace fog_overlay {

struct Overlay {  // BuildOverlayFunctor
    NiNode* parent;
    unsigned short numPerSide;  // vertices
    unsigned short unk0A;
    clib::NiPoint3 least;  // corners of what it covers
    clib::NiPoint3 most;

    __forceinline void SetCell(TESObjectCELL* cell) {
        const float kCellSize = kFloat_4096;  // 4096
        const float y = sub_1402bc6b0((char*)cell);
        const float x = sub_1402bc690((char*)cell);
        least.x = x;
        least.y = y;
        least.z = 0.0f;
        most.x = x + kCellSize;
        most.y = y + kCellSize;
        most.z = 0.0f;
    }
};
static_assert(offsetof(Overlay, least) == 0xC && offsetof(Overlay, most) == 0x18, "retail layout");

struct Color {
    float r, g, b, a;
};
struct TexturePlace {
    float u, v;
};

__forceinline ScrapHeap* ThreadScrapHeap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}

template <class T>
__forceinline T* Allocate(ScrapHeap* heap, unsigned short count) { return (T*)heap->Allocate(sizeof(T) * (unsigned long long)count, 8); }

__forceinline void FillVertices(const Overlay& overlay, clib::NiPoint3* places, Color* colors, TexturePlace* textures) {
    const float kOne = kFloat_1_copy10, kQuarter = kFloat_0p25;
    for (unsigned int column = 0; column < overlay.numPerSide; ++column) {
        for (unsigned int row = 0; row < overlay.numPerSide; ++row) {
            const unsigned int index = overlay.numPerSide * row + column;
            const float step = kOne / (float)(int)(overlay.numPerSide - 1);
            const float v = (float)row * step;
            const float u = (float)column * step;
            textures[index].u = u;
            textures[index].v = v;
            clib::NiPoint3 place = {(overlay.most.x - overlay.least.x) * u + overlay.least.x, (overlay.most.y - overlay.least.y) * v + overlay.least.y,
                                    overlay.least.z};
            places[index] = place;
            const int seen = TESObjectCELL_GetSeenValue(&place.x);  // 0 to 4 quarters
            const Color color = {1.0f, 1.0f, 1.0f, kOne - (float)seen * kQuarter};
            colors[index] = color;
        }
    }
}

// Two triangles for each square
__forceinline void FillTriangles(const Overlay& overlay, unsigned short* index) {
    const auto at = [&overlay](unsigned short column, int row) { return (unsigned short)(overlay.numPerSide * row + column); };
    for (unsigned short column = 0; (int)column < (int)overlay.numPerSide - 1; ++column) {
        for (unsigned short row = 0; (int)row < (int)overlay.numPerSide - 1; ++row) {
            *index++ = at(column, row);
            *index++ = at(column + 1, row + 1);
            *index++ = at(column + 1, row);
            *index++ = at(column, row);
            *index++ = at(column + 1, row + 1);
            *index++ = at(column, row + 1);
        }
    }
}

__forceinline BSTriShape* NewGrid(const Overlay& overlay) {
    ScrapHeap* const heap = ThreadScrapHeap();
    const unsigned short numVertices = overlay.numPerSide * overlay.numPerSide;
    clib::NiPoint3* const places = Allocate<clib::NiPoint3>(heap, numVertices);
    Color* const colors = Allocate<Color>(heap, numVertices);
    TexturePlace* const textures = Allocate<TexturePlace>(heap, numVertices);
    const unsigned short numSquares = overlay.numPerSide - 1;
    const unsigned short numIndices = 6 * numSquares * numSquares;
    unsigned short* const indices = Allocate<unsigned short>(heap, numIndices);
    FillVertices(overlay, places, colors, textures);
    FillTriangles(overlay, indices);
    BSTriShape* const shape =
        BSTriShape_Create((unsigned short)(numIndices / 3u), indices, numVertices, (long long)places, (long long)textures, 0, 0, 0, 0, (long long)colors,
                          0, nullptr, 0, 0, 0);
    heap->Deallocate((u64)places);
    heap->Deallocate((u64)colors);
    heap->Deallocate((u64)textures);
    heap->Deallocate((u64)indices);
    return shape;
}

__forceinline void AddShader(BSTriShape* shape) {
    const int kModelSpaceNormals = 12, kDoubleSided = 36, kVertexColors = 37;  // src: COMMONLIB (EShaderPropertyFlag8)
    BSShaderProperty* const shader = (BSShaderProperty*)new ShaderProp();
    shader->SetMaterial(shader->material, true);
    shader->SetFlags(kModelSpaceNormals, 1);
    shader->SetFlags(kVertexColors, 1);
    shader->SetFlags(kDoubleSided, 1);
    shader->SetupGeometry((BSGeometry*)shape);
    BSShaderProperty*& current = (BSShaderProperty*&)shape->shaderProperty;
    BSShaderProperty* const old = current;
    if (old == shader)
        return;
    _InterlockedIncrement((volatile long*)&shader->_refCount);
    current = shader;
    if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
        old->DeleteThis();
}

}
// namespace fog_overlay
using fog_overlay::Overlay;

// sub_1402498c0  name: BuildOverlayFunctor::operator()  // src: LE_MAP (??RBuildOverlayFunctor@@QAE?AW4ForEachResult@BSContainer@@AAVTESObjectCELL@@@Z, LE matcher string_inl candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// Lays a dark cloth over a cell on the local map: a grid of triangles, less opaque where the player has been. Called for each cell that the map shows.
// locals: src: GUESS (confidence: high) (named from their use)
int BuildOverlayFunctor::sub_1402498c0(TESObjectCELL* arCell /* name src: FO4_PDB */) {
    SKD_FN(1402498c0);
    using namespace fog_overlay;
    const unsigned int kUnk2000 = 1 << 13;  // form flag of a cell
    const int kGoOn = 1;
    if (arCell->formFlags & kUnk2000) return kGoOn;
    if (!g_tes->interiorCell) ((Overlay*)this)->SetCell(arCell);
    BSTriShape* const shape = NewGrid(*((Overlay*)this));
    AddShader(shape);
    AlphaProp* const alpha = new AlphaProp();
    alpha->flags |= AlphaProp::kBlends;
    shape->AttachProperty((NiAlphaProperty*)alpha);
    {
        FixedStr name("FogOfWarOverlay");
        NiObjectNET_SetName((char*)shape, &name.data);
    }
    const unsigned int kAlwaysDraw = 1 << 11;  // src: COMMONLIB (NiAVObject::Flag)
    shape->flags |= kAlwaysDraw;
    shape->worldBound.radius = 1.0f;
    struct {
        float time;
        uint32_t flags;
    } update = {0.0f, 0};
    NiAVObject_Update(shape, &update);
    ((Overlay*)this)->parent->AttachChild(shape, true);
    return kGoOn;
}
