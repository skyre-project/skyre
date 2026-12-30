// name: GFxMeshSet::AddTessellatedShape  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.304, 6 matched callees agree; declared void GFxMeshSet::AddTessellatedShape(GCompoundShape const &,GFxFillStyle const *,unsigned __int64,GFxDisplayContext *,GFxRenderConfig const &))
// sub_140e646c0 -- Scaleform render-tree-node (a1) population from a tessellated shape. a2 = emitter/tessellator
// state (+0x28 contour count, +0x40 chunked 0x20-byte contour records, +0x68 flag), a3/a4 = part array (0x38 stride) and
// its count, a5 = optional render context (shared tessellation ctx at a5+0xa8 -> +0x20, otherwise a fresh 0x680-byte
// one is allocated), a6 = caller object (+0x24/+0x2c/+0x30 flag words).
// Tessellates the parts into the ctx (sub_140e98110) and either bakes them into batches of this node (sub_140e96cd0/
// sub_140e97080, kept when the vertex budget of 0xfffe holds) or falls back to emitting the raw vertices and per-contour
// stroke records; finally records a 20-byte batch descriptor in the array at a1+0x80 and releases the ctx.
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxFillStyle.h"
#include "types/GFxMeshSet.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140e64390.h"
#include "types/GFxVertexArray.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e646c0_Meshes_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e646c0_Meshes_el {
    unsigned char mesh[0x40];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_chunk32_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_chunk32_tbl_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140e26380_unk70_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e26380_unk70_el {
    float unk00;                        // 00
    float unk04;                        // 04
};
}

namespace {
// Struct_140e646c0_v29_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e646c0_v29_el {
    unsigned char monotone[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e646c0_B_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_B_2 {
    unsigned char _pad_0[0x68];
    unsigned char vertices[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e646c0_B_2) == 0x70, "Struct_140e646c0_B_2 layout");
}

namespace {
// Struct_140e646c0_unk38_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_unk38_el {
    unsigned char stroke[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x90];
};
static_assert(sizeof(Struct_140e646c0_unk38_el) == 0x98, "Struct_140e646c0_unk38_el layout");
}

namespace {
struct Struct_140e646c0_ctx;
}
namespace {
// Struct_140e646c0_unkA8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_unkA8 {
    unsigned char _pad_0[0x20];
    Struct_140e646c0_ctx* renderGen;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e646c0_unkA8) == 0x28, "Struct_140e646c0_unkA8 layout");
}

namespace {
// Struct_140e646c0_r8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_r8 {
    unsigned char _pad_0[0x18];
    unsigned int triangleCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e646c0_r8) == 0x1C, "Struct_140e646c0_r8 layout");
}

namespace {
// Struct_140e646c0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_e {
    unsigned char _pad_0[0x14];
    unsigned int styleIndex;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e646c0_e) == 0x18, "Struct_140e646c0_e layout");
}

namespace {
// Struct_140e646c0_rcx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_rcx {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long indices;           // 18  src: GUESS (low)
    unsigned long long indexCount;           // 20  src: GUESS (medium)
    unsigned long long indexCapacity;           // 28  src: GUESS (low)
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140e646c0_rcx) == 0x40, "Struct_140e646c0_rcx layout");
}

namespace {
// Struct_140e646c0_B: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_B {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned short isEdgeAaDisabled;               // 54  src: GUESS (medium)
    unsigned char unk56;                // 56
    unsigned char unk57[0x5];           // 57  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0x2C];          // 5C  src: SHAPE (embedded object: address only)
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
};
static_assert(sizeof(Struct_140e646c0_B) == 0x98, "Struct_140e646c0_B layout");
}

namespace {
// Struct_140e646c0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e646c0_r {
    unsigned char _pad_0[0x18];
    unsigned int triangleCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e646c0_r) == 0x1C, "Struct_140e646c0_r layout");
}

namespace {
// Struct_140e646c0_ctx_unk3C0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e646c0_ctx::unk3C0; class not known)
struct Struct_140e646c0_ctx_unk3C0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e646c0_ctx_unk3C0) == 0x10, "Struct_140e646c0_ctx_unk3C0 layout");
}

namespace {
// Struct_140e646c0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e646c0_ctx {
    unsigned char _pad_0[0x8];
    int RefCount;  // 08  src: GUESS (low) (field of GFxRenderGen)
    unsigned char _pad_C[0x124];
    unsigned int Tessellator;                // 130  src: GUESS (low) (field of GFxRenderGen)
    unsigned char unk134;               // 134
    unsigned char optimizeTriangles;               // 135  src: GUESS (low)
    unsigned char unk136;               // 136
    unsigned char unk137;               // 137
    unsigned char _pad_138[0x1D8];
    unsigned int vertexCount;  // 310  src: GUESS (medium)
    unsigned char _pad_314[0x14];
    void* table;  // 328  src: GUESS (low)
    unsigned char _pad_330[0x78];
    unsigned int monotoneCount;  // 3A8  src: GUESS (medium)
    unsigned char _pad_3AC[0x14];
    Struct_140e646c0_ctx_unk3C0* monotonePages;  // 3C0  src: GUESS (medium)
    unsigned char _pad_3C8[0x40];
    unsigned int triangleCount;  // 408  src: GUESS (medium)
    unsigned char _pad_40C[0x134];
    unsigned char EdgeAA_Gen[0x108];        // 540  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxRenderGen)
    unsigned char unk648;               // 648
    unsigned char _pad_649[0x7];
    unsigned char VertexArray[0x10];         // 650  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxRenderGen)
    void* vertexFormat;                       // 660  src: GUESS (medium)
    unsigned char _pad_668[0x8];
    int NumTessellatedShapes;  // 670  src: GUESS (low) (field of GFxRenderGen)
    unsigned char _pad_674[0x4];
};
static_assert(sizeof(Struct_140e646c0_ctx) == 0x678, "Struct_140e646c0_ctx layout");
}

namespace {
// Struct_140e646c0_o60: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e646c0_o60 {
    unsigned char _pad_0[0x4];
    unsigned int stride;                 // 04  src: GUESS (low)
    void* vertexWriter;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e646c0_o60) == 0x10, "Struct_140e646c0_o60 layout");
}

namespace {
// Struct_140e646c0_v46: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e646c0_v46 {
    unsigned char _pad_0[0x8];
    unsigned int vertexCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    int lineStyle;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e646c0_v46) == 0x20, "Struct_140e646c0_v46 layout");
}

namespace {
// Struct_140e646c0_v54: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e646c0_v54 {
    unsigned char _pad_0[0x8];
    unsigned int vertexCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned int lineStyle;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e646c0_v54) == 0x20, "Struct_140e646c0_v54 layout");
}

namespace {
// Struct_140e646c0_v55: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e646c0_v55 {
    void* batchData;                        // 00  src: GUESS (low)
    unsigned long long batchCount;           // 08  src: GUESS (medium)
    unsigned long long batchCapacity;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e646c0_v55) == 0x18, "Struct_140e646c0_v55 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GFxRenderGen_ctor(void* self, void* pheap);  // 140e68510
extern "C" unsigned int sub_140e8cdc0(char* a);
extern "C" long long GTessellator_AddShape(char* self, Struct_140e64390* shape, unsigned int addStyle);  // 140e8d9e0
extern "C" void sub_140e8e330(char* a);
extern "C" long long GFxVertexArray_Clear(void* vertexArray);  // 140e86ec0
extern "C" long long sub_140e98110(char* self, char* tessellator, void* styles, void* numStyles, float width, unsigned int method, unsigned int unk10C);
extern "C" unsigned int sub_140e98100(char* a);
extern "C" char GFxVertexArray_SetFormat(char* self, int format);  // 140e87430
extern "C" void GArrayDataBase_GFxMeshSet_MeshSubShape_Resize(long long* self, unsigned long long a2);  // 140e680f0
extern "C" void* GFxVertexArray_AppendVertices(void* self, void* source);  // 140e86e20
extern "C" long long GFxVertexArray_Resize(unsigned int* a1, unsigned int count);  // 140e87340
extern "C" __int64 GTessellator_TriangulateMonotone(char* self, unsigned int index);  // 140e8e350
extern "C" long long GFxMesh_AddTriangles(char* mesh, int styleIndex, char* tessellator);  // 140e65120
extern "C" long long GConstructorMov_GFxMesh_DestructArray(char* base, long long n);  // 140e65440
extern "C" __int64 GArray_GFxMesh_DestructArray(char* strokes, __int64 a2);  // 140e65320
extern "C" void GArrayDataBase_GFxMesh_Reserve(unsigned long long* self, unsigned long long pheapAddr, unsigned long long newCapacity);  // 140e67cd0
extern "C" GFxVertexArray* GFxVertexArray_ctor_86aa0(void* self, void* heap, unsigned int format, unsigned int count);  // 140e86aa0
extern "C" unsigned int sub_140e96cd0(char* shapeData, char* vertexArray, char* indexArray, float scale);
extern "C" unsigned int GFxMesh_BuildFromTessellator(char* shape, char* out, char* meshes, float scale);  // 140e97080
extern "C" void GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve(void* a1, void* a2, unsigned long long capacity);  // 140e67d70
extern "C" void GArrayDataBase_Reserve_67eb0(void* container, void* a2, unsigned long long capacity);  // 140e67eb0
extern "C" void GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30(void* container, void* a2, unsigned long long a3);  // 140e67c30
extern "C" void GFxCachedStroke_AddShapePathVertices(char* elem, Struct_140e64390* shape, unsigned int idx, float f);
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270

namespace {
struct V63 {  // 20-byte batch descriptor under construction (the last dword -1 is appended on push)
    unsigned int a, b, c, d;
};
struct ByteVec {  // {data, size, capacity}
    void* d;
    unsigned long long s;
    unsigned long long c;
};
inline char* chunk32(char* tbl, unsigned int i) {  // 0x20-byte records, 64 per chunk
    return (char*)&((Struct_chunk32_tbl_el*)(((char**)(*(char**)tbl))[(i >> 6)]))[(i & 0x3f)];
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e646c0(GFxMeshSet* meshSet /* src: GUESS (low) */, Struct_140e64390* shape /* src: GUESS (medium) */, GFxFillStyle* styles /* src: GUESS (medium) */, unsigned long long numStyles /* src: GUESS (medium) */, GFxDisplayContext* renderInfo /* src: GUESS (low) */, GFxRenderConfig* renderConfig /* src: GUESS (low) */) {
    V63 batchDesc = {0, 0, 0, 0};
    Struct_140e646c0_ctx* ctx;
    if (renderInfo) {
        ctx = ((Struct_140e646c0_unkA8*)(void*)renderInfo->pMeshCacheManager)->renderGen;
        if (ctx)
            ++ctx->RefCount;
    } else {
        void* mgr = GMemory_pGlobalHeap;
        void* mem = ((void* (*)(void*, int, int))(*(void***)mgr)[0x50 / 8])(mgr, 0x680, 0);
        if (mem)
            ctx = (Struct_140e646c0_ctx*)GFxRenderGen_ctor(mem, GMemory_pGlobalHeap);
        else
            ctx = 0;
    }
    sub_140e8cdc0((char*)&ctx->Tessellator);
    unsigned char z = (shape->unk68 == 0);
    ctx->unk134 = 1;
    ctx->Tessellator = z;
    ctx->optimizeTriangles = meshSet->OptimizeTriangles;
    ctx->unk136 = meshSet->OptimizeTriangles;
    ctx->unk137 = meshSet->OptimizeTriangles;
    GTessellator_AddShape((char*)&ctx->Tessellator, shape, 1);
    ++ctx->NumTessellatedShapes;
    if (ctx->vertexCount > 0xfffeu)
        return GRefCountNTSImpl_Release(ctx);
    sub_140e8e330((char*)&ctx->Tessellator);
    bool r14 = ((renderConfig->RendererVtxFmts >> 4) & 1) != 0;

    if (*(unsigned char*)&renderConfig->RenderFlags & 0x10) {
        unsigned int ecx = renderConfig->RendererCapBits;
        if ((ecx & 0x100) && !meshSet->EdgeAADisabled) {
            if (!(meshSet->AllowCxformAddAlpha && ((ecx >> 12) & 1) && !r14)) {
                if (!((ecx >> 9) & 1)) {
                    unsigned int i = 0;
                    if (numStyles) {
                        unsigned long long k = 0;
                        for (;;) {
                            if (((char*)styles)[0x38 * k])
                                goto L44;
                            ++i;
                            k = i;
                            if (k >= numStyles)
                                break;
                        }
                    }
                }
                // LABEL_19
                char* r15 = (char*)&ctx->VertexArray;
                GFxVertexArray_Clear(r15);
                sub_140e98110((char*)&ctx->EdgeAA_Gen, (char*)&ctx->Tessellator, styles, (void*)numStyles, meshSet->ScreenPixelSize * -0.5f, 1, 0);
                unsigned int edi = meshSet->Vertices_Size;
                if (edi + sub_140e98100((char*)&ctx->EdgeAA_Gen) > 0xfffeu) {
                    meshSet->EdgeAAFailed = 1;
                    goto L44;
                }
                unsigned int e = *((unsigned int*)meshSet->Vertices_pVertexDesc);
                if (e == 0) {
                    e = 3;
                    if (r14) {
                        bool set = false;
                        if (meshSet->AllowCxformAddAlpha) {
                            set = true;
                        } else {
                            unsigned long long k = 0;
                            char* p = (char*)styles;
                            if (numStyles) {
                                do {
                                    if (*p) {
                                        set = true;
                                        break;
                                    }
                                    ++k;
                                    p += 0x38;
                                } while (k < numStyles);
                            }
                        }
                        if (set) {
                            meshSet->AllowCxformAddAlpha = 1;
                            e = 4;
                        }
                    }
                }
                GFxVertexArray_SetFormat(r15, e);
                unsigned int esi;
                if (!ctx->unk648 || *(unsigned int*)ctx->vertexFormat == 3) {
                    GArrayDataBase_GFxMeshSet_MeshSubShape_Resize((long long*)&meshSet->Meshes, meshSet->Meshes_Size + 1);
                    esi = 1;
                    sub_140e96cd0((char*)&ctx->EdgeAA_Gen, r15,
                                  (char*)meshSet->Meshes + (meshSet->Meshes_Size << 6) - 0x40,
                                  meshSet->ScaleMultiplier);
                } else {
                    esi = GFxMesh_BuildFromTessellator((char*)&ctx->EdgeAA_Gen, r15, (char*)&meshSet->Meshes, meshSet->ScaleMultiplier);
                }
                if (renderInfo && esi) {
                    unsigned long long k = 0;
                    unsigned long long n = esi;
                    do {
                        Struct_140e646c0_r8* r8 = (Struct_140e646c0_r8*)(void*)renderInfo->pRenderStats;
                        if (r8) {
                            unsigned long long q =
                                *(unsigned long long*)(((meshSet->Meshes_Size - k) << 6) + (char*)meshSet->Meshes - 0x20);
                            r8->triangleCount += (unsigned int)(q / 3);
                        }
                        ++k;
                        --n;
                    } while (n);
                }
                unsigned int ecx2 = *(unsigned int*)r15;
                unsigned int edx2 = meshSet->Vertices_Size;
                if (ecx2 + edx2 <= 0xfffeu) {
                    batchDesc.c = edx2;
                    batchDesc.d = ecx2;
                    batchDesc.a = esi;
                    if (*((unsigned int*)meshSet->Vertices_pVertexDesc) == 0)
                        GFxVertexArray_SetFormat((char*)&meshSet->Vertices_Size, *(unsigned int*)ctx->vertexFormat);
                    GFxVertexArray_AppendVertices(&meshSet->Vertices_Size, r15);
                    meshSet->EdgeAA = 1;
                    goto L71;
                }
                GArrayDataBase_GFxMeshSet_MeshSubShape_Resize((long long*)&meshSet->Meshes, meshSet->Meshes_Size - esi);
            }
        }
    }

L44:
    if (meshSet->EdgeAA)
        goto L71;
    {
        unsigned int esi = ctx->vertexCount;
        unsigned int ebp = meshSet->Vertices_Size;
        batchDesc.c = ebp;
        batchDesc.d = esi;
        if (*((unsigned int*)meshSet->Vertices_pVertexDesc) == 0)
            GFxVertexArray_SetFormat((char*)&meshSet->Vertices_Size, 1);
        unsigned int edi = esi + ebp;
        GFxVertexArray_Resize((unsigned int*)&meshSet->Vertices_Size, edi);
        if ((unsigned int)meshSet->Vertices_Size != edi)
            return GRefCountNTSImpl_Release(ctx);
        if (esi) {
            unsigned long long j = 0;
            unsigned long long n = esi;
            do {
                char* tbl = (char*)ctx->table;
                unsigned int r9 = (unsigned int)j & 0x3ff;
                float fx = meshSet->ScaleMultiplier;
                char* r8 = ((char**)tbl)[(j >> 10)];
                Struct_140e646c0_o60* o60 = (Struct_140e646c0_o60*)(*(char**)&meshSet->Vertices_pVertexDesc);
                float fy = fx * ((Struct_140e26380_unk70_el*)r8)[r9].unk04;
                unsigned int stride = o60->stride;
                char* obj = (char*)o60->vertexWriter;
                fx = fx * ((Struct_140e26380_unk70_el*)r8)[r9].unk00;
                unsigned int mul = stride * ebp;
                ((void (*)(void*, unsigned long long, float, float, int))(*(void***)obj)[8 / 8])(
                    obj, (unsigned long long)mul + ((unsigned long long)meshSet->Vertices_pData), fx, fy, 0);
                ++j;
                ++ebp;
                --n;
            } while (n);
        }
        if (ctx->monotoneCount == 0)
            goto L71;
        {
            unsigned int index = 0;
            for (;;) {
                Struct_140e646c0_e* e = (Struct_140e646c0_e*)&((Struct_140e646c0_v29_el*)(((char**)ctx->monotonePages)[index >> 6]))[(index & 0x3f)];
                unsigned int triangleCount = e->styleIndex - 1;
                GTessellator_TriangulateMonotone((char*)&ctx->Tessellator, index);
                unsigned long long meshSlot;
                bool reuse = false;
                if (index != 0) {
                    meshSlot = meshSet->Meshes_Size;
                    if (*(unsigned int*)((char*)meshSet->Meshes + (meshSlot << 6) - 0x3c) == triangleCount)
                        reuse = true;
                }
                if (!reuse) {
                    unsigned long long meshesSize = meshSet->Meshes_Size;
                    meshSlot = meshesSize + 1;
                    if (meshSlot >= meshesSize) {
                        if (meshSlot >= meshSet->Meshes_Policy_Capacity)
                            GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve(&meshSet->Meshes, &meshSet->Meshes, meshSlot + (meshSlot >> 2));
                    } else {
                        GConstructorMov_GFxMesh_DestructArray((char*)&((Struct_140e646c0_Meshes_el*)meshSet->Meshes)[meshSlot], meshesSize - meshSlot);
                        if (meshSlot < (meshSet->Meshes_Policy_Capacity >> 1))
                            GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve(&meshSet->Meshes, &meshSet->Meshes, meshSlot);
                    }
                    meshSet->Meshes_Size = meshSlot;
                    if (meshSlot > meshesSize) {
                        Struct_140e646c0_rcx* rcx = (Struct_140e646c0_rcx*)&((Struct_140e646c0_Meshes_el*)meshSet->Meshes)[meshesSize];
                        unsigned long long n = meshSlot - meshesSize;
                        while (n) {
                            rcx->indices = 0;
                            rcx->indexCount = 0;
                            rcx->indexCapacity = 0;
                            rcx->unk30 = 0;
                            rcx->unk38 = 0;
                            rcx->unk00 = 0;
                            *(unsigned long long*)rcx->unk04 = 0xffffffffffffffffULL;
                            rcx->unk0C = 0xffffffffu;
                            rcx->unk10 = 0;
                            ++rcx;
                            --n;
                        }
                        meshSlot = meshSet->Meshes_Size;
                    }
                    ++batchDesc.a;
                }
                GFxMesh_AddTriangles((char*)meshSet->Meshes + (meshSlot << 6) - 0x40, triangleCount, (char*)&ctx->Tessellator);
                if (renderInfo) {
                    Struct_140e646c0_r* r = (Struct_140e646c0_r*)(void*)renderInfo->pRenderStats;
                    if (r)
                        r->triangleCount += ctx->triangleCount;
                }
                if (++index >= ctx->monotoneCount)
                    break;
            }
        }
    }

L71: {
    unsigned int pathCount = shape->unk28;
    ByteVec flagVec = {0, 0, 0};
    GArrayDataBase_Reserve_67eb0(&flagVec, &flagVec, (unsigned long long)pathCount + (pathCount >> 2));
    unsigned int shapeCount = shape->unk28;
    unsigned char* skipFlags = (unsigned char*)flagVec.d;
    for (unsigned int i = 0; shapeCount != 0;) {
        skipFlags[i] = 0;
        ++i;
        shapeCount = shape->unk28;
        if (!(i < shapeCount))
            break;
    }
    unsigned int shapeIndex = 0;
    if (shapeCount != 0) {
        unsigned int baseIndex = batchDesc.b;
        for (;;) {
            unsigned int shapeTotal = shapeCount;
            if (skipFlags[shapeIndex] == 0) {
                Struct_140e646c0_v46* shapeRec = (Struct_140e646c0_v46*)chunk32((char*)&shape->unk40, shapeIndex);
                if (shapeRec->lineStyle >= 0 && shapeRec->vertexCount > 1) {
                    unsigned long long strokesSize = meshSet->Strokes_Size;
                    unsigned long long newStrokeCount = strokesSize + 1;
                    if (newStrokeCount >= strokesSize) {
                        if (newStrokeCount >= meshSet->Strokes_Policy_Capacity)
                            GArrayDataBase_GFxMesh_Reserve((unsigned long long*)&meshSet->Strokes, (unsigned long long)&meshSet->Strokes, newStrokeCount + (newStrokeCount >> 2));
                    } else {
                        GArray_GFxMesh_DestructArray((char*)((Struct_140e646c0_unk38_el*)meshSet->Strokes)[newStrokeCount].stroke, strokesSize - newStrokeCount);
                        if (newStrokeCount < (meshSet->Strokes_Policy_Capacity >> 1))
                            GArrayDataBase_GFxMesh_Reserve((unsigned long long*)&meshSet->Strokes, (unsigned long long)&meshSet->Strokes, newStrokeCount);
                    }
                    meshSet->Strokes_Size = newStrokeCount;
                    if (newStrokeCount > strokesSize) {
                        Struct_140e646c0_B* B = (Struct_140e646c0_B*)((Struct_140e646c0_unk38_el*)meshSet->Strokes)[strokesSize].stroke;
                        unsigned long long n = newStrokeCount - strokesSize;
                        while (n) {
                            B->unk08 = 0;
                            B->unk10 = 0;
                            B->unk18 = 0;
                            B->unk20 = 0;
                            B->unk28 = 0;
                            B->unk30 = 0;
                            B->unk38 = 0;
                            B->unk40 = 0;
                            GFxVertexArray_ctor_86aa0(((Struct_140e646c0_B_2*)B)->vertices, 0, 0, 0);
                            B->unk88 = 0;
                            B->unk90 = 0;
                            B->unk00 = 0xffffffffu;
                            B->unk48 = 0;
                            B->unk50 = 0xc0800000u;
                            *(unsigned short*)B->unk57 = 0;
                            *(unsigned long long*)B->unk5C = 0;
                            B->isEdgeAaDisabled = 0;
                            B->unk56 = 0;
                            ++B;
                            --n;
                        }
                        newStrokeCount = meshSet->Strokes_Size;
                    }
                    skipFlags = (unsigned char*)flagVec.d;
                    ++baseIndex;
                    batchDesc.b = baseIndex;
                    *(unsigned char*)((char*)meshSet->Strokes + 0x98 * newStrokeCount - 0x44) = meshSet->EdgeAADisabled;
                    char* elem = (char*)meshSet->Strokes - 0x98 + 0x98 * meshSet->Strokes_Size;
                    GFxCachedStroke_AddShapePathVertices(elem, shape, shapeIndex, meshSet->ScaleMultiplier);
                    shapeTotal = shape->unk28;
                    for (unsigned int j = shapeIndex + 1; j < shapeTotal;) {
                        Struct_140e646c0_v54* siblingRec = (Struct_140e646c0_v54*)chunk32((char*)&shape->unk40, j);
                        if (siblingRec->lineStyle == (unsigned int)shapeRec->lineStyle) {
                            skipFlags[j] = 1;
                            if ((int)siblingRec->lineStyle >= 0 && siblingRec->vertexCount > 1)
                                GFxCachedStroke_AddShapePathVertices((char*)meshSet->Strokes - 0x98 + 0x98 * meshSet->Strokes_Size, shape, j, meshSet->ScaleMultiplier);
                        }
                        shapeTotal = shape->unk28;
                        ++j;
                    }
                }
            }
            ++shapeIndex;
            shapeCount = shapeTotal;
            if (!(shapeIndex < shapeTotal))
                break;
        }
    }
    // LABEL_98: append the batch descriptor to the array at meshSet+0x80
    Struct_140e646c0_v55* batchList = (Struct_140e646c0_v55*)&meshSet->Shapes;
    unsigned long long oldBatchCount = batchList->batchCount;
    unsigned long long batchCapacity = batchList->batchCapacity;
    unsigned long long newBatchCount = oldBatchCount + 1;
    if (newBatchCount >= oldBatchCount) {
        if (newBatchCount >= batchCapacity)
            GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30(batchList, batchList, newBatchCount + (newBatchCount >> 2));
    } else if (newBatchCount < (batchCapacity >> 1)) {
        GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30(batchList, batchList, newBatchCount);
    }
    char* batchData = (char*)batchList->batchData;
    batchList->batchCount = newBatchCount;
    *(V63*)(batchData + 0x14 * newBatchCount - 0x14) = batchDesc;
    *(unsigned int*)(batchData + 0x14 * newBatchCount - 4) = 0xffffffffu;
    void* mgr = GMemory_pGlobalHeap;
    ((void (*)(void*, void*))(*(void***)mgr)[0x60 / 8])(mgr, skipFlags);
}
    return GRefCountNTSImpl_Release(ctx);
}
