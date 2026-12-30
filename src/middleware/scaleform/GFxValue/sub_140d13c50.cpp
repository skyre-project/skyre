// name: GASPrototypeBase::SetConstructor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.905, 4 matched callees agree; declared bool GASPrototypeBase::SetConstructor(GASObject *,GASStringContext *,GASValue const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d13c50: fetch two refcounted handles, release them, dispatch vfunc+0x50 on a2+0x20, finalize, return 1.
#include "types/GASValue.h"
#include "types/GASStringContext.h"
#include "types/GASPrototypeBase.h"
#include "types/GASObject.h"

namespace {
// Struct_140d13c50_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13c50_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d13c50_v11) == 0x18, "Struct_140d13c50_v11 layout");
}

namespace {
// Struct_140d13c50_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13c50_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d13c50_v9) == 0x18, "Struct_140d13c50_v9 layout");
}
namespace {
struct Pair {
    long long p;
    long long q;
    unsigned char f;
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void*);  // 140d0df40
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820

extern "C" char sub_140d13c50(GASPrototypeBase* self, GASObject* pthis, GASStringContext* stringContext, GASValue* ctor) {
    Pair out;
    unsigned char propertyFlags;
    long long* orig = GASValue_ToFunction((char*)ctor, (long long*)&out, 0);
    GASFunctionRefBase_Assign((long long*)&self->Constructor_Function, orig);
    unsigned char refFlags = out.f;
    if ((refFlags & 2) == 0) {
        Struct_140d13c50_v9* object = (Struct_140d13c50_v9*)out.p;
        if (object) {
            int unk10 = object->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                object->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)object);
                refFlags = out.f;
            }
        }
    }
    out.p = 0;
    if ((refFlags & 1) == 0) {
        Struct_140d13c50_v11* object = (Struct_140d13c50_v11*)out.q;
        if (object) {
            int unk10 = object->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                object->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)object);
            }
        }
    }
    char* obj = (char*)&pthis->objectInterfaceVtable;
    char* vt = *(char**)obj;
    propertyFlags = 3;
    *(char*)&out.p = 0xA;
    (*(void (**)(char*, long long*, long long, void*, unsigned char*))(vt + 0x50))(
        obj, (long long*)stringContext, (long long)stringContext->pContext + 0x288, &out, &propertyFlags);
    GASValue_dtor((char*)&out);
    return 1;
}
