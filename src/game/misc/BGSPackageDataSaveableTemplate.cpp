// BGSPackageDataSaveableTemplate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataSaveableTemplate.h
#include "types/TESFile.h"
#include "types/BGSPackageDataSaveableTemplate.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14044e850_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044e850_this {
    unsigned char _pad_0[0x10];
    unsigned int floatValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044e850_this) == 0x14, "Struct_14044e850_this layout");
}
extern "C" char DAT_1418c4700[];
struct BSStringPool__Entry;
extern "C" char DAT_1418c5518[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14044e850  name: BGSPackageDataSaveableTemplate<IPackageData,float,&BSFixedString const kPackageDataFloatTypeName,&float const fPackageDataFloatDefault>::InternalLoad  // src: LE_MAP (by vtable slot, confidence: high: slot 0xd of BGSPackageDataBasicTemplate<IPackageData,float,&BSFixedString const kPackageDataFloatTypeName,&float const fPackageDataFloatDefault>; the LE vtables of the classes with this slot have it there)
// sub_14044e850: if stream tag == 'CNAM', read u32 into a1+0x10 (byteswapped if a2+0x2E9), return eax
unsigned BGSPackageDataSaveableTemplate::InternalLoad_IPackageData_Float(TESFile* stream /* src: GUESS (medium) */) {
    SKD_FN(14044e850);
    // Read the next subrecord type tag from the stream.
    unsigned subrecordType = stream->GetCurrentSubRecordType();  // src: GUESS (high)
    if (subrecordType == 0x4D414E43u) {  // 'CNAM' little-endian
        unsigned cnamValue = 0;  // src: GUESS (medium)
        stream->ReadData(&cnamValue, 4u);
        subrecordType = stream->NextChunk();  // src: GUESS (low)
        // Stream flag at +0x2E9 means the file data is big-endian.
        if (*((char*)&stream->isBigEndian)) {
            cnamValue = _byteswap_ulong(cnamValue);
        }
        ((Struct_14044e850_this*)this)->floatValue = cnamValue;
    }
    return subrecordType;  // src: GUESS (low)
}

// sub_14044e8c0  name: BGSPackageDataSaveableTemplate<IPackageData,float,&BSFixedString const kPackageDataFloatTypeName,&float const fPackageDataFloatDefault>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IPackageData; 18 of 18 other sourced functions in this slot have the name)
// sub_14044e8c0: BGSNamedPackageData ctor (vptr sets, base ctor at +8), optional sized free when flag bit0 set.
BGSPackageDataSaveableTemplate* BGSPackageDataSaveableTemplate::DeletingDtor_IPackageData_Float(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044e8c0);
    this->nameAndFlags &= 0xFFFFFFFFFFFFFFFCULL;
    (*(void**)this) = BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release(&this->nameAndFlags);
    (*(void**)this) = IPackageData_vftable;
    // Bit 0 requests the sized free of the 0x18-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14044eb40  name: BGSPackageDataSaveableTemplate<IPackageData,int,&BSFixedString const kPackageDataIntTypeName,&int const iPackageDataIntDefault>::InternalLoad  // src: LE_MAP (by vtable slot, confidence: high: slot 0xd of BGSPackageDataBasicTemplate<IPackageData,int,&BSFixedString const kPackageDataIntTypeName,&int const iPackageDataIntDefault>; the LE vtables of the classes with this slot have it there)
// sub_14044eb40: read CNAM-tagged u32 from stream (byteswap if flag +0x2e9), store to obj+0x10.
unsigned BGSPackageDataSaveableTemplate::InternalLoad_IPackageData_Int(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(14044eb40);
    unsigned value;  // src: GUESS (low)
    unsigned subRecordType = file->GetCurrentSubRecordType();  // src: GUESS (high) GetCurrentSubRecordType
    if (subRecordType == 0x4D414E43) {  // 'CNAM' as little-endian u32
        value = 0;
        file->ReadData(&value, 4);  // src: GUESS (low)
        file->NextChunk();  // advance to next subrecord
        if (file->isBigEndian)  // byteswap flag
            value = _byteswap_ulong(value);
        ((Struct_14044e850_this*)this)->floatValue = value;
        return value;  // src: GUESS (low)
    }
    return subRecordType;  // src: GUESS (low)
}

// sub_14044ebb0  name: BGSPackageDataSaveableTemplate<IPackageData,int,&BSFixedString const kPackageDataIntTypeName,&int const iPackageDataIntDefault>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IPackageData; 18 of 18 other sourced functions in this slot have the name)
// sub_14044ebb0: scalar deleting dtor for BGSNamedPackageData<IPackageData>; frees 0x18 bytes when flag bit0 set.
BGSPackageDataSaveableTemplate* BGSPackageDataSaveableTemplate::DeletingDtor_IPackageData_Int(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044ebb0);
    ((uintptr_t*)this)[1] &= ~(uintptr_t)3;
    *((void**)this) = BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release((char*)this + 8);
    *((void**)this) = IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}
