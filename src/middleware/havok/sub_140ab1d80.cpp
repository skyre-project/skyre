// name: hkClass::getDefault  // src: FO4_PDB (hkClass::getDefault, grow rv6 G1)
// Writes the default value of a member to the stream. Returns HK_FAILURE (1) if it has none.
#include "types/hkClass.h"
#include "types/hkClassMember.h"

namespace {
struct StreamWriter {  // hkStreamWriter
    virtual void Destroy(int flags);
    virtual void unk08();
    virtual void unk10();
    virtual bool isOk();
    virtual int write(const void* data, int byteCount);  // 20
};
constexpr int kSuccess = 0;
}  // namespace

extern "C" int hkClass_retrieveMember(const hkClass* self, int member, const void** value, const hkClassMember** declaration);  // 140ab23c0: finds it
extern "C" int hkClassMember_getSizeInBytes(const hkClassMember* member);  // 140ab0ae0: hkClassMember::getSizeInBytes

extern "C" int sub_140ab1d80(const hkClass* self, int member, StreamWriter* writer) {
    const void* value;
    const hkClassMember* declaration;
    const int result = hkClass_retrieveMember(self, member, &value, &declaration);
    if (result == kSuccess)
        writer->write(value, hkClassMember_getSizeInBytes(declaration));
    return result;
}
