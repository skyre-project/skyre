// name: GASValue::Add  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.754, 10 matched callees agree; declared void GASValue::Add(GASEnvironment *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0c600: variant-tag assign/merge helper (tag 5 = refcounted object, tag 3 = double, tag 4 = int payload).
#include "types/GASValue.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_RC_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RC_p {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d0c600_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0c600_a1 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d0c600_a1) == 0x10, "Struct_140d0c600_a1 layout");
}
struct Obj;
struct Val;

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GASValue_ToPrimitive(void* self, void* out, long long ctx, int flag);  // 140d0e690
extern "C" void GASString_plus_08f30(long long* a, long long* b, long long* c);  // 140d08f30

namespace {
struct Var {
    unsigned char tag;
    unsigned char pad[7];
    long long pl;
    char room[0x20];  // retail slot rsp0-0x38 is 0x30; sub_140d0e690 touches +0x18
};
#define RC(p) (((Struct_RC_p*)p)->unk10)
}

extern "C" void sub_140d0c600(GASValue* self, GASEnvironment* environment, int amount /* src: GUESS (low) */) {
    Var var, v20;
    long long v16, amountText, valueText;

    var.tag = 0;
    long long r = GASValue_ToPrimitive(self, &v20, (long long)environment, 0);
    GASValue_assign(&var.tag, (unsigned char*)r);
    if (v20.tag >= 5u)
        GASValue_DropRefs((GASValue*)(&v20.tag));
    if (var.tag == 5) {
        GASValue_ToStringImpl((char*)&var.tag, &valueText, (long long)environment, -1, 0);
        GASValue_DropRefs((GASValue*)(&var.tag));
        Obj* valueNode = (Obj*)valueText;
        var.tag = 5;
        var.pl = valueText;
        int c = RC(valueNode);
        RC(valueNode) = c;
        if (!c)
            GASStringNode_ReleaseNode(valueNode);
        v20.tag = 4;
        *(int*)&v20.pl = amount;
        GASValue_ToStringImpl((char*)&v20.tag, &amountText, (long long)environment, -1, 0);
        GASValue_ToStringImpl((char*)&var.tag, &valueText, (long long)environment, -1, 0);
        GASString_plus_08f30(&valueText, &v16, &amountText);
        Obj* resultNode = (Obj*)valueText;
        if (RC(resultNode)-- == 1)
            GASStringNode_ReleaseNode(resultNode);
        GASValue_DropRefs((GASValue*)(&var.tag));
        var.tag = 5;
        var.pl = v16;
        ++RC(v16);
        if (RC(v16)-- == 1)
            GASStringNode_ReleaseNode((Obj*)v16);
        if (RC(amountText)-- == 1)
            GASStringNode_ReleaseNode((Obj*)amountText);
        if (v20.tag >= 5u)
            GASValue_DropRefs((GASValue*)(&v20.tag));
        GASValue_ToStringImpl((char*)&var.tag, &valueText, (long long)environment, -1, 0);
        if (self->T >= 5u)
            GASValue_DropRefs(self);
        Obj* releasedValueNode = (Obj*)valueText;
        self->T = 5;
        *(long long*)&self->unk08 = valueText;
        int c2 = RC(releasedValueNode);
        RC(releasedValueNode) = c2;
        if (!c2)
            GASStringNode_ReleaseNode(releasedValueNode);
    } else {
        double d = GASValue_ToNumber((Val*)&var, (char*)environment) + (double)amount;
        if (self->T >= 5u)
            GASValue_DropRefs(self);
        *(double*)&*(long long*)&self->unk08 = d;
        self->T = 3;
    }
    if (var.tag >= 5u)
        GASValue_DropRefs((GASValue*)(&var.tag));
}
