// name: hkClassMemberAccessor::hkClassMemberAccessor  // src: HAVOK_SDK (called from a matched function 0.955, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkClassMemberAccessor::hkClassMemberAccessor(hkVariant const &,char const *))
// Forwards (a1, a2[0], a2[1], a3) to sub_140ab0540 and returns a1.
#include "types/hkVariant.h"

namespace {
// Struct_140ab0160_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab0160_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140ab0160_a2) == 0x10, "Struct_140ab0160_a2 layout");
}
extern "C" long long hkClassMemberAccessor_connect(long long self, long long a2, long long a3, long long memberName);  // 140ab0540

extern "C" long long sub_140ab0160(long long self /* src: GUESS (medium) */, hkVariant* var /* src: FO4_PDB */ /* name src: FO4_PDB */, long long memberName /* name src: FO4_PDB */) {
    hkClassMemberAccessor_connect(self, (long long)var->object, (long long)var->class_, memberName);
    return self;
}
