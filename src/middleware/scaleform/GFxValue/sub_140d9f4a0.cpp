// name: GASColorProto::GetTransform  // src: GUESS (confidence: medium) (ActionScript Color.getTransform: an object with ra, rb, ga, gb, ba, bb, aa and ab)
// sub_140d9f4a0: Scaleform GASColorProto::GetTransform
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GMemoryHeap.h"
#include "types/GASObject.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_SetColorMember_psc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetColorMember_psc {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_SetColorMember_SetColorMember: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetColorMember_SetColorMember {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_SetColorMember_pStrSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetColorMember_pStrSlot {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d9f4a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9f4a0_v4 {
    unsigned char _pad_0[0x68];
    char* transformSlot;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9f4a0_v4) == 0x70, "Struct_140d9f4a0_v4 layout");
}

namespace {
// Struct_140d9f4a0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9f4a0_v6 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];
    unsigned char colorTransform[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9f4a0_v6) == 0x40, "Struct_140d9f4a0_v6 layout");
}

namespace {
// Struct_140d9f4a0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9f4a0_v5 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* colorTarget;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9f4a0_v5) == 0x10, "Struct_140d9f4a0_v5 layout");
}

namespace {
struct Obj;
struct GASVal {
    unsigned char type;
    char pad[7];
    double num;
    char tail[16];
};
struct Cxform {
    float m[2][4];
};
}  // namespace

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, void* c, void* d);  // 140d0dd80
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50

namespace {
__forceinline void SetColorMember(
    char* obj,
    char* psc,
    const char* name,
    double val,
    unsigned long long** pStrSlot,
    GASVal* pValSlot,
    char* pPropFlags) {
    pValSlot->type = 3;
    *pPropFlags = 0;
    pValSlot->num = val;
    char* sc = *(char**)psc;
    unsigned long long* s = GASStringManager_CreateConstStringNode(((Struct_SetColorMember_psc*)sc)->unk4F8, name, 2, 0);
    *pStrSlot = s;
    ++((Struct_SetColorMember_SetColorMember*)s)->unk10;
    (*(void (**)(char*, char*, unsigned long long**, GASVal*, char*))(*(char**)&((GASObject*)obj)->objectInterfaceVtable + 0x50))(
        (char*)&((GASObject*)obj)->objectInterfaceVtable, psc, pStrSlot, pValSlot, pPropFlags);
    unsigned long long* s2 = *pStrSlot;
    if (--((Struct_SetColorMember_pStrSlot*)s2)->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)s2);
    GASValue_dtor((char*)pValSlot);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d9f4a0(void** fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x15)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Color", 0, 0);
        return;
    }

    char* thisPointer = (char*)fnCall[2];
    GASObject* obj = 0;
    Struct_140d9f4a0_v4* colorObject = (Struct_140d9f4a0_v4*)(thisPointer ? (thisPointer - 0x20) : 0);
    if (!colorObject)
        return;

    Struct_140d9f4a0_v5* transformSlot = (Struct_140d9f4a0_v5*)colorObject->transformSlot;
    if (!transformSlot)
        return;

    Struct_140d9f4a0_v6* colorTarget = (Struct_140d9f4a0_v6*)transformSlot->colorTarget;
    if (!colorTarget) {
        if (--transformSlot->refCount == 0) {
            GMemoryHeap* alloc = GMemory_pGlobalHeap;
            alloc->vtbl->Free(alloc, transformSlot);
        }
        colorObject->transformSlot = 0;
        return;
    }

    ++colorTarget->refCount;
    ++colorTarget->refCount;
    GRefCountNTSImpl_Release(colorTarget);

    Cxform cx = *(Cxform*)&colorTarget->colorTransform;

    GASEnvironment* env = (GASEnvironment*)fnCall[6];
    GASGlobalContext* sc = (GASGlobalContext*)(*(int64_t*)&env->StringContext_pContext);
    void* heap = sc->pHeap;
    void** mem = (void**)((*(void*** (**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x68, 0));
    if (mem)
        obj = (GASObject*)GASObject_ctor_10f50(mem, env);

    char* psc = (char*)&env->StringContext_pContext;

    unsigned long long* s_ba;
    unsigned long long* s_ga;
    unsigned long long* s_ra;
    unsigned long long* s_aa;
    unsigned long long* s_bb;
    unsigned long long* s_gb;
    unsigned long long* s_rb;
    unsigned long long* s_ab;

    GASVal val_ba;
    GASVal val_ga;
    GASVal val_ra;
    GASVal val_aa;
    GASVal val_bb;
    GASVal val_gb;
    GASVal val_rb;
    GASVal val_ab;

    char f_ba;
    char f_ga;
    char f_ra;
    char f_aa;
    char f_bb;
    char f_gb;
    char f_rb;
    char f_ab;

    SetColorMember((char*)obj, psc, "ba", cx.m[1][0] * 100.0f, &s_ba, &val_ba, &f_ba);
    SetColorMember((char*)obj, psc, "ga", cx.m[0][2] * 100.0f, &s_ga, &val_ga, &f_ga);
    SetColorMember((char*)obj, psc, "ra", cx.m[0][0] * 100.0f, &s_ra, &val_ra, &f_ra);
    SetColorMember((char*)obj, psc, "aa", cx.m[1][2] * 100.0f, &s_aa, &val_aa, &f_aa);
    SetColorMember((char*)obj, psc, "bb", cx.m[1][1], &s_bb, &val_bb, &f_bb);
    SetColorMember((char*)obj, psc, "gb", cx.m[0][3], &s_gb, &val_gb, &f_gb);
    SetColorMember((char*)obj, psc, "rb", cx.m[0][1], &s_rb, &val_rb, &f_rb);
    SetColorMember((char*)obj, psc, "ab", cx.m[1][3], &s_ab, &val_ab, &f_ab);

    GASValue_SetAsObject((char*)fnCall[1], (char*)obj);
    if (obj) {
        int rc = obj->RefCount;
        if ((rc & 0x3FFFFFF) != 0) {
            obj->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)obj);
        }
    }
    GRefCountNTSImpl_Release(colorTarget);
}
