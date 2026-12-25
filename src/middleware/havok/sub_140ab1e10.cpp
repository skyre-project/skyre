// name: hkClass::getDeclaredDefault  // src: GUESS (confidence: high) (the same as hkClass::getDefault for the class's own members only)
// Writes the default value of one of the class's own members to the stream. Returns HK_FAILURE (1) if it has none.
#include "types/hkClass.h"
#include "types/hkClassMember.h"
#include "global_names.h"  // global names

namespace {
constexpr int kSuccess = 0;
constexpr int kFailure = 1;
constexpr int kDefaultIsZero = -2;  // any other negative place: there is no default

struct StreamWriter {  // hkStreamWriter
    virtual void Destroy(int flags);
    virtual void unk08();
    virtual void unk10();
    virtual bool isOk();
    virtual int write(const void* data, int byteCount);  // 20
};
}  // namespace

extern "C" char DAT_1419bf510[];  // zeros
extern "C" int hkClassMember_getSizeInBytes(const hkClassMember* member);  // 140ab0ae0: hkClassMember::getSizeInBytes

extern "C" int sub_140ab1e10(const hkClass* self, int member, StreamWriter* writer) {
    // The values follow a table with the place of each one.
    auto* defaults = (const char*)self->defaults;
    if (!defaults)
        return kFailure;
    const int place = ((const int*)defaults)[member];
    const char* value;
    if (place >= 0)
        value = defaults + place;
    else if (place == kDefaultIsZero)
        value = str_Empty_12;
    else
        return kFailure;
    auto* declaredMembers = *(const hkClassMember**)&self->declaredMembers;
    writer->write(value, hkClassMember_getSizeInBytes(&declaredMembers[member]));
    return kSuccess;
}
