// name: hkDataObjectNative::asString  // src: HAVOK_SDK (vtable slot 0xb of hkDataObjectNative, declared by hkDataObjectImpl: const char* asString(const char* name))
// The text in a member of a real C++ object; null if the member is no text.
#include <stddef.h>
#include "havok_class_member.h"

namespace {
struct MemberAccessor {  // hkClassMemberAccessor
    void* address;                      // 00
    const hkClassMember* member;        // 08
    void* unk10;                        // 10
};
struct Variant {  // hkVariant
    void* object;                       // 00
    const hkClass* type;                // 08
};
struct NativeObject {  // hkDataObjectNative
    unsigned char unk00[0x10];          // 00
    Variant object;                     // 10
};
static_assert(sizeof(MemberAccessor) == 0x18 && offsetof(NativeObject, object) == 0x10, "NativeObject layout");
}  // namespace

extern "C" void hkClassMemberAccessor_ctor_b0160(MemberAccessor* self, const Variant* object, const char* name);  // 140ab0160: hkClassMemberAccessor()
extern "C" const hkClassMember* hkClassMemberAccessor_getClassMember(const MemberAccessor* self);  // 140ab01d0: getClassMember
extern "C" const char* const* hkClassMemberAccessor_asCstring(const MemberAccessor* self, int index);  // 140ab0220: asCstring
extern "C" const unsigned long long* hkClassMemberAccessor_asStringPtr(const MemberAccessor* self, int index);  // 140ab0240: asStringPtr

extern "C" const char* sub_140c65260(const NativeObject* self, const char* name) {
    constexpr unsigned long long kOwnsText = 1;  // the lowest bit of a hkStringPtr
    MemberAccessor accessor;
    hkClassMemberAccessor_ctor_b0160(&accessor, &self->object, name);
    switch (hkClassMemberAccessor_getClassMember(&accessor)->type) {
    case havok::kTypeCString: return *hkClassMemberAccessor_asCstring(&accessor, 0);
    case havok::kTypeStringPtr: return (const char*)(*hkClassMemberAccessor_asStringPtr(&accessor, 0) & ~kOwnsText);
    default: return nullptr;
    }
}
