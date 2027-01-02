// name: GASMouseCtorFunction::HasOverloadedCursorTypeFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.978, 4 matched callees agree; declared bool GASMouseCtorFunction::HasOverloadedCursorTypeFunction(GASStringContext *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc0a60: resolves a ref via sub_140d0df40, releases two refcounted slots by flag, returns (a1->0x90 != *ref).
#include "types/GASMouseCtorFunction.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GASStringContext.h"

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
        GRefCountBaseGC_323* p = (GRefCountBaseGC_323*)o.p;
        if (p) {
            int unk10 = p->RefCount;
            if ((unk10 & 0x3ffffff) != 0) {
                p->RefCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    o.p = 0;
    unsigned char refFlags = o.f;
    if ((refFlags & 1) == 0) {
        GRefCountBaseGC_323* q = (GRefCountBaseGC_323*)o.q;
        if (q) {
            int unk10 = q->RefCount;
            if ((unk10 & 0x3ffffff) != 0) {
                q->RefCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)q);
            }
        }
    }
    o.q = 0;
    GASValue_dtor(buffer);
    return result;
}
