// name: GASMouseCtorFunction::HasOverloadedCursorTypeFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.978, 4 matched callees agree; declared bool GASMouseCtorFunction::HasOverloadedCursorTypeFunction(GASStringContext *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc0a60: resolves a ref via sub_140d0df40, releases two refcounted slots by flag, returns (a1->0x90 != *ref).
#include "types/GASMouseCtorFunction.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140dc0a60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0a60_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc0a60_p) == 0x18, "Struct_140dc0a60_p layout");
}

namespace {
// Struct_140dc0a60_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0a60_q {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc0a60_q) == 0x18, "Struct_140dc0a60_q layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void*);  // 140d0df40
extern "C" char* GASValue_ctor_0bc20(char* self, long long a, void* fn);  // 140d0bc20
extern "C" void GASMouseCtorFunction_SetCursorType_c1a10(char* fnCall);  // 140dc1a10

namespace {
struct Out {
    long long p;
    long long q;
    unsigned char f;
};
}

extern "C" bool sub_140dc0a60(GASMouseCtorFunction* self, GASStringContext* stringContext) {
    Out o;
    char buffer[48];
    char* value = GASValue_ctor_0bc20(buffer, (long long)stringContext, (void*)GASMouseCtorFunction_SetCursorType_c1a10);
    long long* currentFunction = GASValue_ToFunction(value, (long long*)&o, 0);
    bool result = (long long)self->SetCursorTypeFunc_Function != *currentFunction;
    if ((o.f & 2) == 0) {
        Struct_140dc0a60_p* p = (Struct_140dc0a60_p*)o.p;
        if (p) {
            int unk10 = p->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                p->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    o.p = 0;
    unsigned char refFlags = o.f;
    if ((refFlags & 1) == 0) {
        Struct_140dc0a60_q* q = (Struct_140dc0a60_q*)o.q;
        if (q) {
            int unk10 = q->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                q->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)q);
            }
        }
    }
    o.q = 0;
    GASValue_dtor(buffer);
    return result;
}
