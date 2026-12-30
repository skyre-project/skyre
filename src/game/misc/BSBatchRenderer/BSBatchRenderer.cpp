// BSBatchRenderer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBatchRenderer.h
#include "types/NiAlphaProperty.h"
#include "types/NiAVObject.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/BSBatchAlphaNode.h"
#include "polymorphic_object.h"
#include "bs_render_state.h"
#include "types/MemoryManager.h"
#include "types/BSRenderPass.h"
#include "types/NiObject.h"
#include "types/BSShader.h"
#include "types/BSBatchAlphaGroup.h"
#include "types/BSBatchRenderer.h"
#include <intrin.h>
#include "mem_tag_handle_ref_spin_guard.h"
#include <stdint.h>
#include <windows.h>
#include <stddef.h>
#include <new>
#include "d3d11_slots.h"
#include "types/BSDynamicLines.h"
#include "types/BSDynamicTriShape.h"
#include "types/BSMultiIndexTriShape.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include "types/BSSubIndexTriShape.h"
#include "types/BSTriShape.h"
#include "types/NiParticles.h"
#include "types/NiParticlesData.h"
#include "types/NiSourceTexture.h"
#include "types/BSLightingShader.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/BSImagespaceShader.h"
#include "skd_ints.h"

namespace {
// Struct_14155fc90_unk08_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14155fc90_unk08_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14155fd40_chain: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14155fd40_chain {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141560d10_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141560d10_arr_el {
    unsigned char passGroup[0x30];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_g_BSBatchRenderer_GetNextAlphaDepth_pStackEntry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_BSBatchRenderer_GetNextAlphaDepth_pStackEntry_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_141561650_rec_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141561650_rec_v {
    unsigned char _pad_0[0x26];
    signed char recordFlags;  // 26  src: GUESS (medium)
};
static_assert(sizeof(Struct_141561650_rec_v) == 0x27, "Struct_141561650_rec_v layout");
}

namespace {
// Struct_141560d10_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141560d10_data_el {
    unsigned char _pad_0[0x28];
    unsigned int passCount;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];         // 2C
};
static_assert(sizeof(Struct_141560d10_data_el) == 0x30, "Struct_141560d10_data_el layout");
}

namespace {
// Struct_14155ec70_block: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14155ec70_block {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14155ec70_block) == 0x10, "Struct_14155ec70_block layout");
}

namespace {
// Struct_14155fc90_node: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14155fc90_node {
    unsigned char _pad_0[0x4];
    unsigned int passIndex;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14155fc90_node) == 0x10, "Struct_14155fc90_node layout");
}

namespace {
// Struct_14155fd40_freed: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14155fd40_freed {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14155fd40_freed) == 0x10, "Struct_14155fd40_freed layout");
}

namespace {
// Struct_141560d10_elem: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_141560d10_elem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
};
static_assert(sizeof(Struct_141560d10_elem) == 0x30, "Struct_141560d10_elem layout");
}

namespace {
// Struct_141561650_rec: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141561650_rec {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x8];
    float depth;                        // 20  src: GUESS (medium)
    short unk24;                        // 24
    signed char recordFlags;                  // 26  src: GUESS (medium)
};
static_assert(sizeof(Struct_141561650_rec) == 0x28, "Struct_141561650_rec layout");
}

extern "C" void BSTArrayHeapAllocator_ctor(void* p) throw(...);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p) throw(...);  // 140ce0970
extern "C" void BSBatchRenderer_ClearCache(void* p, int zero) throw(...);  // 14155ec70
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" char vtbl_141b49f10[];
extern "C" char DAT_1420d90b0[];
namespace {

// ctor window of the first sub-object: unwinds through its dtor until the ctor completes
struct SubGuard {
    void* p;
    explicit SubGuard(void* q) : p(q) { BSTArrayHeapAllocator_ctor(q); }
    ~SubGuard() {
        if (p) BSTArrayHeapAllocator_dtor(p);
    }
};
struct TagScope_14155e1c0 {
    unsigned old;
    TagScope_14155e1c0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_14155e1c0() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_141b49f10[];
extern "C" unsigned int DAT_14369a278;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSSimpleList_Clear_16020(void* a, void* b, void* c, void* d);  // 140216020
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_ClearAndFree_61d70(clib::BSTScatterTableBody* self);  // 141561d70
namespace {
__forceinline void release_obj(char* o /* src: GUESS (medium) */) {
    char* c = *(char**)o;  // src: GUESS (medium)
    if (c) {
        ((PolymorphicObject*)c)->DeletingDtor(1);
        *(char**)o = 0;
    }
    operator_delete_sized(o, 0x28);
}
}
extern "C" char DAT_1436939f8[];
extern "C" char* DAT_1436939f0;
namespace {
struct Ent {
    u32 key;
    u32 index;
    Ent* next;
};
struct Rec {
    u64 a, b, c, d, e;
    u32 f;
};
}
namespace {
struct TagScope_14155eec0 {
    unsigned int old;
    __forceinline TagScope_14155eec0(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14155eec0() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" unsigned long long BSShaderManager_GetCurrentAccumulator();  // 1414ecb90
extern "C" bool sub_141521170(char* a);
extern "C" long long BSBatchRenderer_RenderPassImmediately(void** pass, unsigned technique, unsigned char usesAlphaTest, unsigned renderFlags);  // 141560340
extern "C" uint8_t DAT_1433d3d17;

namespace {
struct PassGroup {  // the passes of one technique
    BSRenderPass* passes[5];            // 00  by bucket, linked by passGroupNext
    unsigned int usedBuckets;           // 28  one bit each
    unsigned int _pad_2C;
};
static_assert(sizeof(PassGroup) == 0x30, "PassGroup layout");

// The number of a technique's pass group; 0 when it has none.
__forceinline unsigned FindPassGroup(const BSBatchRenderer* renderer, unsigned technique) {
    struct Entry {
        unsigned technique;
        unsigned group;
        const Entry* next;
    };
    const Entry* entry = (const Entry*)renderer->renderPassMapEntries;
    if (!entry)
        return 0;
    entry += technique & (renderer->renderPassMap.unk0C - 1);
    if (!entry->next)
        return 0;
    while (entry->technique != technique) {
        entry = entry->next;
        if (entry == renderer->renderPassMap.unk18)
            return 0;
    }
    return entry->group;
}
}
extern "C" uint32_t DAT_1436939d4;
extern "C" void* DAT_1436939d8;
extern "C" uint64_t DAT_1436939e0;
namespace {
struct ListNode {
    uint32_t key;
    uint32_t pad;
    ListNode* next;
};

struct HashEntry {
    uint32_t key;
    uint32_t val;
    HashEntry* next;
};

struct Bucket {
    void* lists[5];
    uint32_t count;
    uint32_t pad;
};
}
extern "C" char BSBatchRenderer_GetNextActivePassIndex(char* self, unsigned* outKey, void* a3, void* chain);  // 14155fd40
extern "C" bool FindNextNonNullSlot(char* self, unsigned int row, int* slotIndex);  // 14155fed0
namespace {
struct TlsRestore {
    unsigned int saved;
    TlsRestore() : saved(core1_tlsAllocTag) {}
    ~TlsRestore() { core1_tlsAllocTag = saved; }
};
}
extern "C" char sub_14155fc90(char* self, unsigned* keyPtr, void* a3, void* a4);
namespace {
struct ScatterEntry {
    unsigned int key;
    unsigned int value;
    ScatterEntry* next;
};
}
namespace {
struct IAllocatorFunctor {
    virtual ~IAllocatorFunctor() {}
};
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSTScatterTable_Insert_61b70(void* table, unsigned* key, int* val, int* outIdx);  // 141561b70
extern "C" void* vtbl_1417e16e8[];
namespace {

struct ListNode_141560d10 {
    unsigned int item;
    ListNode_141560d10* next;

    __forceinline ListNode_141560d10(unsigned int v) : item(v), next(nullptr) {}

    static void* operator new(size_t s) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct SpinLockGuard {
    volatile unsigned long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned long* p = lock;
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};

struct TagScope_141560d10 {
    unsigned int oldTag;
    __forceinline TagScope_141560d10(unsigned int tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_141560d10() {
        core1_tlsAllocTag = oldTag;
    }
};

struct AllocFunctor : IAllocatorFunctor {
    void* allocPtr;
    __forceinline AllocFunctor(void* p) : allocPtr(p) {
        *(void***)this = vtbl_1417e16e8;
    }
    virtual ~AllocFunctor() {}
};

__forceinline ListNode_141560d10* AllocNode(unsigned int val) {
    TagScope_141560d10 tag(0x20);
    SpinLockGuard guard(&(*(volatile unsigned long*)&g_BSBatchRenderer_RegisterPassCommon_data));
    ListNode_141560d10* freeNode = (ListNode_141560d10*)(*(void**)&g_BSBatchRenderer_GeometryGroup_Render_data);
    ListNode_141560d10* n;
    if (freeNode) {
        n = freeNode;
        if (val)
            freeNode->item = val;
        (*(void**)&g_BSBatchRenderer_GeometryGroup_Render_data) = ((ListNode_141560d10*)(*(void**)&g_BSBatchRenderer_GeometryGroup_Render_data))->next;
        n->next = nullptr;
    } else {
        n = new ListNode_141560d10(val);
    }
    return n;
}

__forceinline ListNode_141560d10* AllocNodeUnchecked(unsigned int val) {
    TagScope_141560d10 tag(0x20);
    SpinLockGuard guard(&(*(volatile unsigned long*)&g_BSBatchRenderer_RegisterPassCommon_data));
    ListNode_141560d10* n = (ListNode_141560d10*)(*(void**)&g_BSBatchRenderer_GeometryGroup_Render_data);
    if (n) {
        n->item = val;
        (*(void**)&g_BSBatchRenderer_GeometryGroup_Render_data) = ((ListNode_141560d10*)(*(void**)&g_BSBatchRenderer_GeometryGroup_Render_data))->next;
        n->next = nullptr;
    } else {
        n = new ListNode_141560d10(val);
    }
    return n;
}

}
extern "C" char DAT_143693a00[];
extern "C" volatile long DAT_1436939d0;
namespace {
struct TagScope_141561650 {
    unsigned old;
    TagScope_141561650() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x20; }
    ~TagScope_141561650() { core1_tlsAllocTag = old; }
};
}
extern "C" void BSBatchRenderer_GeometryGroup_Render(char* self, unsigned mask);  // 14155df50
extern "C" unsigned int DAT_1433d3db0;
extern "C" char DAT_1433d4dc0[];
namespace {
struct StackEntry {
    char pad[0x20];
    float dist;
    char pad2[0x04];
};
}
namespace {
struct TagScope_141561e40 {
    int* p;
    int old;
    TagScope_141561e40(int* q) : p(q), old(*q) { *q = 0x20; }
    ~TagScope_141561e40() { *p = old; }
};
}
namespace {

enum GeometryType {  // src: COMMONLIB (BSGeometry::Type)
    kParticles = 1,
    kStripParticles = 2,
    kTriShape = 3,
    kDynamicTriShape = 4,
    kMeshLODTriShape = 5,
    kLODMultiIndexTriShape = 6,
    kMultiIndexTriShape = 7,
    kSubIndexTriShape = 8,
    kSubIndexLandTriShape = 9,
    kMultiStreamInstanceTriShape = 10,
    kParticleShaderDynamicTriShape = 11,
    kLines = 12,
    kDynamicLines = 13,
};

struct Segment {
    unsigned int firstIndex;  // 00
    unsigned int unk04;
    unsigned int unk08;
    int triangleCount;                  // 0C
    unsigned char isVisible;            // 10
};
static_assert(sizeof(Segment) == 0x14, "Segment layout");

struct InstanceGroup {
    unsigned char unk00[0x40];
    void* instanceBuffer;  // 40
    unsigned int unk48;
    unsigned int visibleCount;          // 4C
    unsigned char isActive;             // 50
};

// What NiSourceTexture::rendererTexture points to.
struct RendererTexture {
    void* texture;  // 00
    void* unk08;
    void* resourceView;  // 10  ID3D11ShaderResourceView
};

struct DynamicBuffer;  // a vertex buffer that is written anew for each use; only passed on
struct Renderer;  // BSGraphics::Renderer; only passed on

constexpr unsigned int kMaxParticles = 0x800;
constexpr unsigned char kAdditionalTriListPass = 12;
constexpr unsigned int kInstanceGroupBuffer = 7;  // number of the vertex shader's constant buffer
constexpr int kLandLayers = 6;
constexpr int kLandNormalMaps = 7;  // texture slots 0.. hold the layers' colours, 7.. their normal maps

}
extern "C" Renderer DAT_143331f40;
extern "C" unsigned char DAT_1434869d0[];
extern "C" unsigned short DAT_14367a9d0[];
extern "C" int DAT_1433363f4;
extern "C" bool DAT_14332e440;
extern "C" bool DAT_1436991d8;
extern "C" NiSourceTexture* DAT_143336410;
extern "C" DynamicBuffer* sub_14100c4d0();
extern "C" void* BSGraphics_Renderer_MapDynamicShapeBuffer(Renderer*, const void* geometry, DynamicBuffer*, unsigned int* offset, unsigned int size);  // 14100c6d0
extern "C" void BSGraphics_Renderer_UnmapDynamicBuffer(Renderer*, DynamicBuffer*, unsigned int* offset);  // 14100c6f0
extern "C" void BSGraphics_Renderer_MapDynamicTriShapeDynamicData(Renderer*, DynamicBuffer*, unsigned int* offset, unsigned int firstIndex, unsigned int triangleCount);  // 14100c720
extern "C" void NiParticles_BuildBillboardQuads(unsigned int count, NiParticles*, void* vertices);  // 141016b90
extern "C" void sub_141017790(BSGeometry*, void* vertices, unsigned short* indices, unsigned int* vertexCount, unsigned int* indexCount);
extern "C" void BSGraphics_Renderer_DrawDynamicTriShape(Renderer*, const void* vertices, unsigned int vertexCount, const unsigned short* indices, unsigned int indexCount);  // 14100cc20
extern "C" void BSGraphics_Renderer_DrawIndexedTriangleList(Renderer*, BSGeometryRendererData*, unsigned int firstIndex, unsigned int triangleCount);  // 14100bcd0
extern "C" void BSGraphics_DrawIndexedTriList(Renderer*, BSGeometryRendererData*, unsigned int firstIndex, unsigned int triangleCount, void* indexBuffer);  // 14100bdd0
extern "C" void BSGraphics_DrawIndexedTriangles(Renderer*, BSGeometryRendererData*, unsigned int firstIndex, unsigned int triangleCount, unsigned int instanceCount, unsigned long long vertexDesc, void* instanceBuffer);  // 14100bed0
extern "C" void BSGraphics_Renderer_DrawParticleShaderTriShape(Renderer*, const void* vertices, unsigned int count);  // 14100c980
extern "C" void BSGraphics_DrawIndexedGeometry(Renderer*, BSGeometryRendererData*, unsigned int lineCount);  // 14100d0f0
extern "C" void* sub_14100d3a0(Renderer*, BSGeometryRendererData*, unsigned int size);
extern "C" void BSBatchRenderer_UnmapRingBuffer(Renderer*, BSGeometryRendererData*);  // 14100d3c0
extern "C" void BSGraphics_Renderer_DrawDynamicLineShape(Renderer*, BSGeometryRendererData*, unsigned int firstIndex, unsigned int lineCount);  // 14100d3f0
extern "C" void** sub_1410104f0(Renderer*, unsigned int vectorCount, void** data, unsigned int index);
extern "C" const void* BSDynamicTriShape_LockDynamicData_fd6e0(BSDynamicTriShape*);  // 140efd6e0
extern "C" void BSDynamicTriShape_Unlock(BSDynamicTriShape*);  // 140efd710
extern "C" const void* LockAndGetBuffer_170(BSDynamicLines*);  // 1415713c0
extern "C" void BSDynamicLines_Unlock(BSDynamicLines*);  // 141571490
extern "C" int crt_memcpy_s_0c240(void* to, unsigned long long size, const void* from, unsigned long long count);  // 14010c240
extern "C" unsigned int BSMeshLODTriShape_GetNumPrimitivesAtLodMode(BSGeometry*, unsigned int lodMode);  // 14156fe50
extern "C" unsigned int BSMeshLODTriShape_GetStartIndex(BSGeometry*);  // 14156fcd0
extern "C" unsigned int BSLODMultiIndexTriShape_GetNumPrimitivesAtLodMode(BSGeometry*, unsigned int lodMode, unsigned int indexSet);  // 14158a970
extern "C" unsigned int BSLODMultiIndexTriShape_GetStartIndex(BSGeometry*, unsigned int indexSet);  // 14158a8e0
extern "C" void sub_140ff6850(BSSubIndexTriShape*);
extern "C" unsigned int sub_14158e0a0(BSSubIndexTriShape*, unsigned int segment);
// which layers the segment uses
static __forceinline void DrawTriangles(BSGeometry* geometry, unsigned int firstIndex, unsigned int triangleCount) {
    BSGraphics_Renderer_DrawIndexedTriangleList(&BSGraphics_gRenderer, geometry->rendererData, firstIndex, triangleCount);
}
static __forceinline void DrawParticles(NiParticles* particles) {
    unsigned int count = particles->particleData->GetActiveVertexCount();
    if (count > kMaxParticles)
        count = kMaxParticles;
    unsigned int vertexSize = (unsigned int)(particles->vertexDesc.desc >> 2) & 0x3C;  // the descriptor's low bits: size / 4
    if (!count)
        return;
    DynamicBuffer* buffer = sub_14100c4d0();
    unsigned int offset;
    if (void* vertices = BSGraphics_Renderer_MapDynamicShapeBuffer(&BSGraphics_gRenderer, nullptr, buffer, &offset, 4 * (vertexSize * count))) {
        NiParticles_BuildBillboardQuads(count, particles, vertices);
        BSGraphics_Renderer_UnmapDynamicBuffer(&BSGraphics_gRenderer, buffer, &offset);
    }
    BSGraphics_Renderer_MapDynamicTriShapeDynamicData(&BSGraphics_gRenderer, buffer, &offset, 0, 2 * count);
}
static __forceinline void DrawStripParticles(BSGeometry* particles) {
    unsigned int vertexCount = 0, indexCount = 0;
    sub_141017790(particles, g_BSBatchRenderer_Draw_data, g_BSBatchRenderer_Draw_data_2, &vertexCount, &indexCount);
    if (vertexCount && indexCount)
        BSGraphics_Renderer_DrawDynamicTriShape(&BSGraphics_gRenderer, g_BSBatchRenderer_Draw_data, vertexCount, g_BSBatchRenderer_Draw_data_2, indexCount);
}
// The vertices are copied to the graphics card once a frame.
static __forceinline void DrawDynamicShape(BSDynamicTriShape* shape) {
    DynamicBuffer* buffer = (DynamicBuffer*)shape->rendererData;
    unsigned int* offset = &shape->dynamicDataOffset;
    if (shape->frameCount != g_BSGraphics_Renderer_End_count) {
        shape->frameCount = g_BSGraphics_Renderer_End_count;
        void* target = BSGraphics_Renderer_MapDynamicShapeBuffer(&BSGraphics_gRenderer, shape, buffer, offset, 0);
        unsigned int size = shape->dataSize;
        crt_memcpy_s_0c240(target, size, BSDynamicTriShape_LockDynamicData_fd6e0(shape), size);
        BSDynamicTriShape_Unlock(shape);
        BSGraphics_Renderer_UnmapDynamicBuffer(&BSGraphics_gRenderer, buffer, offset);
    }
    BSGraphics_Renderer_MapDynamicTriShapeDynamicData(&BSGraphics_gRenderer, buffer, offset, 0, shape->triangleCount);
}
static __forceinline void DrawLODMultiIndexShape(BSMultiIndexTriShape* shape, bool additional) {
    void* indexBuffer = shape->altIndexBuffer;
    unsigned int triangleCount = BSLODMultiIndexTriShape_GetNumPrimitivesAtLodMode(shape, shape->lodMode, additional);
    unsigned int firstIndex = BSLODMultiIndexTriShape_GetStartIndex(shape, additional);
    if (additional)
        BSGraphics_DrawIndexedTriList(&BSGraphics_gRenderer, shape->rendererData, firstIndex, triangleCount, indexBuffer);
    else
        DrawTriangles(shape, firstIndex, triangleCount);
}
static __forceinline void DrawSegment(BSSubIndexTriShape* shape, const Segment& segment) {
    if (shape->nonSegmented)
        DrawTriangles(shape, 0, shape->triangleCount);
    else
        DrawTriangles(shape, segment.firstIndex, segment.triangleCount);
}
static __forceinline unsigned int SegmentCount(const BSSubIndexTriShape* shape) {
    return shape->nonSegmented ? 1 : shape->numSegments;
}
static __forceinline void DrawSegmentedShape(BSSubIndexTriShape* shape) {
    sub_140ff6850(shape);
    if (g_BGSTerrainManager_Update_flag) {
        DrawTriangles(shape, 0, shape->triangleCount);
        return;
    }
    unsigned int count = SegmentCount(shape);
    for (unsigned int i = 0; i < count; ++i) {
        const Segment& segment = ((const Segment*)shape->segmentData)[i];
        if (segment.isVisible)
            DrawSegment(shape, segment);
    }
}
static __forceinline void SetTexture(unsigned int slot, const NiSourceTexture* texture) {
    const RendererTexture* data = (const RendererTexture*)texture->rendererTexture;
    void* view = data ? data->resourceView : nullptr;
    if (((void**)g_BSGraphics_Renderer_Init_07b70_ptr)[slot] != view) {
        ((void**)g_BSGraphics_Renderer_Init_07b70_ptr)[slot] = view;
        g_BSGraphics_Renderer_Init_07b70_index |= 1u << slot;
    }
}
// Segments are drawn from the last one down to 1; towards the end they use fewer and fewer texture layers, and the
// slots of layers that are no longer used get the default texture.
static __forceinline void DrawLand(BSSubIndexTriShape* shape) {
    if (g_BSBatchRenderer_Draw_flag) {
        DrawSegment(shape, *(const Segment*)shape->segmentData);
        return;
    }
    int layer = kLandLayers - 1;
    for (unsigned int i = SegmentCount(shape) - 1; i >= 1; --i) {
        unsigned int usedLayers = sub_14158e0a0(shape, i);
        while (!(usedLayers & 1u << layer)) {
            SetTexture(layer, g_pNiSourceTexture_5);
            SetTexture(layer + kLandNormalMaps, g_pNiSourceTexture_5);
            if (layer == 0)
                break;
            --layer;
        }
        const Segment& segment = ((const Segment*)shape->segmentData)[i];
        if (segment.isVisible)
            DrawSegment(shape, segment);
    }
}
// The vertex shader learns the number of the group from a constant buffer.
static __forceinline void DrawInstances(BSMultiStreamInstanceTriShape* shape) {
    unsigned int triangleCount = shape->triangleCount;
    unsigned int groupCount = shape->instanceGroups.size;
    for (unsigned int i = 0; i < groupCount; ++i) {
        const InstanceGroup* group = (const InstanceGroup*)shape->instanceGroups.items[i];
        if (!group || !group->isActive)
            continue;
        void* constants = nullptr;
        void** buffer = sub_1410104f0(&BSGraphics_gRenderer, 1, &constants, kInstanceGroupBuffer);
        *(unsigned int*)constants = i;
        if (*buffer) {
            auto unmap = (void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->Unmap;
            unmap((*(void**)&BSGraphics_pContext), *buffer, 0);
        }
        auto setConstantBuffers = (void (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->VSSetConstantBuffers;
        setConstantBuffers((*(void**)&BSGraphics_pContext), kInstanceGroupBuffer, 1, buffer);
        BSGraphics_DrawIndexedTriangles(&BSGraphics_gRenderer, shape->rendererData, 0, triangleCount, group->visibleCount, shape->vertexDesc.desc, group->instanceBuffer);
    }
}
static __forceinline void DrawQuadParticles(BSDynamicTriShape* shape) {
    unsigned int count = shape->vertexCount;
    BSGraphics_Renderer_DrawParticleShaderTriShape(&BSGraphics_gRenderer, BSDynamicTriShape_LockDynamicData_fd6e0(shape), count);
    BSDynamicTriShape_Unlock(shape);
}
static __forceinline void DrawDynamicLines(BSDynamicLines* lines) {
    BSGeometryRendererData* data = lines->rendererData;
    void* target = sub_14100d3a0(&BSGraphics_gRenderer, data, 0);
    unsigned int size = lines->dynamicDataSize;
    crt_memcpy_s_0c240(target, size, LockAndGetBuffer_170(lines), size);
    BSBatchRenderer_UnmapRingBuffer(&BSGraphics_gRenderer, data);
    BSGraphics_Renderer_DrawDynamicLineShape(&BSGraphics_gRenderer, data, 0, lines->lineCount);
    BSDynamicLines_Unlock(lines);
}
struct BSRenderPass;
struct BSShader;
struct NiAlphaProperty;
// Opaque_141560c80_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141560c80_unusedArg;
extern "C" NiAlphaProperty* BSRenderPass_GetAlphaProperty(BSRenderPass* a);  // 141555400
extern "C" void BSShader_ApplyAlphaPropertyState(BSShader* a, NiAlphaProperty* b, void* c, bool d);  // 141578ad0
extern "C" void sub_141578930(BSShader* a, const NiAlphaProperty* b, const char* c);
extern "C" void BSBatchRenderer_Draw(BSRenderPass* a);  // 14155f050
namespace {
typedef void* (*FnCallback)(void*, void*);
}
extern "C" void* BSSimpleList_ClearWithCallback(char* list, FnCallback callback, void* a3) throw(...);  // 1402166e0
namespace {
struct ListNode_141561200 {
    void* data;
    ListNode_141561200* next;

    ~ListNode_141561200() {
        BSSimpleList_ClearWithCallback((char*)this, 0, 0);
    }

    static void operator delete(void* p, size_t s) noexcept {
        ((void (*)(void*, unsigned long long))operator_delete_sized)(p, s);
    }
};

struct ListHeader {
    int count;
    int pad;
    ListNode_141561200* head;
};
}
namespace {
struct StackEntry_1415617f0 {
    char pad[0x20];  // src: GUESS (low) padding up to the value field
    float val;  // src: GUESS (medium) stack entry value
    char pad2[0x04];  // src: GUESS (low) padding to entry stride
};
}
extern "C" void* DAT_1433301a0[];
extern "C" unsigned DAT_1433301b8;
namespace {
struct Struct_141561610_item;
}
namespace {
// Struct_141561610_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141561610_item {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x14];
    Struct_141561610_item* unk30;  // 30
};
static_assert(sizeof(Struct_141561610_item) == 0x38, "Struct_141561610_item layout");
}
extern "C" void BSBatchRenderer_GeometryGroup_RegisterPass(void* self, BSRenderPass* item, bool atHead);  // 14155dd70

namespace {
// one geometry group (0x28 bytes); src: SHAPE (GeometryGroup)
struct GeometryGroup_14155e1c0 {
    static void* operator new(size_t size) throw() {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
    }
    static void operator delete(void*) throw() {}
    GeometryGroup_14155e1c0() : passListHead(0), passListTail(0), unk18(0), flags(0) {
        batchRenderer = 0;
        passCount = 0;
    }
    void* batchRenderer;       // 00
    void* passListHead;        // 08
    void* passListTail;        // 10
    void* unk18;               // 18
    unsigned int unk20;        // 20
    unsigned short passCount;  // 24
    unsigned char flags;       // 26
};
// the members with constructors, as BSBatchRenderer's constructor builds them; src: SHAPE (BSBatchRenderer)
struct PassArrayAllocator_14155e1c0 {
    PassArrayAllocator_14155e1c0() { BSTArrayHeapAllocator_ctor(this); }
    ~PassArrayAllocator_14155e1c0() { BSTArrayHeapAllocator_dtor(this); }
    void* data;              // 00
    unsigned int capacity;   // 08
};
struct PassArrayBase_14155e1c0 {
    PassArrayBase_14155e1c0() { BSTArrayBase_ctor(this); }
    ~PassArrayBase_14155e1c0() { BSTArrayBase_dtor_e0ca0(this); }
    unsigned int size;  // 00
};
struct PassArray_14155e1c0 : PassArrayAllocator_14155e1c0, PassArrayBase_14155e1c0 {};
struct PassMap_14155e1c0 {
    PassMap_14155e1c0() : capacity(0), freeCount(0), unk14(0), sentinel(g_BSBatchRenderer_ctor_data), entries(0) {}
    ~PassMap_14155e1c0() { BSTArrayBase_ClearAndFree_61d70((clib::BSTScatterTableBody*)this); }
    unsigned long long unk00;  // 00
    unsigned int unk08;        // 08
    unsigned int capacity;     // 0C
    unsigned int freeCount;    // 10
    unsigned int unk14;        // 14
    void* sentinel;            // 18
    unsigned long long unk20;  // 20
    void* entries;             // 28
};
struct PassList_14155e1c0 {
    PassList_14155e1c0() : pass(0), next(0) {}
    ~PassList_14155e1c0() { BSSimpleList_Clear_16020(this, 0, 0, 0); }
    unsigned int pass;  // 00
    void* next;         // 08
};
struct BatchRenderer_14155e1c0 {
    __forceinline BatchRenderer_14155e1c0(int passType) throw(...)
        : vftable(vtbl_141b49f10), autoClearPasses(true), unk0F8(0), unk100(0) {
        TagScope_14155e1c0 context(0x20);
        currentFirstPass = 0;
        BSBatchRenderer_ClearCache(this, 0);
        switch (passType) {
    case 99:
        geometryGroups[0] = new GeometryGroup_14155e1c0();
        geometryGroups[0]->flags |= 1;
        geometryGroups[1] = new GeometryGroup_14155e1c0();
        geometryGroups[2] = new GeometryGroup_14155e1c0();
        geometryGroups[3] = new GeometryGroup_14155e1c0();
        geometryGroups[4] = new GeometryGroup_14155e1c0();
        geometryGroups[5] = new GeometryGroup_14155e1c0();
        geometryGroups[6] = new GeometryGroup_14155e1c0();
        geometryGroups[7] = new GeometryGroup_14155e1c0();
        geometryGroups[8] = new GeometryGroup_14155e1c0();
        geometryGroups[9] = new GeometryGroup_14155e1c0();
        geometryGroups[10] = new GeometryGroup_14155e1c0();
        geometryGroups[11] = new GeometryGroup_14155e1c0();
        geometryGroups[12] = new GeometryGroup_14155e1c0();
        geometryGroups[13] = new GeometryGroup_14155e1c0();
        geometryGroups[13]->flags |= 1;
        geometryGroups[14] = new GeometryGroup_14155e1c0();
        geometryGroups[14]->flags |= 1;
        geometryGroups[15] = new GeometryGroup_14155e1c0();
        geometryGroups[15]->flags |= 1;
        alphaGroup = new GeometryGroup_14155e1c0();
        alphaGroup->flags |= 1;
        break;
    case 100:
        geometryGroups[0] = nullptr;
        geometryGroups[1] = nullptr;
        geometryGroups[2] = nullptr;
        geometryGroups[3] = nullptr;
        geometryGroups[4] = nullptr;
        geometryGroups[5] = nullptr;
        geometryGroups[6] = nullptr;
        geometryGroups[7] = nullptr;
        geometryGroups[8] = nullptr;
        geometryGroups[9] = nullptr;
        geometryGroups[10] = nullptr;
        geometryGroups[11] = nullptr;
        geometryGroups[12] = nullptr;
        geometryGroups[13] = nullptr;
        geometryGroups[14] = nullptr;
        geometryGroups[15] = nullptr;
        alphaGroup = nullptr;
        break;
    case 101:
        geometryGroups[0] = nullptr;
        geometryGroups[1] = nullptr;
        geometryGroups[2] = nullptr;
        geometryGroups[3] = nullptr;
        geometryGroups[4] = nullptr;
        geometryGroups[5] = nullptr;
        geometryGroups[6] = nullptr;
        geometryGroups[7] = new GeometryGroup_14155e1c0();
        geometryGroups[8] = new GeometryGroup_14155e1c0();
        geometryGroups[9] = nullptr;
        geometryGroups[10] = nullptr;
        geometryGroups[11] = new GeometryGroup_14155e1c0();
        geometryGroups[12] = nullptr;
        geometryGroups[13] = nullptr;
        geometryGroups[14] = nullptr;
        geometryGroups[15] = nullptr;
        alphaGroup = new GeometryGroup_14155e1c0();
        alphaGroup->flags |= 1;
        break;
    }
    }
    void* vftable;                       // 00
    PassArray_14155e1c0 renderPass;      // 08
    PassMap_14155e1c0 renderPassMap;     // 20
    unsigned long long unk50;            // 50
    PassList_14155e1c0 passList;         // 58
    unsigned int currentFirstPass;       // 68
    bool autoClearPasses;                // 6C
    GeometryGroup_14155e1c0* geometryGroups[16];  // 70
    GeometryGroup_14155e1c0* alphaGroup;          // F0
    void* unk0F8;                        // F8
    void* unk100;                        // 100
};
}
// sub_14155e1c0  name: BSBatchRenderer::BSBatchRenderer  // src: LE_MAP (??0BSBatchRenderer@@QAE@W4BATCHRENDERER_CREATION_MODE@BSShaderManager@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14155e1c0: BSBatchRenderer constructor (a1 = this, a2 = pass type). Sets the vtable, constructs the two
// sub-objects, then (alloc tag 0x20) allocates the per-pass 0x28-byte list-head nodes, depending on a2
// (0x63 = all 17, 0x64 = none, 0x65 = only slots 0xA8/0xB0/0xC8/0xF0).
// body: MUDCRAB (bsshader/BSBatchRenderer_155e1c0.cpp)
BSBatchRenderer* BSBatchRenderer::Construct(int passType /* src: GUESS (medium) */) throw(...) {
    SKD_FN(14155e1c0);
    ((BatchRenderer_14155e1c0*)this)->BatchRenderer_14155e1c0::BatchRenderer_14155e1c0(passType);
    return this;
}

// sub_14155eaf0  name: BSBatchRenderer::~BSBatchRenderer  // src: FO4_PDB (??1BSBatchRenderer@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 3.7)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSBatchRenderer teardown: reset vptr, release slot array, list and members, restore TLS tag.
void BSBatchRenderer::Destruct() {
    SKD_FN(14155eaf0);
    *(char**)this = BSBatchRenderer_vftable;
    // TLS slot for the current thread's tag; saved and restored around teardown
    unsigned int* tlsTag = (unsigned int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (low)
    unsigned int saved = *tlsTag;  // src: GUESS (low)
    *tlsTag = 0x20;
    ((void (*)(char*, int))&BSBatchRenderer_ClearCache)((char*)this, 0);
    char** slot = (char**)((char*)this + 0x70);  // src: GUESS (medium)
    unsigned long long n = 0x10;  // src: GUESS (high)
    do {
        char* o = *slot;  // src: GUESS (medium)
        if (o)
            release_obj(o);
        ++slot;
        --n;
    } while (n);
    char* alphaGroupObject = (char*)this->alphaGroup;  // src: GUESS (medium)
    if (alphaGroupObject)
        release_obj(alphaGroupObject);
    *tlsTag = saved;
    for (char* i = *(char**)((char*)this + 0x60); i; *(char**)((char*)this + 0x60) = i) {  // src: GUESS (low)
        char** nxt = (char**)(i + 8);  // src: GUESS (low)
        i = *nxt;
        *nxt = 0;
        char* d = *(char**)((char*)this + 0x60);  // src: GUESS (low)
        if (d) {
            ((void (*)(void*))&BSSimpleList_Clear_16020)(d);
            operator_delete_sized(d, 0x10);
        }
    }
    *(unsigned int*)((char*)this + 0x58) = 0;
    BSTArrayBase_ClearAndFree_61d70((clib::BSTScatterTableBody*)this->renderPassMap.unk08);
    if (this->renderPass.data) {
        BSTArrayHeapAllocator_Deallocate((void**)((char*)this + 8));
        this->renderPass.size = 0;
    }
    BSTArrayBase_dtor_e0ca0((char*)this + 0x18);
    BSTArrayHeapAllocator_dtor(&this->renderPass);
}

// sub_14155ec70  name: BSBatchRenderer::ClearCache  // src: GUESS (confidence: medium) (zeroes 0x30-byte records per occupied slot, returns chained blocks to global free list, clears count)
// sub_14155ec70 -- reset a pooled cache (`self`) under alloc-tag scope 0x20:
// for every occupied slot of the BSTHashMap whose 16-byte entries live at +0x48 (capacity +0x2c;
// entry {key, u32 index (+4), next (+8)}, occupied when next != 0) zero the 0x30-byte record
// self->+8[index]; then hand every block of the chain at +0x60 (linked through +8) back to the global
// free list DAT_1436939f0 (pushed under the spin lock DAT_1436939f8 and a nested tag scope 0x20), and
// clear the block count at +0x58.
void BSBatchRenderer::ClearCache() {
    SKD_FN(14155ec70);
    unsigned* allocTag = &core1_tlsAllocTag;  // src: GUESS (medium) thread-local alloc tag slot
    unsigned savedTag = *allocTag;  // src: GUESS (medium) tag value to restore on exit
    *allocTag = 0x20;
    u32 index = 0;  // src: GUESS (low) current slot index
    if (Ent* it = ((Ent*)this->renderPassMapEntries)) {  // src: GUESS (medium) first hash entry
        Ent* end = it + this->renderPassMap.unk0C;  // src: GUESS (medium) one past last entry
        bool found = false;  // src: GUESS (low) occupied-entry seen flag
        do {
            if (it >= end) break;
            if (it->next)
                found = true;
            else
                ++it;
        } while (!found);
        while (it != end) {
            if (it) index = it->index;
            Rec* r = ((Rec*)this->renderPass.data) + index;  // src: GUESS (medium) record for this slot
            r->a = 0;
            r->b = 0;
            r->c = 0;
            r->d = 0;
            r->e = 0;
            r->f = 0;
            do ++it;
            while (it < end && !it->next);
        }
    }
    for (char* blockCur = (char*)this->activePassIndexList.unk00; blockCur;) {  // src: GUESS (medium) chain walk head
        char* next = *(char**)&((Struct_14155ec70_block*)blockCur)->next;  // src: GUESS (medium) next block in chain
        ((Struct_14155ec70_block*)blockCur)->next = 0;
        char* block = (char*)this->activePassIndexList.unk00;  // src: GUESS (medium) block being freed
        unsigned innerSavedTag = *allocTag;  // src: GUESS (medium) nested tag save
        *allocTag = 0x20;
        {
            SpinGuard g(g_BSBatchRenderer_RegisterPassCommon_data);  // src: GUESS (low) RAII lock over global free list
            *(char**)&((Struct_14155ec70_block*)block)->next = g_BSBatchRenderer_GeometryGroup_Render_data;
            g_BSBatchRenderer_GeometryGroup_Render_data = block;
        }
        *allocTag = innerSavedTag;
        this->activePassIndexList.unk00 = next;
        blockCur = next;
    }
    *(u32*)&this->instanceRenderer = 0;
    *allocTag = savedTag;
}

// sub_14155eec0  name: BSBatchRenderer::RegisterPass  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSBatchRenderer; the LE vtable has it there; CommonLib has this name or the slot's order otherwise)
// Sorted bucket insertion with TLS allocation tag scope
void BSBatchRenderer::RegisterPass(char* pass /* src: GUESS (high) */, unsigned int techniqueID /* src: GUESS (high) */) {
    SKD_FN(14155eec0);
    TagScope_14155eec0 scope(0x20);
    unsigned int slotIndex = 0;  // src: GUESS (medium)
    int groupIndex = 0;  // src: GUESS (medium)
    this->RegisterPassCommon(&slotIndex, &groupIndex, pass, techniqueID);

    char* group = (char*)this->renderPass.data + 0x30ULL * (unsigned int)groupIndex;  // src: GUESS (medium)
    uint64_t sortKey = *(uint64_t*)(*(char**)(pass + 8) + 0x78);  // src: GUESS (medium)
    int64_t bitIndex = (int)slotIndex;  // src: GUESS (medium)
    char** link = (char**)(group + 8 * bitIndex);  // src: GUESS (medium)
    char* node = *link;  // src: GUESS (medium)
    while (node != nullptr) {
        if (*(uint64_t*)(*(char**)(node + 8) + 0x78) >= sortKey)
            break;
        link = (char**)(node + 0x30);
        node = *link;
    }
    *link = pass;
    *(char**)(pass + 0x30) = node;
    *(unsigned int*)(group + 0x28) |= (1u << (unsigned char)bitIndex);
}

// sub_14155f800  name: BSBatchRenderer::RenderActivePassRange  // src: COMMONLIB (vtable slot 0x3: virtual void RenderActivePassRange(std::uint32_t firstPass, std::uint32_t lastPass, std::uint32_t renderFlags))
// sub_14155f800: iterates sorted render key list, configures pass render state flags, and dispatches draw sub-lists
void BSBatchRenderer::RenderActivePassRange(uint32_t firstPass /* src: GUESS (high) */, uint32_t lastPass /* src: GUESS (high) */, uint32_t renderFlags /* src: GUESS (high) */) {
    SKD_FN(14155f800);
    uint32_t maxKey = firstPass ? lastPass : 0x5C006074u;  // src: GUESS (medium)
    uint32_t minKey = firstPass ? firstPass : 1u;  // src: GUESS (medium)
    ListNode* node = (ListNode*)((char*)this + 0x58);
    uint32_t passFlag = renderFlags & 0x108u;  // src: GUESS (medium)

    if ((node->next != nullptr || node->key != 0) && node != nullptr) {
        do {
            uint32_t key = node->key;  // src: GUESS (high)
            if (key > maxKey)
                break;
            if (key >= minKey) {
                uint32_t passIdx = 0;  // src: GUESS (medium)
                HashEntry* table = (HashEntry*)this->renderPassMapEntries;
                if (table != nullptr) {
                    HashEntry* entry = &table[key & (*(uint32_t*)((char*)this + 0x2C) - 1)];
                    if (entry->next != nullptr) {
                        HashEntry* sentinel = *(HashEntry**)((char*)this + 0x38);
                        while (entry->key != key) {
                            entry = entry->next;
                            if (entry == sentinel)
                                goto found_done;
                        }
                        passIdx = entry->val;
                    }
                }
            found_done:
                if (sub_141521170((char*)(uintptr_t)key) &&
                    (*(uint8_t*)(BSShaderManager_GetCurrentAccumulator() + 0x128) != 0 || *(uint8_t*)(BSShaderManager_GetCurrentAccumulator() + 0x129) != 0)) {
                    Bucket* b = &((Bucket*)this->renderPass.data)[passIdx];
                    b->lists[0] = nullptr;
                    b->lists[1] = nullptr;
                    b->lists[2] = nullptr;
                    b->lists[3] = nullptr;
                    b->lists[4] = nullptr;
                    b->count = 0;
                } else {
                    uint64_t passIdx64 = passIdx;  // src: GUESS (medium)
                    for (int64_t i = 0; i < 5; ++i) {
                        void* cur = ((void**)this->renderPass.data)[passIdx64 * 6 + i];
                        if (!cur)
                            continue;
                        uint8_t blendFlag = 0;  // src: GUESS (low)
                        uint32_t stateFlags;  // src: GUESS (medium)
                        if (i == 0) {
                            if (!passFlag && g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
                                stateFlags = g_BSGraphics_RenderLocalMap_pStateCache | 0x20u;
                                g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
                            } else {
                                stateFlags = g_BSGraphics_RenderLocalMap_pStateCache;
                            }
                            if (g_BSShaderAccumulator_RenderBatches_1ef40_flag != 0) {
                                stateFlags |= 0x100u;
                                g_BSShaderAccumulator_RenderBatches_1ef40_flag = 0;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
                            }
                            if (g_BSGraphics_Renderer_Init_07b70_int_4 != 0) {
                                g_BSGraphics_Renderer_Init_07b70_int_4 = 0;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags | 0x80u;
                            }
                        } else if (i == 2) {
                            if (!passFlag && g_BSGraphics_Renderer_Init_07b70_int_2 != 0) {
                                stateFlags = g_BSGraphics_RenderLocalMap_pStateCache | 0x20u;
                                g_BSGraphics_Renderer_Init_07b70_int_2 = 0;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
                            } else {
                                stateFlags = g_BSGraphics_RenderLocalMap_pStateCache;
                            }
                            if (g_BSShaderAccumulator_RenderBatches_1ef40_flag != 0) {
                                stateFlags |= 0x100u;
                                g_BSShaderAccumulator_RenderBatches_1ef40_flag = 0;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
                            }
                            if (g_BSGraphics_Renderer_Init_07b70_int_4 != 0) {
                                g_BSGraphics_Renderer_Init_07b70_int_4 = 0;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags | 0x80u;
                            }
                        } else if (i == 3) {
                            if (!passFlag && g_BSGraphics_Renderer_Init_07b70_int_2 != 0) {
                                stateFlags = g_BSGraphics_RenderLocalMap_pStateCache | 0x20u;
                                g_BSGraphics_Renderer_Init_07b70_int_2 = 0;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
                            } else {
                                stateFlags = g_BSGraphics_RenderLocalMap_pStateCache;
                            }
                            if (g_BSShaderAccumulator_RenderBatches_1ef40_flag != 1) {
                                stateFlags |= 0x100u;
                                g_BSShaderAccumulator_RenderBatches_1ef40_flag = 1;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
                            }
                            blendFlag = 1;
                            if (g_BSBatchRenderer_RenderActivePassRange_flag != 0 && g_BSGraphics_Renderer_Init_07b70_int_4 != 1) {
                                g_BSGraphics_Renderer_Init_07b70_int_4 = 1;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags | 0x80u;
                            }
                        } else if (i == 1) {
                            if (!passFlag && g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
                                stateFlags = g_BSGraphics_RenderLocalMap_pStateCache | 0x20u;
                                g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
                            } else {
                                stateFlags = g_BSGraphics_RenderLocalMap_pStateCache;
                            }
                            if (g_BSShaderAccumulator_RenderBatches_1ef40_flag != 1) {
                                stateFlags |= 0x100u;
                                g_BSShaderAccumulator_RenderBatches_1ef40_flag = 1;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
                            }
                            blendFlag = 1;
                            if (g_BSBatchRenderer_RenderActivePassRange_flag != 0 && g_BSGraphics_Renderer_Init_07b70_int_4 != 1) {
                                g_BSGraphics_Renderer_Init_07b70_int_4 = 1;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags | 0x80u;
                            }
                        } else if (i == 4) {
                            if (!passFlag && g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
                                stateFlags = g_BSGraphics_RenderLocalMap_pStateCache | 0x20u;
                                g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
                            } else {
                                stateFlags = g_BSGraphics_RenderLocalMap_pStateCache;
                            }
                            if (g_BSShaderAccumulator_RenderBatches_1ef40_flag != 1) {
                                stateFlags |= 0x100u;
                                g_BSShaderAccumulator_RenderBatches_1ef40_flag = 1;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
                            }
                            blendFlag = 1;
                            if (g_BSGraphics_Renderer_Init_07b70_int_4 != 0) {
                                g_BSGraphics_Renderer_Init_07b70_int_4 = 0;
                                g_BSGraphics_RenderLocalMap_pStateCache = stateFlags | 0x80u;
                            }
                        }

                        do {
                            BSBatchRenderer_RenderPassImmediately((void**)cur, key, blendFlag, renderFlags);
                            cur = *(void**)((char*)cur + 0x30);
                        } while (cur != nullptr);

                        void* obj = g_pBSImagespaceShader;
                        if (obj != nullptr) {
                            (*(void (**)(void*, uint32_t))(*(char**)obj + 0x18))(obj, g_BSBatchRenderer_GeometryGroup_Render_int);
                        }
                        g_pBSImagespaceShader = nullptr;
                        g_BSBatchRenderer_GeometryGroup_Render_int = 0;
                        g_BSBatchRenderer_GeometryGroup_Render_ptr = 0;
                    }

                    if (*(uint8_t*)&this->autoClearPasses != 0) {
                        Bucket* b = &((Bucket*)this->renderPass.data)[passIdx64];
                        b->lists[0] = nullptr;
                        b->lists[1] = nullptr;
                        b->lists[2] = nullptr;
                        b->lists[3] = nullptr;
                        b->lists[4] = nullptr;
                        b->count = 0;
                    }
                }
            }
            node = node->next;
        } while (node != nullptr);
    }

    uint32_t stateFlagsFinal;  // src: GUESS (medium)
    if (!passFlag && g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
        stateFlagsFinal = g_BSGraphics_RenderLocalMap_pStateCache | 0x20u;
        g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlagsFinal;
    } else {
        stateFlagsFinal = g_BSGraphics_RenderLocalMap_pStateCache;
    }
    if (g_BSShaderAccumulator_RenderBatches_1ef40_flag != 0) {
        stateFlagsFinal |= 0x100u;
        g_BSShaderAccumulator_RenderBatches_1ef40_flag = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlagsFinal;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_4 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_4 = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlagsFinal | 0x80u;
    }
    void* obj = g_pBSImagespaceShader;
    if (obj != nullptr) {
        (*(void (**)(void*, uint32_t))(*(char**)obj + 0x18))(obj, g_BSBatchRenderer_GeometryGroup_Render_int);
    }
    g_pBSImagespaceShader = nullptr;
    g_BSBatchRenderer_GeometryGroup_Render_int = 0;
    g_BSBatchRenderer_GeometryGroup_Render_ptr = 0;
}

// sub_14155fc90  name: BSBatchRenderer::TryLookupRenderPass  // src: GUESS (confidence: low) (hashes *keyPtr into renderPassMap buckets, returns found value, falls back to sub_14155fd40 on failu)
// Hash-table lookup keyed by *keyPtr; if found-entry predicate fails, defer to sub_14155fd40.
char BSBatchRenderer::TryLookupRenderPass(uint32_t* keyPtr /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(14155fc90);
    uint32_t key = *keyPtr;  // src: GUESS (medium)
    uint32_t entryValue = 0;  // src: GUESS (medium)
    if (!key)
        return BSBatchRenderer_GetNextActivePassIndex((char*)this, keyPtr, ctx, extra);
    char* bucket = (char*)this->renderPassMapEntries;  // src: GUESS (medium)
    if (bucket) {
        // Bucket index = key & (bucket count - 1); count lives inside renderPassMap.
        char* node = (char*)ARRAY_ELEMENT(Struct_14155fc90_unk08_el, bucket, (key & (this->renderPassMap.unk0C - 1)));  // src: GUESS (medium) [retyped member uint32_t (member `renderPassMap.unk0C`) and void* (member `renderPassMap.: GUESS (confidence: medium), read off the code]
        if (*(void**)&((Struct_14155fc90_node*)node)->next) {
            while (*(unsigned*)node != key) {
                node = (char*)((Struct_14155fc90_node*)node)->next;
                if (node == (char*)this->renderPassMap.unk18)
                    goto L8;
            }
            entryValue = (unsigned)((Struct_14155fc90_node*)node)->passIndex;
        }
    }
L8:
    if (!FindNextNonNullSlot((char*)this, entryValue, (int*)ctx))
        return BSBatchRenderer_GetNextActivePassIndex((char*)this, keyPtr, ctx, extra);
    return 1;
}

// sub_14155fd40  name: BSBatchRenderer::GetNextActivePassIndex  // src: COMMUNITY (CrashLogger; the code agrees: advances active pass list to next index in pass range)
// Table lookup with per-entry lock release (TLS-saved slot restored by RAII), then tail-dispatch to sub_14155fed0.
char BSBatchRenderer::GetNextActivePassIndex(unsigned int* outKey /* src: GUESS (medium) */, void* context /* src: GUESS (low) */, void** chain /* src: GUESS (medium) */) {
    SKD_FN(14155fd40);
    BSBatchRenderer* self /* src: GUESS (medium) */ = (BSBatchRenderer*)this;
    unsigned int* node;  // src: GUESS (medium)
    unsigned int key;  // src: GUESS (medium)
    unsigned int result;  // src: GUESS (medium)
    char* freed;  // src: GUESS (medium)
    clib::BSSpinLock* lockEntry;  // src: GUESS (low)
    char* bucket;  // src: GUESS (medium)
    char* entry;  // src: GUESS (medium)
    bool done;  // src: GUESS (low)

    node = (unsigned int*)*chain;
    if (!node || (!*(void**)&((Struct_14155fd40_freed*)node)->next && !*node))
        return 0;
    key = *node;
    *outKey = *node;
    while (key < self->currentFirstPass) {
        node = *(unsigned int**)&((Struct_14155fd40_freed*)node)->next;
        if (!node)
            return 0;
        key = *node;
        *outKey = *node;
    }
    if (key > self->currentLastPass)
        return 0;
    result = 0;
    if (!self->autoClearPasses) {
        *chain = *(void**)&((Struct_14155fd40_chain*)(*chain))->next;
    } else {
        // Pop a node from the free list under a TLS-saved lock slot.
        freed = (char*)self->activePassIndexList.unk00;
        if (freed) {
            self->activePassIndexList.unk00 = *(void**)&((Struct_14155fd40_freed*)freed)->next;
            *(unsigned int*)&self->instanceRenderer = *(unsigned int*)freed;
            *(void**)&((Struct_14155fd40_freed*)freed)->next = nullptr;
            {
                TlsRestore restore;
                core1_tlsAllocTag = 0x20;
                void* lockRef;  // src: GUESS (medium)
                BSAutoLock_BSSpinLock_ctor(&lockRef, g_BSBatchRenderer_RegisterPassCommon_data);
                *(void**)&((Struct_14155fd40_freed*)freed)->next = g_BSBatchRenderer_GeometryGroup_Render_data;
                g_BSBatchRenderer_GeometryGroup_Render_data = freed;
                lockEntry = (clib::BSSpinLock*)(char*)lockRef;
                if (lockEntry) {
                    _mm_lfence();
                    if (*(unsigned int*)lockEntry == GetCurrentThreadId()) {
                        if (lockEntry->lockCount == 1) {
                            *(unsigned int*)lockEntry = 0;
                            _mm_mfence();
                            _InterlockedCompareExchange((volatile long*)&lockEntry->lockCount, 0, 1);
                        } else {
                            _InterlockedDecrement((volatile long*)&lockEntry->lockCount);
                        }
                    }
                }
            }
        } else {
            *(unsigned int*)&self->instanceRenderer = 0;
        }
    }
    bucket = (char*)self->renderPassMapEntries;
    if (bucket) {
        entry = (char*)ARRAY_ELEMENT(Struct_14155fc90_unk08_el, bucket, (*outKey & (unsigned int)(self->renderPassMap.unk0C - 1)));
        for (done = *(void**)&((Struct_14155fc90_node*)entry)->next == (void*)0; !done;
             done = (void*)entry == self->renderPassMap.unk18) {
            if (*(unsigned int*)entry == *outKey) {
                result = *(unsigned int*)&((Struct_14155fc90_node*)entry)->passIndex;
                return FindNextNonNullSlot((char*)self, result, (int*)context);
            }
            entry = (char*)((Struct_14155fc90_node*)entry)->next;
        }
    }
    return FindNextNonNullSlot((char*)self, result, (int*)context);
}

// sub_14155ff40  name: BSShaderAccumulator::RenderPassBucket  // src: GUESS (confidence: low) (hash lookup of key to slot, per-pass render-state dirty flags, node-list dispatch)
// Draws all passes of one technique that stand in one bucket: plain, two-sided, alpha tested, or alpha tested and two-sided. Then moves on
// to the next bucket that holds something and tells whether there is one.
// locals: src: GUESS (confidence: high) (named from their use)
char BSBatchRenderer::RenderPassBucket(unsigned int* technique /* src: GUESS (high) */, int* bucket /* src: GUESS (high) */, void* ctx /* src: GUESS (low) */,
                                       unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14155ff40);
    using namespace renderstate;
    enum Bucket { kPlain = 0,
                  kAlphaTest = 1,
                  kTwoSided = 2,
                  kAlphaTestTwoSided = 3,
                  kAlphaTestNoCoverage = 4 };  // src: GUESS (medium)
    const unsigned group = FindPassGroup(this, *technique);
    const bool usesAlphaTest = *bucket == kAlphaTest || *bucket == kAlphaTestTwoSided || *bucket == kAlphaTestNoCoverage;
    if (*bucket >= kPlain && *bucket <= kAlphaTestNoCoverage) {
        const bool isTwoSided = *bucket == kTwoSided || *bucket == kAlphaTestTwoSided;
        const bool keepsCullMode = (flags & 0x108) != 0;
        if (!keepsCullMode) SetCullMode(isTwoSided ? 0 : 1);
        SetAlphaTest(usesAlphaTest);
        if (!usesAlphaTest || *bucket == kAlphaTestNoCoverage)
            SetAlphaToCoverage(0);
        else if (g_BSBatchRenderer_RenderActivePassRange_flag)
            SetAlphaToCoverage(1);
    }

    PassGroup* const passGroups = (PassGroup*)this->renderPass.data;
    for (BSRenderPass* pass = passGroups[group].passes[*bucket]; pass; pass = pass->passGroupNext) BSBatchRenderer_RenderPassImmediately((void**)pass, *technique, usesAlphaTest,
                                                                                                                 flags);
    if (this->autoClearPasses) {
        PassGroup& drawn = ((PassGroup*)this->renderPass.data)[group];
        drawn.usedBuckets &= ~(1u << *bucket);
        drawn.passes[*bucket] = nullptr;
    }

    if (g_pBSImagespaceShader) ((BSShader*)g_pBSImagespaceShader)->RestoreTechnique(g_BSBatchRenderer_GeometryGroup_Render_int);
    g_pBSImagespaceShader = nullptr;
    g_BSBatchRenderer_GeometryGroup_Render_int = 0;
    *(void**)&g_BSBatchRenderer_GeometryGroup_Render_ptr = nullptr;
    SetAlphaToCoverage(0);
    ++*bucket;
    return sub_14155fc90((char*)this, technique, bucket, ctx);
}

// sub_1415602b0  name: BSGraphics_ClearKeyedSlotAndRemove  // src: GUESS (confidence: low) (hashes key into +0x48 table to find an index, zeroes that slot in the +0x8 array when flag +0x6c is )
// sub_1415602b0: clear 0x30 bytes of slot in +0x8 array for key *a2 and tail-call sub_14155fc90
char BSBatchRenderer::sub_1415602b0(unsigned* keyPtr /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */) {
    SKD_FN(1415602b0);
    char* table = (char*)this->renderPassMapEntries;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (table) {
        unsigned key = *keyPtr;  // src: GUESS (medium)
        char* entry = table + (((this->renderPassMap.unk0C - 1) & key) << 4);  // src: GUESS (medium) [retyped member none: GUESS (confidence: medium), read off the code]
        if (*(void**)(entry + 8) != nullptr) {
            while (*(unsigned*)entry != key) {
                entry = *(char**)(entry + 8);
                if (entry == (char*)this->renderPassMap.unk18)
                    goto after_lookup;
            }
            idx = *(unsigned*)(entry + 4);
        }
    }
after_lookup:
    // clear the 0x30-byte slot only when the flag at +0x6c is set
    if (*(char*)&this->autoClearPasses != 0) {
        char* slot = (char*)this->renderPass.data + (uint64_t)idx * 0x30;  // src: GUESS (medium)
        *(uint64_t*)(slot + 0x00) = 0;
        *(uint64_t*)(slot + 0x08) = 0;
        *(uint64_t*)(slot + 0x10) = 0;
        *(uint64_t*)(slot + 0x18) = 0;
        *(uint64_t*)(slot + 0x20) = 0;
        *(uint32_t*)(slot + 0x28) = 0;
    }
    return sub_14155fc90((char*)this, keyPtr, arg3, arg4);
}

// sub_141560d10  name: BSBatchRenderer::RegisterPassCommon  // src: GUESS (confidence: medium) (shared helper of both RegisterPass callers; looks up or creates a 0x30-byte pass entry and inserts t)
// sub_141560d10: scatter-table/array registration and sorted list insertion with freelist pool
void BSBatchRenderer::RegisterPassCommon(unsigned int* outFlags /* src: GUESS (medium) */, int* outIdx /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */, unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(141560d10);
    BSGeometry* owner = ((BSRenderPass*)ctx)->geometry;  // src: GUESS (low)
    NiAlphaProperty* ownerCfg = (NiAlphaProperty*)owner->alphaProperty;  // src: GUESS (low)
    BSShaderProperty* ownerRec = (BSShaderProperty*)owner->shaderProperty;  // src: GUESS (low)
    unsigned long long recFlags = ownerRec->flags;  // src: GUESS (medium)

    // flag bit 54 forces mode 4
    if ((recFlags & 0x40000000000000ULL) > 0) {
        *outFlags = 4;
    } else {
        unsigned int shiftBit = ownerCfg ? ((ownerCfg->alphaFlags >> 9) & 1) : 0;  // src: GUESS (low)
        *outFlags = ((unsigned int)(recFlags >> 0x23) & 2) | shiftBit;
    }

    int diff = (int)this->renderPassMap.unk0C - this->renderPassMap.unk10;  // src: GUESS (confidence: medium) (read off the code: member BSBatchRenderer)
    int diffCopy = diff;  // src: GUESS (low)
    if (BSTScatterTable_Insert_61b70((char*)this->renderPassMap.unk08, &key, &diffCopy, outIdx)) {
        *outIdx = diff;
        char* arr = (char*)&this->renderPass;
        int idx;
        {
            AllocFunctor func(arr);
            IAllocatorFunctor& ref = func;
            idx = BSTArrayBase_AddUninitialized((unsigned*)&((clib::BSTArray<void>*)arr)->size, &ref, ((clib::BSTArray<void>*)arr)->capacity, 0x30u);
        }
        if (idx != -1) {
            char* elem = (char*)&((Struct_141560d10_arr_el*)(*(char**)arr))[(unsigned int)idx];
            ((Struct_141560d10_elem*)elem)->unk28 = 0;
            ((Struct_141560d10_elem*)elem)->unk00 = 0;
            ((Struct_141560d10_elem*)elem)->unk08 = 0;
            ((Struct_141560d10_elem*)elem)->unk10 = 0;
            ((Struct_141560d10_elem*)elem)->unk18 = 0;
            ((Struct_141560d10_elem*)elem)->unk20 = 0;
        }
    }

    char* data = (char*)this->renderPass.data;
    unsigned int curIdx = *outIdx;
    if (((Struct_141560d10_data_el*)data)[curIdx].passCount == 0) {
        ListNode_141560d10* head = (ListNode_141560d10*)&this->instanceRenderer;
        if (key != 0) {
            ListNode_141560d10* curr = head;
            ListNode_141560d10* prev = nullptr;
            bool done = false;
            if (head != nullptr) {
                do {
                    if (done)
                        break;
                    unsigned int curVal = curr->item;
                    if (curVal == 0) {
                        curr->item = key;
                        done = true;
                    } else if (key < curVal) {
                        if (prev != nullptr) {
                            ListNode_141560d10* n = AllocNodeUnchecked(key);
                            prev->next = n;
                            n->next = curr;
                        } else {
                            unsigned int headVal = head->item;
                            if (headVal != 0) {
                                ListNode_141560d10* n = AllocNode(headVal);
                                n->next = head->next;
                                head->next = n;
                            }
                            head->item = key;
                        }
                        done = true;
                    } else if (curr->next == nullptr) {
                        ListNode_141560d10* n = AllocNodeUnchecked(key);
                        curr->next = n;
                        done = true;
                    }
                    prev = curr;
                    curr = curr->next;
                } while (curr != nullptr);
            }
        }
    }
}

// sub_141561650  name: BSBatchRenderer::StartGroupingAlphas  // src: COMMUNITY (CrashLogger; the code agrees: allocates alpha group record and increments groupingAlphasCount)
// sub_141561650 -- take the next 0x28-byte record from the ring/pool at DAT_143693a00 (index via lock xadd on
// DAT_1436939d0), reset it (clear +8/+0x10, release +0 via sub_14155ec70(rec, 0), clear u16 +0x24), store the plane
// distance dot(a3[0x1f,0x22,0x25], a2[0..2]) (- a2[3] when a4) at +0x20, set flag bit 0 at +0x26, ++a1[0x68].
// Everything runs under alloc tag 0x20. Returns the record, or 0 when a3 is null.
char* BSBatchRenderer::StartGroupingAlphas(float* plane /* src: GUESS (medium) */, float* basis /* src: GUESS (low) */, bool subtractPlaneW /* src: GUESS (low) */) {
    SKD_FN(141561650);
    BSBatchRenderer* self /* src: GUESS (medium) */ = (BSBatchRenderer*)this;
    char* result = 0;  // src: GUESS (high)
    TagScope_141561650 scope;  // src: GUESS (low)
    if (basis) {
        char* rec = (char*)&((Struct_g_BSBatchRenderer_GetNextAlphaDepth_pStackEntry_el*)g_BSBatchRenderer_GetNextAlphaDepth_pStackEntry)[(unsigned long long)(unsigned)_InterlockedExchangeAdd(&g_BSBatchRenderer_int, 1)];  // src: GUESS (high)
        unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x20;
        ((Struct_141561650_rec*)rec)->unk08 = 0;
        ((Struct_141561650_rec*)rec)->unk10 = 0;
        if (*(char**)rec)
            BSBatchRenderer_ClearCache(*(char**)rec, 0);
        ((Struct_141561650_rec*)rec)->unk24 = 0;
        core1_tlsAllocTag = prevTag;
        float dist = (((NiAVObject*)basis)->world.rotate.entry[1][0] * plane[1] + ((NiAVObject*)basis)->world.rotate.entry[0][0] * plane[0]) + ((NiAVObject*)basis)->world.rotate.entry[2][0] * plane[2];  // src: GUESS (medium)
        if (subtractPlaneW)
            dist = dist - plane[3];
        *(float*)&((Struct_141561650_rec*)rec)->depth = dist;
        ((Struct_141561650_rec_v*)rec)->recordFlags |= 1;
        result = rec;
        (self->groupingAlphasCount)++;
    }
    return result;
}

// sub_1415618b0  name: BSBatchRenderer::RenderNextAlpha  // src: FO4_PDB (?RenderNextAlpha@BSBatchRenderer@@QEAAXAEBVNiPoint3@@MM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 4.6 above the next one)
// sub_1415618b0: drains queued render items and pops matching nodes from the list at +0xF0
void BSBatchRenderer::RenderAlphaGroup(const float* viewDir /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float baseThreshold /* src: GUESS (low) */, unsigned int renderFlags /* src: GUESS (low) */) {
    SKD_FN(1415618b0);
    BSBatchAlphaGroup* group = this->alphaGroup;  // src: GUESS (medium) alpha group list
    BSBatchAlphaNode* firstNode = (BSBatchAlphaNode*)group->geometryList;  // src: GUESS (medium) list head
    float nodeDist = 0.0f;  // src: GUESS (medium) distance of current node
    bool keepGoing = true;  // src: GUESS (medium) loop continuation flag
    float threshold = baseThreshold + -0.001f;  // src: GUESS (low) cutoff with small bias
    void* curItem = firstNode ? firstNode->geometry : nullptr;  // src: GUESS (medium)
    StackEntry* stack = (StackEntry*)g_BSBatchRenderer_GetNextAlphaDepth_pStackEntry;  // src: GUESS (medium) deferred-item stack

    while ((curItem != nullptr || (*(unsigned int*)&g_BSBatchRenderer_int) != 0) && keepGoing) {
        BSBatchAlphaGroup* list2 = this->alphaGroup;  // src: GUESS (medium)
        keepGoing = false;
        BSRenderPass* node;  // src: GUESS (medium) candidate node [retyped node -> BSRenderPass: GUESS (confidence: medium), read off the code]
        if (list2->depth > 0) {
            node = (BSRenderPass*)*(char**)&list2->geometryList;
            if (node) {
                char* obj = (char*)node->geometry;  // src: GUESS (medium) render object
                nodeDist = (((BSGeometry*)obj)->worldBound.center.y * viewDir[1] + ((BSGeometry*)obj)->worldBound.center.x * viewDir[0] + ((BSGeometry*)obj)->worldBound.center.z * viewDir[2]) - (scale * ((BSGeometry*)obj)->worldBound.radius);
            }
        } else {
            node = nullptr;
        }

        if ((*(unsigned int*)&g_BSBatchRenderer_int) != 0) {
            do {
                if (nodeDist >= stack[(*(unsigned int*)&g_BSBatchRenderer_int) - 1].dist && node != nullptr) {
                    goto process_node;
                }
                if (threshold > stack[(*(unsigned int*)&g_BSBatchRenderer_int) - 1].dist) {
                    break;
                }
                BSBatchRenderer_GeometryGroup_Render((char*)&stack[(*(unsigned int*)&g_BSBatchRenderer_int) - 1], renderFlags);
                --(*(unsigned int*)&g_BSBatchRenderer_int);
            } while ((*(unsigned int*)&g_BSBatchRenderer_int) != 0);
        }

        if (node != nullptr) {
        process_node:
            if (nodeDist >= threshold) {
                char* obj = (char*)node->geometry;  // src: GUESS (medium) render object
                BSShaderProperty* prop = (BSShaderProperty*)((BSGeometry*)obj)->shaderProperty;  // src: GUESS (medium) property block
                if (prop != nullptr) {
                    bool isMode12 = (g_BSShaderManager_SetRenderMode_int == 0x12);  // src: GUESS (medium) render mode check
                    void* vret = ((NiObject*)prop)->GetRTTI();  // src: GUESS (low)
                    bool isTarget = (vret == (void*)BSEffectShaderProperty_ms_RTTI);  // src: GUESS (low)
                    if (!isMode12 || !isTarget) {
                        if ((prop->flags & 0x1000000000ULL) != 0) {
                            if ((g_BSGraphics_Renderer_Init_07b70_int_2) != 0) {
                                g_BSGraphics_Renderer_Init_07b70_int_2 = 0;
                                (g_BSGraphics_RenderLocalMap_pStateCache) |= 0x20u;
                            }
                        } else {
                            if ((g_BSGraphics_Renderer_Init_07b70_int_2) != 1) {
                                g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
                                (g_BSGraphics_RenderLocalMap_pStateCache) |= 0x20u;
                            }
                        }
                        BSBatchRenderer_RenderPassImmediately((void**)node, node->passEnum, 1, renderFlags);
                    }
                }

                BSBatchAlphaGroup* list3 = this->alphaGroup;  // src: GUESS (medium)
                keepGoing = true;
                BSBatchAlphaNode* oldHead = (BSBatchAlphaNode*)list3->geometryList;  // src: GUESS (medium) head before pop
                if (oldHead != nullptr) {
                    list3->depth += 0xFFFFu;  // pop: decrement count
                    char* next = (char*)oldHead->next;  // src: GUESS (medium) next link
                    *(char**)&list3->geometryList = next;
                    if (next == nullptr) {
                        list3->unk10 = nullptr;  // list became empty: clear tail
                    }
                }

                BSBatchAlphaGroup* list4 = this->alphaGroup;  // src: GUESS (medium)
                BSBatchAlphaNode* newHead = (BSBatchAlphaNode*)list4->geometryList;  // src: GUESS (medium)
                curItem = newHead ? newHead->geometry : nullptr;
            }
        }
    }

    if ((g_BSGraphics_Renderer_Init_07b70_int_2) != 1) {
        (g_BSGraphics_RenderLocalMap_pStateCache) |= 0x20u;
        g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
    }
}

// sub_141561e40  name: BSBatchRenderer::~BSBatchRenderer  // src: COMMONLIB (vtable slot 0x0: virtual ~BSBatchRenderer())
// BSBatchRenderer-style destructor: releases member arrays, list nodes and base, optionally frees this (flags&1).
BSBatchRenderer* BSBatchRenderer::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141561e40);
    *(void**)this = BSBatchRenderer_vftable;
    unsigned long long tlsIndex = (g_tls_index);  // src: GUESS (medium)
    int* threadTag = (int*)(*(char**)((char*)__readgsqword(0x58) + tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    {
        // Scope guard: sets a tag while the arrays are torn down, restores it after.
        TagScope_141561e40 tag(threadTag);
        BSBatchRenderer_ClearCache(this, 0);
        void** groupSlot = this->geometryGroups;  // src: GUESS (medium)
        int groupCount = 0x10;  // src: GUESS (medium)
        do {
            void** group = (void**)*groupSlot;  // src: GUESS (medium)
            if (group) {
                if (*group) {
                    void* child = *group;  // src: GUESS (low)
                    ((PolymorphicObject*)child)->DeletingDtor(1);
                    *group = 0;
                }
                operator_delete_sized(group, 0x28);
            }
            ++groupSlot;
            --groupCount;
        } while (groupCount);
        void** alphaGroup = (void**)this->alphaGroup;  // src: GUESS (medium)
        if (alphaGroup) {
            if (*alphaGroup) {
                void* child = *alphaGroup;  // src: GUESS (low)
                ((PolymorphicObject*)child)->DeletingDtor(1);
                *alphaGroup = 0;
            }
            operator_delete_sized(alphaGroup, 0x28);
        }
    }
    // Walk the singly linked list at +0x60, freeing each node.
    for (char* node = (char*)this->activePassIndexList.unk00; node; this->activePassIndexList.unk00 = node) {  // src: GUESS (medium) [retyped member activePassIndexList.unk00 (void*, 8 bytes, at +0x060): GUESS (confidence: medium), read off the code]
        void** nextLink = (void**)&((BSRenderPass*)node)->shaderProperty;  // src: GUESS (medium)
        node = (char*)*nextLink;
        *nextLink = 0;
        char* head = (char*)this->activePassIndexList.unk00;  // src: GUESS (low)
        if (head) {
            ((void (*)(void*))BSSimpleList_Clear_16020)(head);
            operator_delete_sized(head, 0x10);
        }
    }
    *(int*)&this->instanceRenderer = 0;
    BSTArrayBase_ClearAndFree_61d70((clib::BSTScatterTableBody*)this->renderPassMap.unk08);
    if (this->renderPass.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->renderPass);
        this->renderPass.size = 0;
    }
    BSTArrayBase_dtor_e0ca0((char*)&this->renderPass.size);
    BSTArrayHeapAllocator_dtor(&this->renderPass);
    if (flags & 1)  // delete-this bit
        operator_delete_sized(this, 0x108);
    return this;
}

// sub_14155f050  name: BSBatchRenderer::Draw  // src: FO4_PDB (?Draw@BSBatchRenderer@@SAXPEAVBSRenderPass@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 11.4)
// Draws the geometry of a render pass the way its type needs: particles and changing shapes are written to the graphics
// card's memory first, shapes of several segments are drawn segment by segment, instances group by group.
// static
void BSBatchRenderer::Draw(BSRenderPass* pass) {
    SKD_FN(14155f050);
    BSGeometry* geometry = pass->geometry;
    bool additional = pass->accumulationHint == kAdditionalTriListPass;
    switch (geometry->type) {
    case kParticles:
        DrawParticles((NiParticles*)geometry);
        break;
    case kStripParticles:
        DrawStripParticles(geometry);
        break;
    case kTriShape:
        DrawTriangles(geometry, 0, ((BSTriShape*)geometry)->triangleCount);
        break;
    case kDynamicTriShape:
        DrawDynamicShape(geometry->AsDynamicTriShape());
        break;
    case kMeshLODTriShape:
        if (unsigned int triangleCount = BSMeshLODTriShape_GetNumPrimitivesAtLodMode(geometry, geometry->lodMode))
            DrawTriangles(geometry, BSMeshLODTriShape_GetStartIndex(geometry), triangleCount);
        break;
    case kLODMultiIndexTriShape:
        if (additional)
            DrawLODMultiIndexShape((BSMultiIndexTriShape*)geometry, true);
        else
            DrawLODMultiIndexShape((BSMultiIndexTriShape*)geometry, false);
        break;
    case kMultiIndexTriShape: {
        BSMultiIndexTriShape* shape = (BSMultiIndexTriShape*)geometry;
        if (additional)
            BSGraphics_DrawIndexedTriList(&BSGraphics_gRenderer, shape->rendererData, 0, shape->altPrimCount, shape->altIndexBuffer);
        else
            DrawTriangles(shape, 0, shape->triangleCount);
        break;
    }
    case kSubIndexTriShape:
        DrawSegmentedShape((BSSubIndexTriShape*)geometry);
        break;
    case kSubIndexLandTriShape:
        DrawLand((BSSubIndexTriShape*)geometry);
        break;
    case kMultiStreamInstanceTriShape:
        DrawInstances((BSMultiStreamInstanceTriShape*)geometry);
        break;
    case kParticleShaderDynamicTriShape:
        DrawQuadParticles(geometry->AsDynamicTriShape());
        break;
    case kLines:
        BSGraphics_DrawIndexedGeometry(&BSGraphics_gRenderer, geometry->rendererData, ((BSTriShape*)geometry)->triangleCount);
        break;
    case kDynamicLines:
        DrawDynamicLines((BSDynamicLines*)geometry);
        break;
    }
}

// sub_1415608d0  name: BSBatchRenderer::EndPass  // src: FO4_PDB (?EndPass@BSBatchRenderer@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 8.7)
// sub_1415608d0: if global obj non-null, call obj->vfunc[+0x18](obj, dword global); then zero the three globals.
// static
long long BSBatchRenderer::EndPass() {
    SKD_FN(1415608d0);
    if ((*(BSLightingShader**)&g_pBSImagespaceShader))
        ((BSShader*)(*(BSLightingShader**)&g_pBSImagespaceShader))->RestoreTechnique((*(unsigned int*)&g_BSBatchRenderer_GeometryGroup_Render_int));
    (*(BSLightingShader**)&g_pBSImagespaceShader) = 0;
    (*(unsigned int*)&g_BSBatchRenderer_GeometryGroup_Render_int) = 0;
    (*(unsigned long long*)&g_BSBatchRenderer_GeometryGroup_Render_ptr) = 0;
    return 0;
}

// sub_141560c80  name: BSBatchRenderer::RenderPassImmediately_Skinned  // src: FO4_PDB (?RenderPassImmediately_Skinned@BSBatchRenderer@@KAXPEAVBSRenderPass@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 3.6 above the next one)
// static
long long BSBatchRenderer::RenderPassImmediately_Skinned(BSRenderPass* ctx /* src: GUESS (low) */, void* unusedArg__p, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141560c80);
    Opaque_141560c80_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_141560c80_unusedArg*)unusedArg__p;
    BSShader* self = ctx->shader;  // src: GUESS (medium)
    // Virtual slot 0x30 runs setup on self before the passes.
    ((void (*)(void*, void*, unsigned int))(*(BSShader_vtbl**)(self))->SetupGeometry)(self, ctx, flags);
    NiAlphaProperty* first = BSRenderPass_GetAlphaProperty(ctx);  // src: GUESS (low)
    BSShader_ApplyAlphaPropertyState(self, first, ctx->shaderProperty, true);
    if (BSRenderPass_GetAlphaProperty(ctx)) {
        NiAlphaProperty* second = BSRenderPass_GetAlphaProperty(ctx);  // src: GUESS (low)
        sub_141578930(self, second, (const char*)ctx->shaderProperty);
    }
    BSBatchRenderer_Draw(ctx);
    // Virtual slot 0x38 produces the return value.
    return ((long long (*)(void*, void*, unsigned int))(*(BSShader_vtbl**)(self))->RestoreGeometry)(self, ctx, flags);
}

// sub_141561200  name: BSBatchRenderer::KillSDM  // src: FO4_PDB (?KillSDM@BSBatchRenderer@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 9.2)
// static
void BSBatchRenderer::KillSDM() throw(...) {
    SKD_FN(141561200);
    ListHeader* list = (ListHeader*)(*(void**)&g_BSBatchRenderer_GeometryGroup_Render_data);  // src: GUESS (medium) global list header
    if (list) {
        ListNode_141561200* node = list->head;  // src: GUESS (medium) walks the list from head
        while (node) {
            ListNode_141561200* next = node->next;
            node->next = 0;
            delete list->head;
            list->head = next;
            node = next;
        }
        list->count = 0;
    }
}

// sub_1415617f0  name: BSBatchRenderer::GetNextAlphaDepth  // src: FO4_PDB (?GetNextAlphaDepth@BSBatchRenderer@@QEAAMAEBVNiPoint3@@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 9.0 above the next one)
// sub_1415617f0: computes plane distance and clamps against the top of the 0x143693a00 stack
float BSBatchRenderer::GetNextAlphaDepth(const float* position /* src: GUESS (low) */, float radius /* src: GUESS (low) */) {
    SKD_FN(1415617f0);
    BSBatchAlphaGroup* group = this->alphaGroup;  // src: GUESS (medium) alphaGroup is the group being tested
    BSBatchAlphaNode* geometry = group->geometryList;  // src: GUESS (low)
    if (geometry) {
        const float* plane = (const float*)geometry->geometry;  // src: GUESS (low)
        if (plane) {
            float planeDistance = (plane[0x3A] * position[1] + position[0] * plane[0x39] + plane[0x3B] * position[2]) - (radius * plane[0x3C]);  // src: GUESS (medium)
            if ((*(uint32_t*)&g_BSBatchRenderer_int) != 0) {
                _ReadWriteBarrier();
                uint32_t topIndex = (*(uint32_t*)&g_BSBatchRenderer_int) - 1;  // src: GUESS (medium) index of the top stack entry
                float stackTop = ((const StackEntry_1415617f0*)g_BSBatchRenderer_GetNextAlphaDepth_pStackEntry)[topIndex].val;  // src: GUESS (medium)
                return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(stackTop), _mm_set_ss(planeDistance)));  // src: GUESS (low)
            }
            return planeDistance;  // src: GUESS (low)
        }
    }
    if ((*(uint32_t*)&g_BSBatchRenderer_int) != 0) {
        _ReadWriteBarrier();
        uint32_t topIndex = (*(uint32_t*)&g_BSBatchRenderer_int) - 1;  // src: GUESS (medium) index of the top stack entry
        return ((const StackEntry_1415617f0*)g_BSBatchRenderer_GetNextAlphaDepth_pStackEntry)[topIndex].val;
    }
    uint32_t neg_max_bits = 0xFF7FFFFFu;  // src: GUESS (low) bit pattern of -FLT_MAX
    return *(float*)&neg_max_bits;
}

// sub_14100d3c0  name: BSBatchRenderer::UnmapRingBuffer  // src: GUESS (confidence: medium) (calls slot 0x78 (Unmap) of the D3D device context on the current buffer of the ring at 1433301a0; BSBatchRenderer::DrawGeometry calls it)
// sub_14100d3c0: device context vfunc 0x78 (Unmap) of the current buffer of the ring 0x1433301a0
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
// static
void BSBatchRenderer::UnmapRingBuffer() {
    SKD_FN(14100d3c0);
    ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index], 0);
}

// sub_141560850  name: BSBatchRenderer::BeginPass  // src: FO4_PDB (?BeginPass@BSBatchRenderer@@SA_NIPEAVBSShader@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 2.2 above the next one)
// sub_141560850: release the cached object (vfunc+0x18), clear the cache globals, then call a2->vfunc+0x10(a1) and cache a2/a1 on success.
// static
__int64 BSBatchRenderer::BeginPass(unsigned int id /* src: GUESS (low) */, __int64 obj /* src: GUESS (low) */) {
    SKD_FN(141560850);
    __int64 ok;  // src: GUESS (medium) (return value of obj vfunc+0x10, tested as bool)
    BSImagespaceShader* cached = (BSImagespaceShader*)g_pBSImagespaceShader;  // src: GUESS (medium) (previously cached object)
    if (cached)
        ((void (*)(void*, unsigned int))(*(const BSImagespaceShader_vtbl**)(cached))->RestoreTechnique)(cached, g_BSBatchRenderer_GeometryGroup_Render_int);
    g_pBSImagespaceShader = 0;
    g_BSBatchRenderer_GeometryGroup_Render_int = 0;
    g_BSBatchRenderer_GeometryGroup_Render_ptr = 0;
    ok = (*(__int64 (**)(__int64, unsigned int))(*(char**)obj + 0x10))(obj, id);
    if (!(char)ok) {
        // failed: do not keep the new cache entry
        id = 0;
        obj = 0;
    }
    g_pBSImagespaceShader = (void*)obj;
    g_BSBatchRenderer_GeometryGroup_Render_int = id;
    return ok;  // src: GUESS (low)
}

// sub_141561610  name: BSBatchRenderer::RegisterPassGeometryGroup  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSBatchRenderer::RegisterPassGeometryGroup: passes a render pass on to the geometry group with the given index (GeometryGroup::RegisterPass))
// sub_141561610: forwards item insertion to the indexed sub-object at +0x70
void BSBatchRenderer::RegisterPassGeometryGroup(void* item__p, int index, bool atHead) {
    SKD_FN(141561610);
    Struct_141561610_item* item = (Struct_141561610_item*)item__p;
    BSBatchRenderer_GeometryGroup_RegisterPass(this->geometryGroups[index], (BSRenderPass*)item, atHead);
}

// sub_141561780  name: BSBatchRenderer::DecrementAllocCounter_0x68  // src: GUESS (confidence: low) (sets TLS alloc tag 0x20, clamps decrement of int at +0x68, restores tag)
// sub_141561780 -- with alloc tag 0x20 active, if a2 != 0 decrement the (clamped at 0) int at +0x68.
void BSBatchRenderer::DecrementAllocCounter_0x68(s64 decrement /* src: GUESS (medium) */) {
    SKD_FN(141561780);
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (high) -- previous tag, restored at exit
    core1_tlsAllocTag = 0x20;
    if (decrement) {
        int count = this->groupingAlphasCount - 1;  // src: GUESS (low) -- counter at +0x68
        if (count < 0) count = 0;  // clamp at zero
        this->groupingAlphasCount = count;
    }
    core1_tlsAllocTag = saved;
}
