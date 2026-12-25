// name: hkStructureLayout::getMemberSize  // src: EXE ('Unknown class member type in structureLayout::getMemberSize().')
// Returns how many bytes a member of a reflected class takes under the layout rules of some target platform.
#include <intrin.h>
#include "types/hkClassMember.h"
#include "types/hkError.h"
#include "types/hkStructureLayout.h"
#include "global_names.h"  // global names

namespace {
enum MemberType {  // hkClassMember::Type
    kZero = 19,
    kPointer = 20,
    kFunctionPointer = 21,
    kArray = 22,
    kInplaceArray = 23,
    kStruct = 25,
    kSimpleArray = 26,
    kHomogeneousArray = 27,
    kVariant = 28,
    kCString = 29,
    kULong = 30,
    kStringPtr = 33,
    kRelArray = 34,
};

struct ErrorStream {  // hkErrStream
    char unk00[0x20];
};
}

extern "C" void** hkErrStream_ctor(ErrorStream* self, char* buffer, int size);  // 140aa6e90: hkErrStream::hkErrStream
extern "C" void hkOstream_dtor_aeed0(ErrorStream* self);  // 140aaeed0: hkOstream::~hkOstream
extern "C" void* hkOstream_write_char_const(ErrorStream* self, const char* text);  // 140aaf000: operator<<
extern "C" int hkClassMember_getSizeInBytes(const hkClassMember* member);  // 140ab0ae0: hkClassMember::getSizeInBytes
extern "C" const hkClass* hkClassMember_getStructClass(const hkClassMember* member);  // 140ab1030: hkClassMember::getStructClass
extern "C" int hkClassMember_getCstyleArraySize(const hkClassMember* member);  // 140ab1060: hkClassMember::getCstyleArraySize
extern "C" int hkClass_getObjectSize(const hkClass* type);  // 140ab1cb0: hkClass::getObjectSize
extern "C" hkError* DAT_14325a898;

static __forceinline int TimesArraySize(const hkClassMember* member, int elementSize) {
    return elementSize * (hkClassMember_getCstyleArraySize(member) ? hkClassMember_getCstyleArraySize(member) : 1);
}

static __forceinline void ReportUnknownType() {
    const int kMessageAssert = 3;
    const int kErrorID = 0x50a18b58;
    ErrorStream stream;
    char text[0x200];
    hkErrStream_ctor(&stream, text, sizeof(text));
    hkOstream_write_char_const(&stream, "Unknown class member type in structureLayout::getMemberSize().");
    if (hkSingleton_hkError_s_instance->message(kMessageAssert, kErrorID, text, "Util\\hkStructureLayout.cpp", 0xC9))
        __debugbreak();
    hkOstream_dtor_aeed0(&stream);
}

extern "C" int sub_140b2f5d0(const hkClassMember* member, const hkStructureLayout__LayoutRules* rules, int type) {
    const int kInt = 4;  // size of a count, in every layout
    switch (type) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:  // numbers
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:  // vectors and matrices
    case 24:
    case 31:
    case 32:  // enum, flags, half
        return hkClassMember_getSizeInBytes(member);
    case kZero:
        return sub_140b2f5d0(member, rules, member->subtype);
    case kPointer:
    case kFunctionPointer:
    case kCString:
    case kULong:
    case kStringPtr:
        return TimesArraySize(member, rules->bytesInPointer);
    case kArray:
        return rules->bytesInPointer + 2 * kInt;
    case kInplaceArray:
        return 0;
    case kStruct:
        return TimesArraySize(member, hkClass_getObjectSize(hkClassMember_getStructClass(member)));
    case kSimpleArray:
        return rules->bytesInPointer + kInt;
    case kHomogeneousArray:
        return 2 * rules->bytesInPointer + kInt;
    case kVariant:
        return 2 * rules->bytesInPointer;
    case kRelArray:
        return 2 * (int)sizeof(short);
    default:
        ReportUnknownType();
        return 0;
    }
}
