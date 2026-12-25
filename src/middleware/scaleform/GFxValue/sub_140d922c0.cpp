// name: GASTextFieldObject::GetIMECompositionStringStyles  // src: SCALEFORM_SDK (identical code 1.000; declared GFxTextIMEStyle * GASTextFieldObject::GetIMECompositionStringStyles(void))
// sub_140d922c0: return a1[0x70] if set, else walk +0x30 parent chain (vcall on +0x20 == 0xD) for first nonzero +0x70.
#include "types/GASTextFieldObject.h"

namespace {
// Struct_140d922c0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d922c0_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d922c0_unk20) == 0x18, "Struct_140d922c0_unk20 layout");
}
extern "C" long long sub_140d922c0(GASTextFieldObject* v) {
    if ((int64_t)v->pIMECompositionStringStyles) return (int64_t)v->pIMECompositionStringStyles;
    while (1) {
        v = (GASTextFieldObject*)(void*)v->pProto;
        if (!v || (*(unsigned (**)(void*))((Struct_140d922c0_unk20*)v->unk20)->unk10)(&v->unk20) != 0xD)
            break;
        if ((int64_t)v->pIMECompositionStringStyles) return (int64_t)v->pIMECompositionStringStyles;
    }
    return 0;
}
