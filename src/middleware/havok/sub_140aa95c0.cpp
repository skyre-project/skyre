// name: _findObjectName  // src: LE_MAP (?_findObjectName@@YAPBDPBXABVhkClass@@@Z, matched by unique string "unnamed")
// The text in the object's member called "name"; null if its class has no such member.
#include <stddef.h>
#include <stdint.h>

struct hkClass;

namespace {
enum MemberType {  // hkClassMember::Type
    kTypeCString = 0x1D,
    kTypeStringPtr = 0x21,
};
struct ClassMember {  // hkClassMember
    const char* name;                   // 00
    char unk08[0x10];                   // 08
    unsigned char type;                 // 18
};
static_assert(offsetof(ClassMember, type) == 0x18, "hkClassMember layout");
struct MemberAccessor {  // hkClassMemberAccessor
    alignas(8) char unk00[0x18];
};
}  // namespace

extern "C" int hkString_strCmp(const char* left, const char* right);  // 140aa58f0: hkString::strCmp
extern "C" void hkClassMemberAccessor_ctor_b0140(MemberAccessor* self, const void* object, const ClassMember* member);  // 140ab0140: its constructor
extern "C" const char** hkClassMemberAccessor_asCstring(MemberAccessor* self, int index);  // 140ab0220: asCstring
extern "C" const uintptr_t* hkClassMemberAccessor_asStringPtr(MemberAccessor* self, int index);  // 140ab0240: asStringPtr
extern "C" const ClassMember* hkClass_getDeclaredMember(const hkClass* klass, int index);  // 140ab1b80: hkClass::getDeclaredMember
extern "C" int hkClass_getNumDeclaredMembers(const hkClass* klass);  // 140ab1ca0: hkClass::getNumDeclaredMembers

static __forceinline const char* NameOrUnnamed(const char* name) { return name ? name : "unnamed"; }

extern "C" const char* sub_140aa95c0(const void* object, const hkClass* klass) {
    const int numMembers = hkClass_getNumDeclaredMembers(klass);
    for (int i = 0; i < numMembers; ++i) {
        const ClassMember* member = hkClass_getDeclaredMember(klass, i);
        if (hkString_strCmp(member->name, "name") != 0)
            continue;
        MemberAccessor accessor;
        hkClassMemberAccessor_ctor_b0140(&accessor, object, member);
        if (member->type == kTypeCString)
            return NameOrUnnamed(*hkClassMemberAccessor_asCstring(&accessor, 0));
        if (member->type == kTypeStringPtr) {
            constexpr uintptr_t kOwnsText = 1;  // in the lowest bit of an hkStringPtr
            return NameOrUnnamed((const char*)(*hkClassMemberAccessor_asStringPtr(&accessor, 0) & ~kOwnsText));
        }
    }
    return nullptr;
}
