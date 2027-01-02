// name: GASDate::commonInit  // src: SCALEFORM_SDK (matching code (stage gap, score 0.957))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include "types/GASEnvironment.h"
#include "types/GASDate.h"

namespace {
// Struct_140dbde40_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbde40_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dbde40_unk20) == 0x70, "Struct_140dbde40_unk20 layout");
}

namespace {
// Struct_140dbde40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASDate at the same offsets
}

extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" unsigned long long sub_140dbde40(GASDate* self, GASEnvironment* environment) {
    char* unkF0 = (char*)&environment->StringContext_pContext;
    self->Date = 0;
    self->Time = 0;
    self->JDate = 0;
    self->LDate = 0;
    self->LTime = 0;
    self->LJDate = 0;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char *)environment->StringContext_pContext, 0x14);
    return (*(unsigned long long (**)(char*, char*, unsigned long long))(((Struct_140dbde40_unk20 *)self->objectInterface))->unk68)((char*)&self->objectInterface, unkF0, prototype);
}
