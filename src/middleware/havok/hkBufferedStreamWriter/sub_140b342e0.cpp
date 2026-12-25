// name: hkVersionUtil::copyDefaults  // src: HAVOK_SDK (between matched neighbours of the same object 0.794, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkVersionUtil::copyDefaults(void *,hkClass const &,hkClass const &))
// Fills those members of an object that its old class did not have with the defaults of the new class.
#include "types/hkBufferedStreamWriter.h"
#include "types/hkClass.h"
#include "types/hkClassMember.h"

namespace {
constexpr int kSeekFromStart = 0;

// The object itself is the writer's buffer.
struct ObjectWriter {
    alignas(8) char memory[sizeof(hkBufferedStreamWriter)];
};
static_assert(sizeof(ObjectWriter) == 0x30, "hkBufferedStreamWriter layout");
}  // namespace

extern "C" int hkClass_getObjectSize(const hkClass* type);  // 140ab1cb0: hkClass::getObjectSize
extern "C" int hkClass_getNumMembers(const hkClass* type);  // 140ab1b50: hkClass::getNumMembers
extern "C" const hkClassMember* hkClass_getMember_b19d0(const hkClass* type, int index);  // 140ab19d0: hkClass::getMember
extern "C" const hkClassMember* hkClass_getMemberByName(const hkClass* type, const char* name);  // 140ab1a50: hkClass::getMemberByName
extern "C" int hkClass_getDefault_b1d80(const hkClass* type, int member, ObjectWriter* writer);  // 140ab1d80: hkClass::getDefault
extern "C" void hkBufferedStreamWriter_ctor_ac940(ObjectWriter* writer, void* buffer, int size, bool saturate);  // 140aac940: the constructor
extern "C" void hkBufferedStreamWriter_dtor_ac9a0(ObjectWriter* writer);  // 140aac9a0: the destructor
extern "C" int hkBufferedStreamWriter_seek(ObjectWriter* writer, int offset, int whence);  // 140aacba0: seek

extern "C" void sub_140b342e0(void* object, const hkClass* oldClass, const hkClass* newClass) {
    ObjectWriter writer;
    hkBufferedStreamWriter_ctor_ac940(&writer, object, hkClass_getObjectSize(newClass), false);
    for (int i = 0; i < hkClass_getNumMembers(newClass); ++i) {
        const hkClassMember* member = hkClass_getMember_b19d0(newClass, i);
        if (hkClass_getMemberByName(oldClass, member->name))
            continue;
        hkBufferedStreamWriter_seek(&writer, member->offset, kSeekFromStart);
        hkClass_getDefault_b1d80(newClass, i, &writer);
    }
    hkBufferedStreamWriter_dtor_ac9a0(&writer);
}
