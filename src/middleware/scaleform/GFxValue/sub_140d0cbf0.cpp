// name: GASValue::ConvertToString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.674, 1 matched callees agree; declared void GASValue::ConvertToString(GASEnvironment *))
// sub_140d0cbf0: init a1 record from sub_140d0ead0 result; tail-release out if field+0x10 == 0
#include "types/GASValue.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

extern "C" void sub_140d0cbf0(GASValue* self /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (high) */) {
    long long slot;
    GASValue_ToStringImpl((char*)self, &slot, (long long)environment, -1, 0);
    GASValue_DropRefs(self);
    GASStringNode* o = (GASStringNode*)slot;
    self->T = 5;
    self->payload = o;
    unsigned int r = o->RefCount;
    o->RefCount = r;
    if (r == 0) {
        GASStringNode_ReleaseNode((Obj*)o);
        return;
    }
}
