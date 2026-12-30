// name: hkDataObject::Value::getType  // src: HAVOK_SDK (declared in hkDataObject.h; asks the object's class for the member's type)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5acb0: fetch sub-object via vtbl+0x10, query vtbl+0x58, fill out-struct via vtbl+0x50, return its dword.
#include "types/hkDataObject__Value.h"
#include "types/hkDataClassImpl.h"
#include "types/hkDataObjectImpl.h"

namespace {
// Struct_140c5acb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5acb0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140c5acb0_a1) == 0x10, "Struct_140c5acb0_a1 layout");
}
namespace {
struct Out140c5acb0 {
    char pad[0x10];
    unsigned int r;
    long long p1;
    unsigned int p2;
    long long p3;
};

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c5acb0(hkDataObject__Value* self) {
    hkDataObjectImpl* unk00 = (hkDataObjectImpl*)(void*)self->impl;
    if (!unk00)
        return 0;
    hkDataClassImpl* dataClassImpl = unk00->getClass();
    long long unk08 = (long long)(void*)self->name;
    Out140c5acb0 o = {};
    unsigned int memberIdx = dataClassImpl->getMemberIndexByName((const char*)unk08);
    dataClassImpl->getMemberInfo(memberIdx, &o);
    return o.r;
}
