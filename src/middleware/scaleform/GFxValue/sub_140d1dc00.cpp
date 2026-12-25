// name: GASGlobalContext::AddPackage  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 3 matched callees agree; declared static GASObject * GASGlobalContext::AddPackage(GASStringContext *,GASObject *,GASObject *,char const * const))
// sub_140d1dc00: walk a dotted path ("a.b.c"), for every component find the child in the current
// node's member table (vcall +0x58) or create a new 0x68-byte node (vcall +0x50), returning the final
// node with a reference held. Scaleform GFx.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASObject.h"
#include <string.h>
#include <intrin.h>

namespace {
// Struct_140d1dc00_v6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1dc00_v6 {
    unsigned char _pad_0[0x520];
    void* unk520;  // 520
};
}

namespace {
// Struct_140d1dc00_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1dc00_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d1dc00_vt) == 0x58, "Struct_140d1dc00_vt layout");
}

namespace {
// Struct_140d1dc00_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1dc00_ctx {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d1dc00_ctx) == 0x500, "Struct_140d1dc00_ctx layout");
}

namespace {
// Struct_140d1dc00_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1dc00_k {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d1dc00_k) == 0x14, "Struct_140d1dc00_k layout");
}

namespace {
// Struct_140d1dc00_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1dc00_key {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d1dc00_key) == 0x14, "Struct_140d1dc00_key layout");
}

namespace {
// Struct_140d1dc00_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1dc00_v5 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d1dc00_v5) == 0x28, "Struct_140d1dc00_v5 layout");
}

extern "C" {
void* GASStringManager_CreateStringNode_09c80(void* a1, const char* a2);
void* GASValue_ToObject(void* a1, void* a2);
void* GASObject_ctor_11080(void* a1, void* a2, long long a3);
void* GASValue_ctor_0bb00(void* a1, void* a2);
void GASValue_dtor(void* a1);
void GASStringNode_ReleaseNode(void* a1);
void GRefCountBaseGC_323_ReleaseInternal(void* a1);
}

typedef bool (*FindFn)(void* tbl, void* owner, void** key, void* out);
typedef void (*InsertFn)(void* tbl, void* owner, void** key, void* val, char* flag);
typedef void* (*AllocFn)(void* heap, unsigned size, unsigned align);

static __forceinline void AddRef(void* p) {
    unsigned* rc = (unsigned*)&((GRefCountBaseGC_323*)p)->RefCount;
    *rc = (*rc + 1) & 0x8FFFFFFF;
}

static __forceinline void Release(void* p) {
    unsigned* rc = &((GRefCountBaseGC_323*)p)->RefCount;
    unsigned v = *rc;
    if ((v & 0x3FFFFFF) != 0) {
        *rc = v - 1;
        GRefCountBaseGC_323_ReleaseInternal(p);
    }
}

extern "C" GASObject* sub_140d1dc00(void** a1, GASObject* a2, GASObject* a3, const char* a4) {
    Struct_140d1dc00_v5* v5 = (Struct_140d1dc00_v5*)a2;
    void** v6 = a1;
    unsigned long long n = -1;
    do
        ++n;
    while (a4[n]);
    unsigned long long len1 = n + 1;
    const char* cur = a4;
    if (a2)
        AddRef(a2);
    if (a4) {
        char* nxt;
        do {
            char buf[256];
            char* dot = (char*)strchr(cur, 0x2E);
            unsigned long long cnt;
            nxt = dot;
            if (dot) {
                cnt = (unsigned long long)(dot - cur) + 1;
                nxt = dot + 1;
            } else {
                cnt = len1 + (unsigned long long)(a4 - cur);
            }
            if (cnt > 0x100)
                cnt = 0x100;
            unsigned long long m = cnt - 1;
            memcpy(buf, cur, m);
            if (m >= 0x100)
                __report_rangecheckfailure();
            Struct_140d1dc00_ctx* ctx = (Struct_140d1dc00_ctx*)*v6;
            buf[m] = 0;
            cur = nxt;
            char found[32];
            found[0] = 0;
            Struct_140d1dc00_key* key = (Struct_140d1dc00_key*)GASStringManager_CreateStringNode_09c80(ctx->unk4F8, buf);
            ++key->unk10;
            char* v16;
            char* tbl = (char*)&v5->unk20;
            if ((*(FindFn*)(*(char**)tbl + 0x58))(tbl, v6, (void**)&key, found)) {
                v16 = (char*)GASValue_ToObject(found, 0);
                if (v16)
                    AddRef(v16);
            } else {
                void* heap = ((Struct_140d1dc00_v6*)(*v6))->unk520;  // *(a1[0] + 0x520)
                void* mem = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x68, 0);
                if (mem)
                    v16 = (char*)GASObject_ctor_11080(mem, v6, (long long)a3);
                else
                    v16 = 0;
                Struct_140d1dc00_vt* vt = (Struct_140d1dc00_vt*)*(char**)tbl;
                char flag = 0;
                char tmp[32];
                void* w = GASValue_ctor_0bb00(tmp, v16);
                (*(InsertFn*)vt->unk50)(tbl, a1, (void**)&key, w, &flag);
                GASValue_dtor(tmp);
                v6 = a1;
            }
            if (v16)
                AddRef(v16);
            {
                unsigned v20 = v5->unk10;
                if ((v20 & 0x3FFFFFF) != 0) {
                    v5->unk10 = v20 - 1;
                    GRefCountBaseGC_323_ReleaseInternal(v5);
                }
            }
            Struct_140d1dc00_k* k = (Struct_140d1dc00_k*)key;
            v5 = (Struct_140d1dc00_v5*)v16;
            if ((k->unk10)-- == 1)
                GASStringNode_ReleaseNode(k);
            if (v16)
                Release(v16);
            GASValue_dtor(found);
        } while (nxt);
    }
    if (v5)
        Release(v5);
    return (GASObject*)v5;
}
