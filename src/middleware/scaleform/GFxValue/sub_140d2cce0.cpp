// name: GASEnvironment::PrimitiveToTempObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 3 matched callees agree; declared GASValue GASEnvironment::PrimitiveToTempObject(int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2cce0: deque-indexed tag lookup at (this,idx); resolves a provider object into *out and releases the temp ref.
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/Struct_140cf42d0.h"
#include "types/GFxTaggedValueSlot.h"

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0

extern "C" unsigned char* sub_140d2cce0(GASEnvironment* self, unsigned char* out, unsigned index) {
    char* stackValue = 0;
    int pageValues = 0x20u * self->Stack_Pages_Size;
    long long valuesInPage = ((long long)(void*)self->Stack - (long long)(uint64_t)self->Stack_pPageStart) >> 5;
    unsigned topIndex = valuesInPage + pageValues - 0x20;
    if (index <= topIndex) {
        unsigned d = topIndex - index;
        stackValue = ((char**)self->Stack_Pages_Data)[((unsigned long long)d >> 5)] + 0x20LL * (d & 0x1F);
    }
    unsigned char ch = *(unsigned char*)stackValue;
    long long prototypeOffset;
    if (ch == 2) {
        prototypeOffset = 0x38;
    } else if (ch == 5) {
        prototypeOffset = 0x28;
    } else {
        if ((unsigned char)(ch - 3) > 1u) {
            *out = 0;
            return out;
        }
        prototypeOffset = 0x30;
    }
    GASGlobalContext* ctx = (GASGlobalContext*)(void*)self->StringContext_pContext;
    GASObject* object = GASEnvironment_OperatorNew_2c5e0(self, (char*)ctx->pGlobal, (char*)ctx + prototypeOffset, 1,
                                                         (unsigned)(pageValues - index) + (unsigned)valuesInPage - 0x20);
    GASValue_ctor_0bb00(out, (char*)object);
    if (object) {
        unsigned refCount = (unsigned int)(int32_t)object->RefCount;
        if ((refCount & 0x3FFFFFF) != 0) {
            object->RefCount = refCount - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)object);
        }
    }
    return out;
}
