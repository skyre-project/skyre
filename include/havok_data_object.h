// havok_data_object.h -- writing a member of a hkDataObjectDict.
// Names src: LE_MAP (hkDataObjectDict::_writeAccess) and GUESS (confidence: high) for the rest (what the code does)
#pragma once
#include "havok_data_world.h"

namespace havok {

struct DictMember {
    unsigned char unk00[0x18];  // 00
    int type;                   // 18  hkDataObject::Type
};
enum DataType { kDataVoid = 0, kDataByte = 1, kDataInt = 2, kDataReal = 3 };

struct DictAccess {
    const DictMember* member;  // 00
    int index;                 // 08
};

}  // namespace havok

extern "C" void hkDataObjectDict_writeAccess(havok::DictObject* self, havok::DictAccess* access, const char* name, int type);  // 140c5f220: _writeAccess

namespace havok {

template <class Number> __forceinline void AssignNumber(DictObject* self, const char* name, Number number) {
    DictAccess access;
    hkDataObjectDict_writeAccess(self, &access, name, 0);
    DictValue& value = self->values[access.index];
    switch (access.member->type) {
        case kDataByte:
        case kDataInt: value.integer = number; break;
        case kDataReal: value.real = (float)number; break;
        default: break;
    }
}

}  // namespace havok
