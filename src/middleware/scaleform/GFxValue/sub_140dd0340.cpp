// name: GASTextSnapshotProto_GetTextRunInfo_Visitor::OnVisit  // src: GUESS (confidence: medium) (makes an object with place, colour, font, height and box of a glyph and adds it to the array)
// sub_140dd0340: Scaleform text-run info GASObject builder and array pusher
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_SetMemberBuiltin_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetMemberBuiltin_xF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_SetMemberCStr_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetMemberCStr_xF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_140dd0340_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd0340_unkF0 {
    unsigned char _pad_0[0x520];
    void* pHeap;  // 520  src: GUESS (low) (field of GASGlobalContext)
};
static_assert(sizeof(Struct_140dd0340_unkF0) == 0x528, "Struct_140dd0340_unkF0 layout");
}

namespace {
// Struct_140dd0340_unkF0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd0340_unkF0_2 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140dd0340_unkF0_2) == 0x500, "Struct_140dd0340_unkF0_2 layout");
}

namespace {
// Struct_140dd0340_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd0340_unk20 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dd0340_unk20) == 0x20, "Struct_140dd0340_unk20 layout");
}

namespace {
// Struct_140dd0340_ctx2_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dd0340_ctx2::unkF0; class not known)
struct Struct_140dd0340_ctx2_unkF0 {
    unsigned char _pad_0[0x408];
    unsigned char unk408[0x8];  // 408  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dd0340_ctx2_unkF0) == 0x410, "Struct_140dd0340_ctx2_unkF0 layout");
}

namespace {
// Struct_140dd0340_ctx2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd0340_ctx2 {
    unsigned char _pad_0[0xF0];
    Struct_140dd0340_ctx2_unkF0* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140dd0340_ctx2) == 0xF8, "Struct_140dd0340_ctx2 layout");
}

namespace {
// Struct_140dd0340_a1_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dd0340_a1::unk58; class not known)
struct Struct_140dd0340_a1_unk58 {
    unsigned char _pad_0[0xF0];
    Struct_140dd0340_unkF0_2* unkF0;  // F0
};
static_assert(sizeof(Struct_140dd0340_a1_unk58) == 0xF8, "Struct_140dd0340_a1_unk58 layout");
}

namespace {
// Struct_140dd0340_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd0340_a1 {
    unsigned char _pad_0[0x8];
    float matrixA;                        // 08  src: GUESS (medium)
    float matrixC;                        // 0C  src: GUESS (medium)
    float matrixTx;                        // 10  src: GUESS (medium)
    float matrixB;                        // 14  src: GUESS (medium)
    float matrixD;                        // 18  src: GUESS (medium)
    float matrixTy;                        // 1C  src: GUESS (medium)
    float rectLeft;                        // 20  src: GUESS (medium)
    float rectTop;                        // 24  src: GUESS (medium)
    float rectRight;                        // 28  src: GUESS (medium)
    float rectBottom;                        // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* fontSrc;                        // 38  src: GUESS (low)
    unsigned long long indexInRun;           // 40  src: GUESS (medium)
    float heightVal;                        // 48  src: GUESS (low)
    int colorInt;                          // 4C  src: GUESS (low)
    unsigned char sel;                // 50  src: GUESS (low)
    unsigned char _pad_51[0x7];
    Struct_140dd0340_a1_unk58* context;   // 58  src: GUESS (low)
    void* resultArray;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd0340_a1) == 0x68, "Struct_140dd0340_a1 layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};

struct GASValue {
    unsigned char type;
    unsigned char pad[7];
    union {
        double num;
        int i32;
        unsigned char b;
        void* ptr;
    } u;
    unsigned long long pad2[2];
};
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" unsigned long long* GASStringManager_CreateStringNode_09c80(char* pool, const void* str);  // 140d09c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" long long GASArrayObject_PushBack_6cd40(char* self, char* value);  // 140d6cd40

extern "C" float DAT_141b5be8c;

namespace {
__forceinline void SetMemberBuiltin(char* obj, char* ctx, const char* name, size_t len, GASValue* val, char* flagsSlot) {
    char* mgr = ((Struct_SetMemberBuiltin_xF0*)(*(char**)&((GASEnvironment*)ctx)->StringContext_pContext))->unk4F8;
    *flagsSlot = 0;
    Obj* s = (Obj*)GASStringManager_CreateConstStringNode(mgr, name, len, 0);
    Obj* strObj = s;
    s->refCount++;
    typedef void (*SetFn)(char*, char*, Obj**, GASValue*, char*);
    (*(SetFn*)(*(char**)&((GASObject*)obj)->objectInterfaceVtable + 0x18))((char*)&((GASObject*)obj)->objectInterfaceVtable, ctx, &strObj, val, flagsSlot);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
}

__forceinline void SetMemberCStr(char* obj, char* ctx, const char* name, GASValue* val, char* flagsSlot) {
    char* mgr = ((Struct_SetMemberCStr_xF0*)(*(char**)&((GASEnvironment*)ctx)->StringContext_pContext))->unk4F8;
    *flagsSlot = 0;
    Obj* s = (Obj*)GASStringManager_CreateStringNode_09c80(mgr, name);
    Obj* strObj = s;
    s->refCount++;
    typedef void (*SetFn)(char*, char*, Obj**, GASValue*, char*);
    (*(SetFn*)(*(char**)&((GASObject*)obj)->objectInterfaceVtable + 0x18))((char*)&((GASObject*)obj)->objectInterfaceVtable, ctx, &strObj, val, flagsSlot);
    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140dd0340(Struct_140dd0340_a1* runState /* src: GUESS (low) */) {
    GASEnvironment* ctx = (GASEnvironment*)runState->context;
    void* heap = ((Struct_140dd0340_unkF0*)(*(int64_t*)&ctx->StringContext_pContext))->pHeap;
    typedef void** (*AllocFn)(void*, size_t, unsigned);
    void** mem = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x68, 0);
    GASObject* obj = (GASObject*)(mem ? (char*)GASObject_ctor_10f50(mem, ctx) : nullptr);

    GASValue val1;
    GASValue val2;
    char flagsSlot;

    val1.u.i32 = runState->indexInRun;
    val1.type = 4;
    SetMemberBuiltin((char*)obj, (char*)runState->context, "indexInRun", 10, &val1, &flagsSlot);

    void* fontSrc = runState->fontSrc;
    typedef const void* (*GetNameFn)(void*);
    const void* fontNamePtr = (*(GetNameFn*)(*(char**)fontSrc + 0x78))(fontSrc);
    char* mgr = runState->context->unkF0->unk4F8;
    Obj* fontStr = (Obj*)GASStringManager_CreateStringNode_09c80(mgr, fontNamePtr);
    fontStr->refCount++;
    val2.u.ptr = fontStr;
    val2.type = 5;
    fontStr->refCount++;
    SetMemberBuiltin((char*)obj, (char*)runState->context, "font", 4, &val2, &flagsSlot);
    GASValue_dtor((char*)&val2);
    if (--fontStr->refCount == 0)
        GASStringNode_ReleaseNode(fontStr);

    int colorInt = runState->colorInt;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.type = 3;
    val1.u.num = (double)(float)colorInt;
    SetMemberBuiltin((char*)obj, (char*)runState->context, "color", 5, &val1, &flagsSlot);

    float heightVal = runState->heightVal;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    Struct_140dd0340_ctx2* ctx2 = (Struct_140dd0340_ctx2*)runState->context;
    val1.type = 3;
    flagsSlot = 0;
    val1.u.num = heightVal;
    typedef void (*SetFnRaw)(char*, char*, char*, GASValue*, char*);
    (*(SetFnRaw*)((Struct_140dd0340_unk20*)obj->objectInterfaceVtable)->unk18)(
        (char*)&obj->objectInterfaceVtable,
        (char*)ctx2,
        (char*)&ctx2->StringContext_pContext->unk408,
        &val1,
        &flagsSlot);

    unsigned char sel = runState->sel;
    GASValue_DropRefs(&val1.type);
    val1.type = 2;
    val1.u.b = sel;
    SetMemberBuiltin((char*)obj, (char*)runState->context, "selected", 8, &val1, &flagsSlot);

    float scale = kFloat_20;

    double ma = runState->matrixA / scale;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = ma;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "matrix_a", &val1, &flagsSlot);

    double mb = runState->matrixB / scale;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = mb;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "matrix_b", &val1, &flagsSlot);

    double mc = runState->matrixC / scale;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = mc;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "matrix_c", &val1, &flagsSlot);

    double md = runState->matrixD / scale;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = md;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "matrix_d", &val1, &flagsSlot);

    double mtx = runState->matrixTx / scale;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = mtx;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "matrix_tx", &val1, &flagsSlot);

    double mty = runState->matrixTy / scale;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = mty;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "matrix_ty", &val1, &flagsSlot);

    float c0x_raw = runState->rectLeft;
    float c0y_raw = runState->rectBottom;
    float c1x_raw = runState->rectRight;
    float c2y_raw = runState->rectTop;

    float c0x_f = c0x_raw / scale;
    double c0x_d = c0x_f;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = c0x_d;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "corner0x", &val1, &flagsSlot);

    double c0y_d = c0y_raw / scale;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = c0y_d;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "corner0y", &val1, &flagsSlot);

    double c1x_d = c1x_raw / scale;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = c1x_d;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "corner1x", &val1, &flagsSlot);

    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = c0y_d;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "corner1y", &val1, &flagsSlot);

    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = c1x_d;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "corner2x", &val1, &flagsSlot);

    double c2y_d = c2y_raw / scale;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = c2y_d;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "corner2y", &val1, &flagsSlot);

    double c3x_d = c0x_f;
    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = c3x_d;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "corner3x", &val1, &flagsSlot);

    if (val1.type >= 5u)
        GASValue_DropRefs(&val1.type);
    val1.u.num = c2y_d;
    val1.type = 3;
    SetMemberCStr((char*)obj, (char*)runState->context, "corner3y", &val1, &flagsSlot);

    unsigned char* elementSlot = GASValue_ctor_0bb00(&val2.type, (char*)obj);
    GASArrayObject_PushBack_6cd40((char*)runState->resultArray, (char*)elementSlot);
    GASValue_dtor((char*)&val2);
    GASValue_dtor((char*)&val1);

    int rc = obj->RefCount;
    if ((rc & 0x3FFFFFF) != 0) {
        obj->RefCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)obj);
    }
}
