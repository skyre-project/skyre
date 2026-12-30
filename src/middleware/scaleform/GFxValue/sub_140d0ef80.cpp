// name: GASValue::ToStringVersioned  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.773; declared GASString GASValue::ToStringVersioned(GASEnvironment *,unsigned int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d0cc40.h"

namespace {
// Struct_140d0ef80_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ef80_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d0ef80_v7) == 0x18, "Struct_140d0ef80_v7 layout");
}
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

extern "C" long long* sub_140d0ef80(GASValue* self, GASEnvironment* environment, GASEnvironment* context /* src: GUESS (high) */, int version) {
    unsigned char c = self->T;
    if (!c || c == 0xA) {
        Struct_140d0cc40* globalContext = (Struct_140d0cc40*)(*(int64_t*)&context->StringContext_pContext);
        Struct_140d0ef80_v7* unk1A8;
        if ((unsigned int)(version - 1) > 5)
            unk1A8 = (Struct_140d0ef80_v7*)globalContext->unk1A8;
        else
            unk1A8 = (Struct_140d0ef80_v7*)globalContext->unk10;
        environment->__vftable = unk1A8;
        ++unk1A8->refCount;
        return (long long*)environment;
    } else {
        GASValue_ToStringImpl((char*)self, (long long*)environment, (long long)context, -1, 0);
        return (long long*)environment;
    }
}
