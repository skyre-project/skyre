// name: GASObject::InstanceOf  // src: SCALEFORM_SDK (identical code 1.000; declared bool GASObject::InstanceOf(GASEnvironment *,GASObject const *,bool)const)
#include "types/GASObject.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d13570_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d13570_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d13570_unk00) == 0x30, "Struct_140d13570_unk00 layout");
}

namespace {
// Struct_140d13570_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d13570_v {
    Struct_140d13570_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    void* prototype;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13570_v) == 0x38, "Struct_140d13570_v layout");
}
extern "C" char sub_140d13570(GASObject* self, GASEnvironment* environment, GASObject* prototype, char inclInterfaces) {
    Struct_140d13570_v* v = (Struct_140d13570_v*)((__int64)self - 0x20);
    if (v) {
        do {
            if (inclInterfaces) {
                if ((*(unsigned char (**)(void*, __int64, __int64))(v->vtbl)->unk28)(v, (__int64)environment, (__int64)prototype))
                    return 1;
            } else if ((__int64)v == (__int64)prototype) {
                return 1;
            }
            v = (Struct_140d13570_v*)v->prototype;
        } while (v);
    }
    return 0;
}
