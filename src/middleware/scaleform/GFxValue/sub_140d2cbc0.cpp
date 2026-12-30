// name: GASEnvironment::PrimitiveToTempObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.677, 5 matched callees agree; declared GASValue GASEnvironment::PrimitiveToTempObject(GASValue const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2cbc0: dispatch on *a3 type byte, push 0x20-byte record, call allocator/emitter, release result.
#include "types/GASValue.h"
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140cf42d0.h"
#include "types/GFxTaggedValueSlot.h"

namespace {
// Struct_140d2cbc0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2cbc0_unkF0 {
    unsigned char _pad_0[0x550];
    char* heap;  // 550  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2cbc0_unkF0) == 0x558, "Struct_140d2cbc0_unkF0 layout");
}
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned char* sub_140d2cbc0(GASEnvironment* self, GASValue* out /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */) {
    unsigned char ch = *(unsigned char*)src;
    long long prototypeOffset;
    if (ch == 2) {
        prototypeOffset = 0x38;
    } else if (ch == 5) {
        prototypeOffset = 0x28;
    } else {
        if ((unsigned char)(ch - 3) > 1u) {
            out->T = 0;
            return (unsigned char*)out;
        }
        prototypeOffset = 0x30;
    }
    *(long long*)&self->Stack += 0x20;
    long long stackTop = (long long)(*(void**)&self->Stack);
    if (stackTop >= (long long)(*(void**)&self->Stack_pPageEnd)) {
        GASPagedStack_GASValue_32_PushPage((long long*)&self->Stack);
        stackTop = (long long)(*(void**)&self->Stack);
    }
    GASValue_ctor_0b700((char*)stackTop, src);
    GASObject* object = GASEnvironment_OperatorNew_2c5e0(self,
                                                         ((Struct_140d2cbc0_unkF0*)(*(int64_t*)&self->StringContext_pContext))->heap,
                                                         (char*)(*(int64_t*)&self->StringContext_pContext) + prototypeOffset,
                                                         1,
                                                         0x20 * (unsigned int)(*(uint64_t*)&self->Stack_Pages_Size) - 0x20 +
                                                             (unsigned)(((long long)(*(void**)&self->Stack) - (long long)self->Stack_pPageStart) >> 5));
    GASValue_dtor((char*)(*(void**)&self->Stack));
    *(long long*)&self->Stack -= 0x20;
    if ((long long)(*(void**)&self->Stack) < (long long)self->Stack_pPageStart)
        GASPagedStack_GASValue_32_PopPage((long long*)&self->Stack);
    GASValue_ctor_0bb00((unsigned char*)out, (char*)object);
    if (object) {
        unsigned refCount = (unsigned int)(int32_t)object->RefCount;
        if ((refCount & 0x3FFFFFF) != 0) {
            object->RefCount = refCount - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)object);
        }
    }
    return (unsigned char*)out;
}
