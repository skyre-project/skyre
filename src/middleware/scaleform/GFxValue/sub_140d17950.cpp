// name: GASFunctionObject::SetProtoAndCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.780, 2 matched callees agree; declared void GASFunctionObject::SetProtoAndCtor(GASStringContext *,GASObject *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls two vtable slots on the a1/a3 sub-objects, then conditionally releases two refcounted results.
#include "types/GASStringContext.h"
#include "types/GVClass_141a287b8.h"
#include "types/GASObject.h"

namespace {
// Struct_140d17950_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d17950_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d17950_unk20) == 0x70, "Struct_140d17950_unk20 layout");
}

namespace {
// Struct_140d17950_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d17950_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d17950_v11) == 0x18, "Struct_140d17950_v11 layout");
}

namespace {
// Struct_140d17950_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d17950_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d17950_v8) == 0x18, "Struct_140d17950_v8 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void*);  // 140d0df40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d17950(GASObject* self, GASStringContext* stringContext, GVClass_141a287b8* pprototype) {
    char* objectInterface = (char*)&self->objectInterfaceVtable;
    (*(void (**)(void*))((Struct_140d17950_unk20*)self->objectInterfaceVtable)->unk68)(&self->objectInterfaceVtable);
    char* unk20 = (char*)pprototype->objectInterface;
    char buffer[40];
    buffer[0] = 0;
    // ONE record {ptr, ptr, flags@+0x10}: sub_140d0df40 fills all of it (flags as a separate local was garbage ->
    // skipped release; found by the TTD trace tests)
    struct {
        long long p[2];
        unsigned char flags;
    } rec;
    long long* funcPair = rec.p;
    unsigned char& reloadedFlags = rec.flags;
    if ((*(unsigned char (**)(char*, long long*, long long, char*))(unk20 + 0x58))((char*)&pprototype->objectInterface, (long long*)stringContext, (long long)stringContext->pContext + 0x288, buffer)) {
        GASValue_ToFunction(buffer, funcPair, 0);
    } else {
        reloadedFlags = 0;
        funcPair[0] = 0;
        funcPair[1] = 0;
    }
    GASValue_dtor(buffer);
    Struct_140d17950_v8* heldFunction = (Struct_140d17950_v8*)funcPair[0];
    if (heldFunction) {
        unsigned char propertyFlags = 3;
        GASValue_ctor_0baa0((unsigned char*)buffer, funcPair);
        (*(void (**)(char*, long long*, long long, char*, unsigned char*))(*(char**)objectInterface + 0x50))(
            objectInterface, (long long*)stringContext, (long long)stringContext->pContext + 0x288, buffer, &propertyFlags);
        GASValue_dtor(buffer);
        heldFunction = (Struct_140d17950_v8*)(funcPair[0]);
    }
    unsigned char result = reloadedFlags;
    if ((reloadedFlags & 2) == 0) {
        if (heldFunction) {
            int unk10 = heldFunction->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                heldFunction->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)heldFunction);
                result = reloadedFlags;
            }
        }
    }
    funcPair[0] = 0;
    if ((result & 1) == 0) {
        Struct_140d17950_v11* releasedFrame = (Struct_140d17950_v11*)funcPair[1];
        if (releasedFrame) {
            int t = releasedFrame->refCount;
            if ((t & 0x3ffffff) != 0) {
                releasedFrame->refCount = t - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)releasedFrame);
            }
        }
    }
    return result;
}
