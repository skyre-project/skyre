// name: hkClassMemberAccessor::member  // src: HAVOK_SDK (between matched neighbours of the same object 0.950, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkClassMemberAccessor hkClassMemberAccessor::member(char const *)const)
// sub_140ab0490: forwards a1[0] and a1[1]-derived value to sub_140ab0190, returns a2
#include "types/hkClassMemberAccessor.h"

namespace {
// Struct_140ab0490_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab0490_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140ab0490_a1) == 0x10, "Struct_140ab0490_a1 layout");
}
extern "C" unsigned long long hkClassMember_getStructClass(char* a);  // 140ab1030
extern "C" void hkClassMemberAccessor_ctor_b0190(void* a, void* b, void* c, void* d);  // 140ab0190

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ab0490(hkClassMemberAccessor* self, long long dest /* src: GUESS (medium) */, long long name) {
    unsigned long long structClass = hkClassMember_getStructClass((char*)self->member);
    hkClassMemberAccessor_ctor_b0190((void*)dest, self->address, (void*)structClass, (void*)name);
    return dest;
}
