// name: ConvertMembersOnce  // src: GUESS (confidence: medium) (calls a function for every member of a class, its parents and the classes of its members; a flag in a map marks the classes that are done)
// Calls `convert` for every member of a class, of its parents and of the classes its members have. `done` remembers with a flag
// which classes were converted.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_class_member.h"
#include "havok_map.h"

using ConvertMember = void (*)(const hkClassMember* member);

extern "C" int hkClass_getNumDeclaredMembers(const hkClass* self);  // 140ab1ca0: hkClass::getNumDeclaredMembers
extern "C" const hkClassMember* hkClass_getDeclaredMember(const hkClass* self, int index);  // 140ab1b80: hkClass::getDeclaredMember
extern "C" const hkClass* hkClass_getParent_b16e0(const hkClass* self);  // 140ab16e0: hkClass::getParent

extern "C" void sub_140c01760(const hkClass* type, void* done, int doneFlag, ConvertMember convert) {
    for (;;) {
        const int flags = havok::Lookup(done, type, 0);
        if (flags & doneFlag) return;
        havok::Insert(done, type, flags | doneFlag);
        for (int i = 0; i < hkClass_getNumDeclaredMembers(type); ++i) {
            const hkClassMember* member = hkClass_getDeclaredMember(type, i);
            if (const hkClass* memberClass = hkClassMember_getClass(member)) sub_140c01760(memberClass, done, doneFlag, convert);
            convert(member);
        }
        if (!hkClass_getParent_b16e0(type)) return;
        type = hkClass_getParent_b16e0(type);
    }
}
