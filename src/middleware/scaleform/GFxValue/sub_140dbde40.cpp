// name: GASDate::commonInit  // src: SCALEFORM_SDK (matching code (stage gap, score 0.957))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>

namespace {
// Struct_140dbde40_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbde40_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dbde40_unk20) == 0x70, "Struct_140dbde40_unk20 layout");
}

namespace {
// Struct_140dbde40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbde40_a2 {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbde40_a2) == 0xF8, "Struct_140dbde40_a2 layout");
}

namespace {
// Struct_140dbde40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASDate at the same offsets
struct Struct_140dbde40_a1 {
    unsigned char _pad_0[0x20];
    Struct_140dbde40_unk20* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    unsigned long long Date;           // 68
    unsigned long long Time;           // 70
    unsigned int JDate;                 // 78
    unsigned char _pad_7C[0x4];
    unsigned long long LDate;           // 80
    unsigned long long LTime;           // 88
    unsigned long long LJDate;           // 90
};
static_assert(sizeof(Struct_140dbde40_a1) == 0x98, "Struct_140dbde40_a1 layout");
}

extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" unsigned long long sub_140dbde40(Struct_140dbde40_a1* self, Struct_140dbde40_a2* environment) {
    char* unkF0 = (char*)&environment->globalContext;
    self->Date = 0;
    self->Time = 0;
    self->JDate = 0;
    self->LDate = 0;
    self->LTime = 0;
    self->LJDate = 0;
    unsigned long long prototype = GASGlobalContext_GetPrototype(environment->globalContext, 0x14);
    return (*(unsigned long long (**)(char*, char*, unsigned long long))(self->objectInterface)->unk68)((char*)&self->objectInterface, unkF0, prototype);
}
