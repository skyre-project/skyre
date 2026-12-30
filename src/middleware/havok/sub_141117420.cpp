// name: hkpMoppCostFunction::hkpMoppCostFunction  // src: LE_MAP (??0hkpMoppCostFunction@@QAE@ABUhkpMoppSplitCostParams@0@@Z, matched by the vtables it references: hkpMoppCostFunction)
#include "types/hkpMoppCostFunction.h"
#include "global_names.h"

namespace {
// Struct_141117420_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141117420_a1 {
    unsigned char _pad_0[0x10];
    unsigned char costParams[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141117420_a1) == 0x18, "Struct_141117420_a1 layout");
}
extern "C" char* sub_1411173e0(char* a);
extern "C" void sub_141117470(char* a, void* b);
extern "C" char DAT_141a983f0[];

struct Opaque_141117420_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkpMoppCostFunction* sub_141117420(hkpMoppCostFunction* self /* src: GUESS (medium) */, Opaque_141117420_a2* costSetup /* src: GUESS (medium) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkpMoppCostFunction_vftable;
    sub_1411173e0((char*)((Struct_141117420_a1*)self)->costParams);
    sub_141117470((char*)self, costSetup);
    return self;
}
