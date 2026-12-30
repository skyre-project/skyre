// name: GASArrayCtorFunction::DeclareArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.864, 8 matched callees agree; declared void GASArrayCtorFunction::DeclareArray(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6bc40: allocate/init a 0x98 object via vtable factory, run two hook calls, release temporaries, return low byte of refcount.
#include "types/GASArrayCtorFunction.h"
#include "types/Struct_140d6c540.h"
#include "types/GVClass_141a2c670.h"
#include "types/GFxValueTaggedSlot.h"

namespace {
// Struct_140d6bc40_unkF0_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d6bc40_unkF0_b {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140d6bc40_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6bc40_unk30 {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6bc40_unk30) == 0xF8, "Struct_140d6bc40_unk30 layout");
}

namespace {
// Struct_140d6bc40_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6bc40_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6bc40_unk20) == 0x58, "Struct_140d6bc40_unk20 layout");
}

namespace {
// Struct_140d6bc40_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6bc40_unkF0 {
    unsigned char _pad_0[0x288];
    unsigned char constructorName[0x8];  // 288  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d6bc40_unkF0) == 0x290, "Struct_140d6bc40_unkF0 layout");
}

namespace {
// Struct_140d6bc40_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6bc40_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d6bc40_v11) == 0x18, "Struct_140d6bc40_v11 layout");
}

namespace {
// Struct_140d6bc40_v5_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d6bc40_v5::unkF0; class not known)
struct Struct_140d6bc40_v5_unkF0 {
    unsigned char _pad_0[0x4F0];
    unsigned char unk4F0[0x8];  // 4F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6bc40_v5_unkF0) == 0x4F8, "Struct_140d6bc40_v5_unkF0 layout");
}

namespace {
// Struct_140d6bc40_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6bc40_v5 {
    unsigned char _pad_0[0xF0];
    Struct_140d6bc40_v5_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6bc40_v5) == 0xF8, "Struct_140d6bc40_v5 layout");
}

namespace {
// Struct_140d6bc40_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6bc40_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d6bc40_v9) == 0x18, "Struct_140d6bc40_v9 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(char* obj, char* environment);  // 140d6aaf0
extern "C" void GASArrayObject_InitArray(char* a, GASArrayCtorFunction* b);  // 140d6c760
extern "C" void GASEnvironment_GetConstructor(char* a, void* b, int c);  // 140d27800

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d6bc40(GASArrayCtorFunction* object /* src: GUESS (low) */) {
    char* contextHeap = ((Struct_140d6bc40_unkF0_b*)(((Struct_140d6bc40_unk30*)object->pProto)->globalContext))->heap;
    char* arrayMemory = (*(char* (**)(char*, unsigned, long long))(*(char**)contextHeap + 0x50))(contextHeap, 0x98, 0);
    GVClass_141a2c670* arrayObject;
    if (arrayMemory)
        arrayObject = GASArrayObject_ctor_6aaf0(arrayMemory, (char*)object->pProto);
    else
        arrayObject = 0;
    Struct_140d6bc40_v5* unk30 = (Struct_140d6bc40_v5*)object->pProto;
    char* unk20 = (char*)arrayObject->unk20;
    char propertyFlags = 1;
    alignas(8) unsigned char v18_ff[0x20];  // frame_fix: retail frame object zeroNumber (zeroNumber,v19), class 20
    typedef char v18_ff_t[8];
    v18_ff_t& zeroNumber = *reinterpret_cast<v18_ff_t*>(v18_ff + 0x0);
    typedef int v19_ff_t;
    v19_ff_t& stackOffset = *reinterpret_cast<v19_ff_t*>(v18_ff + 0x8);
    zeroNumber[0] = 4;
    stackOffset = 0;
    (*(void (**)(char*, char*, char*, char*, char*))(unk20 + 0x18))(
        (char*)&arrayObject->unk20, (char*)unk30, (char*)&unk30->globalContext->unk4F0, zeroNumber, &propertyFlags);
    GASValue_dtor(zeroNumber);
    alignas(8) unsigned char v15_ff[0x18];  // frame_fix: retail frame object ctorFunction (ctorFunction,v16,v17), class 14
    typedef long long v15_ff_t;
    v15_ff_t& ctorFunction = *reinterpret_cast<v15_ff_t*>(v15_ff + 0x0);
    typedef long long v16_ff_t;
    v16_ff_t& constructorFrame = *reinterpret_cast<v16_ff_t*>(v15_ff + 0x8);
    typedef char v17_ff_t;
    v17_ff_t& valueFlags = *reinterpret_cast<v17_ff_t*>(v15_ff + 0x10);
    GASEnvironment_GetConstructor((char*)object->pProto, &ctorFunction, 2);
    Struct_140d6c540* environment = (Struct_140d6c540*)object->pProto;
    propertyFlags = 3;
    GASValue_ctor_0baa0((unsigned char*)zeroNumber, &ctorFunction);
    (*(void (**)(char*, char*, char*, char*, char*))((Struct_140d6bc40_unk20*)arrayObject->unk20)->unk50)(
        (char*)&arrayObject->unk20, (char*)&environment->unkF0, (char*)((Struct_140d6bc40_unkF0*)environment->unkF0)->constructorName, zeroNumber, &propertyFlags);
    GASValue_dtor(zeroNumber);
    if (object->Members)
        GASArrayObject_InitArray((char*)arrayObject, object);
    GASValue_SetAsObject((char*)object->pRCC, (char*)arrayObject);
    char savedFlags = valueFlags;
    if ((savedFlags & 2) == 0) {
        Struct_140d6bc40_v9* releasedFunction = (Struct_140d6bc40_v9*)ctorFunction;
        if (releasedFunction) {
            int unk10 = releasedFunction->refCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                releasedFunction->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)releasedFunction);
                savedFlags = valueFlags;
            }
        }
    }
    ctorFunction = 0;
    if ((savedFlags & 1) == 0) {
        Struct_140d6bc40_v11* releasedFrame = (Struct_140d6bc40_v11*)constructorFrame;
        if (releasedFrame) {
            int unk10 = releasedFrame->refCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                releasedFrame->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)releasedFrame);
            }
        }
    }
    constructorFrame = 0;
    int result = arrayObject->refCount;
    if ((result & 0x3FFFFFF) != 0) {
        arrayObject->refCount = result - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)arrayObject);
    }
    return result;
}
