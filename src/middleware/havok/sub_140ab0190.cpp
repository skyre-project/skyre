// name: hkClassMemberAccessor::hkClassMemberAccessor  // src: HAVOK_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkClassMemberAccessor::hkClassMemberAccessor(void *,hkClass const &,char const *))
// sub_140ab0190: forwards args to sub_140ab0540 and returns its first argument.
#include "types/hkClassMemberAccessor.h"
#include <windows.h>
extern "C" void hkClassMemberAccessor_connect(void* self, void* a2, void* a3, void* memberName);  // 140ab0540
struct Opaque_140ab0190_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ab0190_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ab0190_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140ab0190(hkClassMemberAccessor* self, Opaque_140ab0190_a2* a2, Opaque_140ab0190_a3* a3, Opaque_140ab0190_a4* memberName /* src: GUESS (medium) */) {
    hkClassMemberAccessor_connect(self, a2, a3, memberName);
    return self;
}
