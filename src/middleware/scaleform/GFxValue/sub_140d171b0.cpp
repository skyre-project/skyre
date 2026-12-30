// name: GASCFunctionObject::IsEqual  // src: SCALEFORM_SDK (slot of a matched vtable 0.957; declared bool GASCFunctionObject::IsEqual(GASFunctionObject const &)const)
// sub_140d171b0: vfunc(+0x68) predicate on arg2; if true, returns (arg1->+0x68 == arg2->+0x68).
#include "types/GASFunctionObject.h"
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140d171b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d171b0_unk00 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d171b0_unk00) == 0x70, "Struct_140d171b0_unk00 layout");
}
extern "C" bool sub_140d171b0(GASCFunctionObject* nativeFunc /* src: GUESS (high) */, GASFunctionObject* candidate /* src: GUESS (high) */) {
    return (*(unsigned char (**)(void*))((Struct_140d171b0_unk00*)candidate->unk00)->unk68)(candidate) &&
           (long long)nativeFunc->pFunction == (long long)candidate->unk68;
}
