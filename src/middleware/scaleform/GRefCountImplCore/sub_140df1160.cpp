// name: GFxMeshCacheManager::GFxMeshCacheManager  // src: LE_MAP (??0GFxMeshCacheManager@@QAE@_N@Z, matched by unique string "_Mesh_Cache")
// sub_140df1160: construct mesh-cache owner object at a1 (refcount base, _Mesh_Cache allocator, 0xF8 cache with CS); returns a1.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df1160_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMeshCacheManager at the same offsets
struct Struct_140df1160_p {
    void* __vftable;                        // 00
    int RefCount;                          // 08
    unsigned char _pad_C[0x4];
    int SType;  // 10
    unsigned char _pad_14[0x4];
    void* pHeap;                        // 18
    void* pRenderGen;                        // 20
    void* pMeshCache;                        // 28
    long long pRenEventHandler;                    // 30
};
static_assert(sizeof(Struct_140df1160_p) == 0x38, "Struct_140df1160_p layout");
}

namespace {
// Struct_140df1160_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1160_q {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140df1160_q) == 0x28, "Struct_140df1160_q layout");
}

namespace {
// Struct_140df1160_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1160_s {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    long long unk30;                    // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    long long unk40;                    // 40
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    long long unkA0;                    // A0
    unsigned char unkA8[0x10];          // A8  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x28];          // B8  src: SHAPE (embedded object: address only)
    int unkE0;                          // E0
    int unkE4;                          // E4
    unsigned short unkE8;               // E8
    unsigned char _pad_EA[0x2];
    int unkEC;                          // EC
    long long unkF0;                    // F0
};
static_assert(sizeof(Struct_140df1160_s) == 0xF8, "Struct_140df1160_s layout");
}

extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" void* GFxRenderGen_ctor(void* a, void* b);  // 140e68510
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3bc70[];
extern "C" char DAT_141a3bcb0[];
extern "C" char DAT_141a3bc88[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct MeshDesc {
    int v12;
    int pad;
    long long v13, v14, v15, v16, v17, v18, v19;
};
}

extern "C" void* sub_140df1160(Struct_140df1160_p* a1, unsigned char a2) {
    Struct_140df1160_p* p = a1;
    MeshDesc d;

    p->SType = 0x10;
    p->pHeap = 0;
    p->pRenderGen = 0;
    *(void* volatile*)&p->__vftable = (void*)GRefCountImplCore_vftable;
    p->__vftable = GFxMeshCacheManager_vftable;
    p->RefCount = 1;
    p->pMeshCache = 0;
    p->pRenEventHandler = 0;

    d.v12 = a2 << 12;
    d.v13 = 0x20;
    d.v14 = 0x10000;
    d.v15 = 0;
    d.v16 = -1;
    d.v17 = 0;
    d.v19 = 0;
    d.v18 = 5;

    GMemoryHeap* mgr = GMemory_pGlobalHeap;
    void* t = mgr->vtbl->CreateHeap(mgr, "_Mesh_Cache", &d.v12);
    p->pHeap = t;

    void* r = (*(void* (**)(void*, unsigned, unsigned))(*(char**)t + 0x50))(t, 0x680, 0);
    void* v5 = r ? GFxRenderGen_ctor(r, p->pHeap) : 0;
    void* rc = p->pHeap;
    p->pRenderGen = v5;

    Struct_140df1160_s* s = (Struct_140df1160_s*)(*(void* (**)(void*, unsigned, unsigned))(*(char**)rc + 0x50))(rc, 0xF8, 0);
    if (s) {
        void* m = p->pHeap;
        *(void* volatile*)&s->unk00 = (void*)GRefCountImplCore_vftable;
        s->unk08 = 1;
        s->unk00 = GFxMeshCache_vftable;
        s->unk10 = m;
        *(long long*)&s->unk18 = 0x800000;
        s->unk20 = DAT_141a3bc88;
        s->unk28 = 0;
        s->unk30 = 0;
        s->unk40 = 0;
        s->unk48 = 0;
        s->unk50 = 0;
        s->unk58 = 0;

        Struct_140df1160_q* q = (Struct_140df1160_q*)&s->unk38;
        q->unk00 = 0;
        q->unk08 = 0;
        q->unk10 = 0x7F;
        q->unk18 = 0;
        q->unk20 = q;

        q = (Struct_140df1160_q*)&s->unk60;
        q->unk00 = q;
        q->unk08 = q;

        q = (Struct_140df1160_q*)&s->unk70;
        q->unk00 = q;
        q->unk08 = q;

        q = (Struct_140df1160_q*)&s->unk80;
        s->unk88 = 0;
        s->unk90 = 0;
        s->unk98 = 0;
        s->unkA0 = 0;
        q->unk00 = 0;
        q->unk08 = 0;
        q->unk10 = 0x7F;
        q->unk18 = 0;
        q->unk20 = q;

        q = (Struct_140df1160_q*)&s->unkA8;
        q->unk00 = q;
        q->unk08 = q;

        GLock_ctor(&s->unkB8, 0);

        void* m2 = s->unk10;
        s->unkE0 = 1;
        s->unkE4 = 1;
        s->unkE8 = 1;
        s->unkEC = 0;
        s->unkF0 = 0;
        s->unk28 = s;
        (*(void (**)(void*, void*))(*(char**)m2 + 0x28))(m2, &s->unk20);

        void* m3 = s->unk10;
        void* m4 = s->unk18;
        (*(void (**)(void*, void*))(*(char**)m3 + 0x30))(m3, m4);

        p->pMeshCache = s;
    } else {
        p->pMeshCache = 0;
    }
    return a1;
}
