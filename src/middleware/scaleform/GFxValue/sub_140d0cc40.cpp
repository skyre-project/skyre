// name: GASValue::ConvertToStringVersioned  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.813, 1 matched callees agree; declared void GASValue::ConvertToStringVersioned(GASEnvironment *,unsigned int))
#include "types/GASEnvironment.h"
#include "types/GASValue.h"
#include "types/Struct_140d0cc40.h"

namespace {
// Struct_140d0cc40_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0cc40_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d0cc40_v4) == 0x18, "Struct_140d0cc40_v4 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

extern "C" unsigned int sub_140d0cc40(GASValue* self, GASEnvironment* environment, int version) {
    Struct_140d0cc40_v4* unk1A8;
    long long out;
    if (self->T == 0 || self->T == 0xA) {
        Struct_140d0cc40* unkF0 = (Struct_140d0cc40*)(void*)environment->StringContext_pContext;
        if ((unsigned)(version - 1) > 5)
            unk1A8 = (Struct_140d0cc40_v4*)unkF0->unk1A8;
        else
            unk1A8 = (Struct_140d0cc40_v4*)unkF0->unk10;
        ++unk1A8->refCount;
    } else {
        GASValue_ToStringImpl((char*)self, &out, (long long)environment, -1, 0);
        unk1A8 = (Struct_140d0cc40_v4*)out;
    }
    GASValue_DropRefs((unsigned char*)self);
    self->T = 5;
    self->payload = unk1A8;
    unsigned int r = unk1A8->refCount;
    unk1A8->refCount = r;
    if (!r)
        GASStringNode_ReleaseNode((Obj*)unk1A8);
    return r;
}
