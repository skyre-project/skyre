// name: GASRefCountCollector::GASRefCountCollector  // src: GUESS (confidence: high) (constructor: the counted base, then the vtable 141a28c80, whose slot 0 is GASRefCountCollector's destructor)
// sub_140d1c430: constructor for GRefCountImplCore-derived Scaleform object
#include <stdint.h>

namespace {
// Struct_140d1c430_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c430_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned char unk38[0x20];          // 38  src: SHAPE (embedded object: address only)
    void* subObject;                        // 58  src: GUESS (low)
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x7];
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
};
static_assert(sizeof(Struct_140d1c430_p) == 0x90, "Struct_140d1c430_p layout");
}

namespace {
// Struct_140d1c430_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c430_sub {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned int refCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c430_sub) == 0x18, "Struct_140d1c430_sub layout");
}

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a28c60[];
extern "C" char vtbl_141a28c80[];

extern "C" void* sub_140d1c430(Struct_140d1c430_p* self) {
    Struct_140d1c430_p* p = self;
    p->vtbl = vtbl_1418ef390;
    p->refCount = 1;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk28 = 0;
    p->unk30 = -1;

    Struct_140d1c430_sub* sub = (Struct_140d1c430_sub*)&p->unk38;
    sub->unk08 = 0;
    sub->refCount = 1;
    sub->vtbl = vtbl_141a28c60;
    p->subObject = sub;

    p->vtbl = vtbl_141a28c80;
    p->unk60 = 0;
    p->unk68 = 0;
    p->unk70 = 0;
    p->unk78 = 0;
    p->unk80 = 0;
    p->unk88 = 0x3E8;
    p->unk6C = 0x3E8;

    return self;
}
