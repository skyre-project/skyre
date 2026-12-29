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
    unsigned char unk00[0x40];  // 00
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
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140e646c0_B_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_B_2 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e646c0_B_2) == 0x70, "Struct_140e646c0_B_2 layout");
}

namespace {
// Struct_140e646c0_unk38_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_unk38_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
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
    Struct_140e646c0_ctx* unk20;  // 20
};
static_assert(sizeof(Struct_140e646c0_unkA8) == 0x28, "Struct_140e646c0_unkA8 layout");
}

namespace {
// Struct_140e646c0_r8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_r8 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140e646c0_r8) == 0x1C, "Struct_140e646c0_r8 layout");
}

namespace {
// Struct_140e646c0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e646c0_e {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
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
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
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
    unsigned short unk54;               // 54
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
    unsigned int unk18;  // 18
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
    int unk08;  // 08
    unsigned char _pad_C[0x124];
    unsigned int unk130;                // 130
    unsigned char unk134;               // 134
    unsigned char unk135;               // 135
    unsigned char unk136;               // 136
    unsigned char unk137;               // 137
    unsigned char _pad_138[0x1D8];
    unsigned int unk310;  // 310
    unsigned char _pad_314[0x14];
    void* unk328;  // 328
    unsigned char _pad_330[0x78];
    unsigned int unk3A8;  // 3A8
    unsigned char _pad_3AC[0x14];
    Struct_140e646c0_ctx_unk3C0* unk3C0;  // 3C0
    unsigned char _pad_3C8[0x40];
    unsigned int unk408;  // 408
    unsigned char _pad_40C[0x134];
    unsigned char unk540[0x108];        // 540  src: SHAPE (embedded object: address only)
    unsigned char unk648;               // 648
    unsigned char _pad_649[0x7];
    unsigned char unk650[0x10];         // 650  src: SHAPE (embedded object: address only)
    void* unk660;                       // 660
    unsigned char _pad_668[0x8];
    int unk670;  // 670
    unsigned char _pad_674[0x4];
};
static_assert(sizeof(Struct_140e646c0_ctx) == 0x678, "Struct_140e646c0_ctx layout");
}

namespace {
// Struct_140e646c0_o60: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e646c0_o60 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140e646c0_o60) == 0x10, "Struct_140e646c0_o60 layout");
}

namespace {
// Struct_140e646c0_v46: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e646c0_v46 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xC];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e646c0_v46) == 0x20, "Struct_140e646c0_v46 layout");
}

namespace {
// Struct_140e646c0_v54: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e646c0_v54 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xC];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e646c0_v54) == 0x20, "Struct_140e646c0_v54 layout");
}

namespace {
// Struct_140e646c0_v55: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e646c0_v55 {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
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
extern "C" long long GFxMesh_AddTriangles(char* a1, int a2, char* a3);  // 140e65120
extern "C" long long GConstructorMov_GFxMesh_DestructArray(char* base, long long n);  // 140e65440
extern "C" __int64 GArray_GFxMesh_DestructArray(char* a1, __int64 a2);  // 140e65320
extern "C" void GArrayDataBase_GFxMesh_Reserve(unsigned long long* self, unsigned long long pheapAddr, unsigned long long newCapacity);  // 140e67cd0
extern "C" GFxVertexArray* GFxVertexArray_ctor_86aa0(void* self, void* heap, unsigned int format, unsigned int count);  // 140e86aa0
extern "C" unsigned int sub_140e96cd0(char* a1, char* a2, char* a3, float a4);
extern "C" unsigned int GFxMesh_BuildFromTessellator(char* shape, char* out, char* meshes, float scale);  // 140e97080
extern "C" void GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve(void* a1, void* a2, unsigned long long a3);  // 140e67d70
extern "C" void GArrayDataBase_Reserve_67eb0(void* a1, void* a2, unsigned long long a3);  // 140e67eb0
extern "C" void GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30(void* a1, void* a2, unsigned long long a3);  // 140e67c30
extern "C" void GFxCachedStroke_AddShapePathVertices(char* elem, Struct_140e64390* a2, unsigned int idx, float f);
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
extern "C" long long sub_140e646c0(GFxMeshSet* a1, Struct_140e64390* shape /* src: GUESS (medium) */, GFxFillStyle* styles /* src: GUESS (medium) */, unsigned long long numStyles /* src: GUESS (medium) */, GFxDisplayContext* a5, GFxRenderConfig* a6) {
    V63 v63 = {0, 0, 0, 0};
    Struct_140e646c0_ctx* ctx;
    if (a5) {
        ctx = ((Struct_140e646c0_unkA8*)(void*)a5->pMeshCacheManager)->unk20;
        if (ctx)
            ++ctx->unk08;
    } else {
        void* mgr = GMemory_pGlobalHeap;
        void* mem = ((void* (*)(void*, int, int))(*(void***)mgr)[0x50 / 8])(mgr, 0x680, 0);
        if (mem)
            ctx = (Struct_140e646c0_ctx*)GFxRenderGen_ctor(mem, GMemory_pGlobalHeap);
        else
            ctx = 0;
    }
    sub_140e8cdc0((char*)&ctx->unk130);
    unsigned char z = (shape->unk68 == 0);
    ctx->unk134 = 1;
    ctx->unk130 = z;
    ctx->unk135 = a1->OptimizeTriangles;
    ctx->unk136 = a1->OptimizeTriangles;
    ctx->unk137 = a1->OptimizeTriangles;
    GTessellator_AddShape((char*)&ctx->unk130, shape, 1);
    ++ctx->unk670;
    if (ctx->unk310 > 0xfffeu)
        return GRefCountNTSImpl_Release(ctx);
    sub_140e8e330((char*)&ctx->unk130);
    bool r14 = ((a6->RendererVtxFmts >> 4) & 1) != 0;

    if (*(unsigned char*)&a6->RenderFlags & 0x10) {
        unsigned int ecx = a6->RendererCapBits;
        if ((ecx & 0x100) && !a1->EdgeAADisabled) {
            if (!(a1->AllowCxformAddAlpha && ((ecx >> 12) & 1) && !r14)) {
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
                char* r15 = (char*)&ctx->unk650;
                GFxVertexArray_Clear(r15);
                sub_140e98110((char*)&ctx->unk540, (char*)&ctx->unk130, styles, (void*)numStyles, a1->ScreenPixelSize * -0.5f, 1, 0);
                unsigned int edi = a1->Vertices_Size;
                if (edi + sub_140e98100((char*)&ctx->unk540) > 0xfffeu) {
                    a1->EdgeAAFailed = 1;
                    goto L44;
                }
                unsigned int e = *((unsigned int*)a1->Vertices_pVertexDesc);
                if (e == 0) {
                    e = 3;
                    if (r14) {
                        bool set = false;
                        if (a1->AllowCxformAddAlpha) {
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
                            a1->AllowCxformAddAlpha = 1;
                            e = 4;
                        }
                    }
                }
                GFxVertexArray_SetFormat(r15, e);
                unsigned int esi;
                if (!ctx->unk648 || *(unsigned int*)ctx->unk660 == 3) {
                    GArrayDataBase_GFxMeshSet_MeshSubShape_Resize((long long*)&a1->Meshes, a1->Meshes_Size + 1);
                    esi = 1;
                    sub_140e96cd0((char*)&ctx->unk540, r15,
                                  (char*)a1->Meshes + (a1->Meshes_Size << 6) - 0x40,
                                  a1->ScaleMultiplier);
                } else {
                    esi = GFxMesh_BuildFromTessellator((char*)&ctx->unk540, r15, (char*)&a1->Meshes, a1->ScaleMultiplier);
                }
                if (a5 && esi) {
                    unsigned long long k = 0;
                    unsigned long long n = esi;
                    do {
                        Struct_140e646c0_r8* r8 = (Struct_140e646c0_r8*)(void*)a5->pRenderStats;
                        if (r8) {
                            unsigned long long q =
                                *(unsigned long long*)(((a1->Meshes_Size - k) << 6) + (char*)a1->Meshes - 0x20);
                            r8->unk18 += (unsigned int)(q / 3);
                        }
                        ++k;
                        --n;
                    } while (n);
                }
                unsigned int ecx2 = *(unsigned int*)r15;
                unsigned int edx2 = a1->Vertices_Size;
                if (ecx2 + edx2 <= 0xfffeu) {
                    v63.c = edx2;
                    v63.d = ecx2;
                    v63.a = esi;
                    if (*((unsigned int*)a1->Vertices_pVertexDesc) == 0)
                        GFxVertexArray_SetFormat((char*)&a1->Vertices_Size, *(unsigned int*)ctx->unk660);
                    GFxVertexArray_AppendVertices(&a1->Vertices_Size, r15);
                    a1->EdgeAA = 1;
                    goto L71;
                }
                GArrayDataBase_GFxMeshSet_MeshSubShape_Resize((long long*)&a1->Meshes, a1->Meshes_Size - esi);
            }
        }
    }

L44:
    if (a1->EdgeAA)
        goto L71;
    {
        unsigned int esi = ctx->unk310;
        unsigned int ebp = a1->Vertices_Size;
        v63.c = ebp;
        v63.d = esi;
        if (*((unsigned int*)a1->Vertices_pVertexDesc) == 0)
            GFxVertexArray_SetFormat((char*)&a1->Vertices_Size, 1);
        unsigned int edi = esi + ebp;
        GFxVertexArray_Resize((unsigned int*)&a1->Vertices_Size, edi);
        if ((unsigned int)a1->Vertices_Size != edi)
            return GRefCountNTSImpl_Release(ctx);
        if (esi) {
            unsigned long long j = 0;
            unsigned long long n = esi;
            do {
                char* tbl = (char*)ctx->unk328;
                unsigned int r9 = (unsigned int)j & 0x3ff;
                float fx = a1->ScaleMultiplier;
                char* r8 = ((char**)tbl)[(j >> 10)];
                Struct_140e646c0_o60* o60 = (Struct_140e646c0_o60*)(*(char**)&a1->Vertices_pVertexDesc);
                float fy = fx * ((Struct_140e26380_unk70_el*)r8)[r9].unk04;
                unsigned int stride = o60->unk04;
                char* obj = (char*)o60->unk08;
                fx = fx * ((Struct_140e26380_unk70_el*)r8)[r9].unk00;
                unsigned int mul = stride * ebp;
                ((void (*)(void*, unsigned long long, float, float, int))(*(void***)obj)[8 / 8])(
                    obj, (unsigned long long)mul + ((unsigned long long)a1->Vertices_pData), fx, fy, 0);
                ++j;
                ++ebp;
                --n;
            } while (n);
        }
        if (ctx->unk3A8 == 0)
            goto L71;
        {
            unsigned int index = 0;
            for (;;) {
                Struct_140e646c0_e* e = (Struct_140e646c0_e*)&((Struct_140e646c0_v29_el*)(((char**)ctx->unk3C0)[index >> 6]))[(index & 0x3f)];
                unsigned int v30 = e->unk14 - 1;
                GTessellator_TriangulateMonotone((char*)&ctx->unk130, index);
                unsigned long long v31;
                bool reuse = false;
                if (index != 0) {
                    v31 = a1->Meshes_Size;
                    if (*(unsigned int*)((char*)a1->Meshes + (v31 << 6) - 0x3c) == v30)
                        reuse = true;
                }
                if (!reuse) {
                    unsigned long long meshesSize = a1->Meshes_Size;
                    v31 = meshesSize + 1;
                    if (v31 >= meshesSize) {
                        if (v31 >= a1->Meshes_Policy_Capacity)
                            GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve(&a1->Meshes, &a1->Meshes, v31 + (v31 >> 2));
                    } else {
                        GConstructorMov_GFxMesh_DestructArray((char*)&((Struct_140e646c0_Meshes_el*)a1->Meshes)[v31], meshesSize - v31);
                        if (v31 < (a1->Meshes_Policy_Capacity >> 1))
                            GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve(&a1->Meshes, &a1->Meshes, v31);
                    }
                    a1->Meshes_Size = v31;
                    if (v31 > meshesSize) {
                        Struct_140e646c0_rcx* rcx = (Struct_140e646c0_rcx*)&((Struct_140e646c0_Meshes_el*)a1->Meshes)[meshesSize];
                        unsigned long long n = v31 - meshesSize;
                        while (n) {
                            rcx->unk18 = 0;
                            rcx->unk20 = 0;
                            rcx->unk28 = 0;
                            rcx->unk30 = 0;
                            rcx->unk38 = 0;
                            rcx->unk00 = 0;
                            *(unsigned long long*)rcx->unk04 = 0xffffffffffffffffULL;
                            rcx->unk0C = 0xffffffffu;
                            rcx->unk10 = 0;
                            ++rcx;
                            --n;
                        }
                        v31 = a1->Meshes_Size;
                    }
                    ++v63.a;
                }
                GFxMesh_AddTriangles((char*)a1->Meshes + (v31 << 6) - 0x40, v30, (char*)&ctx->unk130);
                if (a5) {
                    Struct_140e646c0_r* r = (Struct_140e646c0_r*)(void*)a5->pRenderStats;
                    if (r)
                        r->unk18 += ctx->unk408;
                }
                if (++index >= ctx->unk3A8)
                    break;
            }
        }
    }

L71: {
    unsigned int v38 = shape->unk28;
    ByteVec v64 = {0, 0, 0};
    GArrayDataBase_Reserve_67eb0(&v64, &v64, (unsigned long long)v38 + (v38 >> 2));
    unsigned int v39 = shape->unk28;
    unsigned char* v40 = (unsigned char*)v64.d;
    for (unsigned int i = 0; v39 != 0;) {
        v40[i] = 0;
        ++i;
        v39 = shape->unk28;
        if (!(i < v39))
            break;
    }
    unsigned int v43 = 0;
    if (v39 != 0) {
        unsigned int v44 = v63.b;
        for (;;) {
            unsigned int v45 = v39;
            if (v40[v43] == 0) {
                Struct_140e646c0_v46* v46 = (Struct_140e646c0_v46*)chunk32((char*)&shape->unk40, v43);
                if (v46->unk18 >= 0 && v46->unk08 > 1) {
                    unsigned long long strokesSize = a1->Strokes_Size;
                    unsigned long long v48 = strokesSize + 1;
                    if (v48 >= strokesSize) {
                        if (v48 >= a1->Strokes_Policy_Capacity)
                            GArrayDataBase_GFxMesh_Reserve((unsigned long long*)&a1->Strokes, (unsigned long long)&a1->Strokes, v48 + (v48 >> 2));
                    } else {
                        GArray_GFxMesh_DestructArray((char*)((Struct_140e646c0_unk38_el*)a1->Strokes)[v48].unk00, strokesSize - v48);
                        if (v48 < (a1->Strokes_Policy_Capacity >> 1))
                            GArrayDataBase_GFxMesh_Reserve((unsigned long long*)&a1->Strokes, (unsigned long long)&a1->Strokes, v48);
                    }
                    a1->Strokes_Size = v48;
                    if (v48 > strokesSize) {
                        Struct_140e646c0_B* B = (Struct_140e646c0_B*)((Struct_140e646c0_unk38_el*)a1->Strokes)[strokesSize].unk00;
                        unsigned long long n = v48 - strokesSize;
                        while (n) {
                            B->unk08 = 0;
                            B->unk10 = 0;
                            B->unk18 = 0;
                            B->unk20 = 0;
                            B->unk28 = 0;
                            B->unk30 = 0;
                            B->unk38 = 0;
                            B->unk40 = 0;
                            GFxVertexArray_ctor_86aa0(((Struct_140e646c0_B_2*)B)->unk68, 0, 0, 0);
                            B->unk88 = 0;
                            B->unk90 = 0;
                            B->unk00 = 0xffffffffu;
                            B->unk48 = 0;
                            B->unk50 = 0xc0800000u;
                            *(unsigned short*)B->unk57 = 0;
                            *(unsigned long long*)B->unk5C = 0;
                            B->unk54 = 0;
                            B->unk56 = 0;
                            ++B;
                            --n;
                        }
                        v48 = a1->Strokes_Size;
                    }
                    v40 = (unsigned char*)v64.d;
                    ++v44;
                    v63.b = v44;
                    *(unsigned char*)((char*)a1->Strokes + 0x98 * v48 - 0x44) = a1->EdgeAADisabled;
                    char* elem = (char*)a1->Strokes - 0x98 + 0x98 * a1->Strokes_Size;
                    GFxCachedStroke_AddShapePathVertices(elem, shape, v43, a1->ScaleMultiplier);
                    v45 = shape->unk28;
                    for (unsigned int j = v43 + 1; j < v45;) {
                        Struct_140e646c0_v54* v54 = (Struct_140e646c0_v54*)chunk32((char*)&shape->unk40, j);
                        if (v54->unk18 == (unsigned int)v46->unk18) {
                            v40[j] = 1;
                            if ((int)v54->unk18 >= 0 && v54->unk08 > 1)
                                GFxCachedStroke_AddShapePathVertices((char*)a1->Strokes - 0x98 + 0x98 * a1->Strokes_Size, shape, j, a1->ScaleMultiplier);
                        }
                        v45 = shape->unk28;
                        ++j;
                    }
                }
            }
            ++v43;
            v39 = v45;
            if (!(v43 < v45))
                break;
        }
    }
    // LABEL_98: append the batch descriptor to the array at a1+0x80
    Struct_140e646c0_v55* v55 = (Struct_140e646c0_v55*)&a1->Shapes;
    unsigned long long v56 = v55->unk08;
    unsigned long long v57 = v55->unk10;
    unsigned long long v58 = v56 + 1;
    if (v58 >= v56) {
        if (v58 >= v57)
            GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30(v55, v55, v58 + (v58 >> 2));
    } else if (v58 < (v57 >> 1)) {
        GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30(v55, v55, v58);
    }
    char* v60 = (char*)v55->unk00;
    v55->unk08 = v58;
    *(V63*)(v60 + 0x14 * v58 - 0x14) = v63;
    *(unsigned int*)(v60 + 0x14 * v58 - 4) = 0xffffffffu;
    void* mgr = GMemory_pGlobalHeap;
    ((void (*)(void*, void*))(*(void***)mgr)[0x60 / 8])(mgr, v40);
}
    return GRefCountNTSImpl_Release(ctx);
}
