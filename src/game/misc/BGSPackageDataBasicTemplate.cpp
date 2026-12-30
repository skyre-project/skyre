// BGSPackageDataBasicTemplate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataBasicTemplate.h
#include "types/BGSPackageDataFloat.h"
#include "types/BGSPackageDataBasicTemplate.h"
#include "types/TESFile.h"
#include <windows.h>
#include <stdint.h>
#include "types/BGSPackageDataInt.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14044ee90_lhs_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044ee90_lhs_2 {
    unsigned char _pad_0[0x10];
    unsigned int targetHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044ee90_lhs_2) == 0x14, "Struct_14044ee90_lhs_2 layout");
}

namespace {
// Struct_14044e6c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044e6c0_this {
    unsigned char _pad_0[0x10];
    unsigned int floatValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044e6c0_this) == 0x14, "Struct_14044e6c0_this layout");
}

namespace {
// Struct_14044e700_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044e700_this {
    unsigned char _pad_0[0x10];
    float floatValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044e700_this) == 0x14, "Struct_14044e700_this layout");
}

namespace {
// Struct_14044e9e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044e9e0_this {
    unsigned char _pad_0[0x10];
    int intValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044e9e0_this) == 0x14, "Struct_14044e9e0_this layout");
}

namespace {
// Struct_14044ee90_lhs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044ee90_lhs {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14044ee90_lhs) == 0x18, "Struct_14044ee90_lhs layout");
}

namespace {
// Struct_14044e6c0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044e6c0_found {
    unsigned char _pad_0[0x10];
    unsigned int next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044e6c0_found) == 0x14, "Struct_14044e6c0_found layout");
}

namespace {
// Struct_14044f040_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044f040_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044f040_self) == 0x18, "Struct_14044f040_self layout");
}

namespace {
// Struct_14044e700_typeCastA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044e700_typeCastA {
    unsigned char _pad_0[0x8];
    unsigned long long nameAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044e700_typeCastA) == 0x10, "Struct_14044e700_typeCastA layout");
}

namespace {
// Struct_14044e700_typeCastB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044e700_typeCastB {
    unsigned char _pad_0[0x10];
    float floatValue;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14044e700_typeCastB) == 0x18, "Struct_14044e700_typeCastB layout");
}

namespace {
// Struct_14044e9e0_castToClassB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044e9e0_castToClassB {
    unsigned char _pad_0[0x10];
    int intValue;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14044e9e0_castToClassB) == 0x18, "Struct_14044e9e0_castToClassB layout");
}

namespace {
// Struct_14044ee50_castResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044ee50_castResult {
    unsigned char _pad_0[0x18];
    unsigned int targetHandle;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14044ee50_castResult) == 0x20, "Struct_14044ee50_castResult layout");
}

struct BSStringPool__Entry;
namespace {
// Struct_14044ee90_castA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044ee90_castA {
    unsigned char _pad_0[0x10];
    unsigned long long nameAndFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044ee90_castA) == 0x18, "Struct_14044ee90_castA layout");
}

extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" char DAT_1420ed770[];
extern "C" char DAT_1420ee670[];
extern "C" char DAT_1420ed808[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418c4700[];
extern "C" char DAT_1418c5518[];
extern "C" char DAT_1420ed6d0[];
extern "C" char DAT_1420ed610[];
extern "C" char DAT_1420ed5d0[];
extern "C" unsigned TESFile_GetCurrentSubRecordType(TESFile* self);  // 1401cdc10
extern "C" bool TESFile_NextChunk(TESFile* self);  // 1401cdc60
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" uint64_t* BSFixedString_write(uint64_t* self, const char* str);  // 140eb1120
extern "C" char DAT_1418c4ab0[];
extern "C" char DAT_1418c4b18[];
extern "C" char DAT_1418c5588[];

// sub_14044e6c0  name: BGSPackageDataBasicTemplate<IPackageData,float,kPackageDataFloatTypeName,&fPackageDataFloatDefault>::Assign  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of IPackageData; the name our header has for it from CommonLib; LE: Copy)
long long BGSPackageDataBasicTemplate::Assign(BGSPackageDataFloat* src /* src: GUESS (medium) */) {
    SKD_FN(14044e6c0);
    Struct_14044e6c0_found* found = (Struct_14044e6c0_found*)RTDynamicCast_a97da(src, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSPackageDataBasicTemplate_float_RefkPackageDataFloatTypeName_ReffPackageDataFloatDefault, 0);  // src: GUESS (medium)
    if (found) {
        found = (Struct_14044e6c0_found*)found->next;
        ((Struct_14044e6c0_this*)this)->floatValue = (unsigned int)(unsigned long long)found;
    }
    return (long long)found;
}

// sub_14044e700  name: BGSPackageDataBasicTemplate<IPackageData,float,kPackageDataFloatTypeName,&fPackageDataFloatDefault>::IsNotEqual  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of IPackageData; the name our header has for it from CommonLib; LE: Compare)
// sub_14044e700: package-data equality check via two RTTI dynamic casts (type-id word and float at +0x10)
bool BGSPackageDataBasicTemplate::IsNotEqual(BGSPackageDataFloat* other /* src: GUESS (medium) */) {
    SKD_FN(14044e700);
    Struct_14044e700_typeCastA* typeCastA = (Struct_14044e700_typeCastA*)RTDynamicCast_a97da(other, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IPackageData, 0);  // src: GUESS (medium)
    if (typeCastA) {
        if (((typeCastA->nameAndFlags ^ (unsigned long long)this->nameAndFlags) & 0xFFFFFFFFFFFFFFFCull) == 0) {
            Struct_14044e700_typeCastB* typeCastB = (Struct_14044e700_typeCastB*)RTDynamicCast_a97da(other, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSPackageDataBasicTemplate_float_RefkPackageDataFloatTypeName_ReffPackageDataFloatDefault, 0);  // src: GUESS (medium)
            if (typeCastB) {
                if (typeCastB->floatValue == ((Struct_14044e700_this*)this)->floatValue)
                    return false;
            }
        }
    }
    return true;
}

// sub_14044e790  name: BGSPackageDataBasicTemplate<IPackageData,float,kPackageDataFloatTypeName,&fPackageDataFloatDefault>::LoadPackage  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of IPackageData; the name our header has for it from CommonLib; LE: Load)
// sub_14044e790: call sub_14044d640(this,a2), then tail-dispatch vtable slot +0x68 with the same args.
long long BGSPackageDataBasicTemplate::LoadPackage_IPackageData_Float(TESFile* data /* src: GUESS (low) */) {
    SKD_FN(14044e790);
    this->LoadPackage_IPackageData(data);
    return ((long long (*)(void*, void*))(*(const BGSPackageDataFloat_vtbl**)this)->InternalLoad_D)(this, data);
}

// sub_14044e7f0  name: BGSPackageDataBasicTemplate<IPackageData,float,&BSFixedString const kPackageDataFloatTypeName,&float const fPackageDataFloatDefault>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IPackageData; 18 of 18 other sourced functions in this slot have the name)
BGSPackageDataBasicTemplate* BGSPackageDataBasicTemplate::DeletingDtor_IPackageData_Float(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14044e7f0);
    ((unsigned long long*)this)[1] &= 0xFFFFFFFFFFFFFFFCULL;  // clear low flag bits of the word at +8
    (*(void**)this) = BGSNamedPackageData_IPackageData_vftable;  // derived vtable
    BSFixedString_Release((clib::BSFixedString*)&this->nameAndFlags);  // destroy embedded member
    (*(void**)this) = IPackageData_vftable;  // base vtable
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x18);  // sized free, object is 0x18 bytes
    return this;  // src: GUESS (low)
}

// sub_14044e990  name: BGSPackageDataBasicTemplate<IPackageData,int,kPackageDataIntTypeName,&iPackageDataIntDefault>::Assign  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of IPackageData; the name our header has for it from CommonLib; LE: Copy)
long long BGSPackageDataBasicTemplate::Assign(BGSPackageDataInt* src /* src: GUESS (medium) */) {
    SKD_FN(14044e990);
    TESForm* castForm = (TESForm*)RTDynamicCast_a97da(src, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSPackageDataBasicTemplate_int_RefkPackageDataIntTypeName_RefiPackageDataIntDefault, 0);  // src: GUESS (medium)
    long long ret = 0;  // src: GUESS (high)
    if (castForm) {
        ret = castForm->formFlags;
        ((Struct_14044e6c0_this*)this)->floatValue = ret;
    }
    return ret;
}

// sub_14044e9e0  name: BGSPackageDataBasicTemplate<IPackageData,int,kPackageDataIntTypeName,&iPackageDataIntDefault>::IsNotEqual  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of IPackageData; the name our header has for it from CommonLib; LE: Compare)
bool BGSPackageDataBasicTemplate::IsNotEqual(BGSPackageDataInt* obj /* src: GUESS (low) */) {
    SKD_FN(14044e9e0);
    bool result = true;  // src: GUESS (medium)
    // Cast obj to the first RTTI class; compare the masked 64-bit header word with lhs.
    Struct_14044e700_typeCastA* castToClassA = (Struct_14044e700_typeCastA*)RTDynamicCast_a97da(obj, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IPackageData, 0);  // src: GUESS (medium)
    if (castToClassA) {
        if (((this->nameAndFlags) ^ (castToClassA->nameAndFlags)) & 0xFFFFFFFFFFFFFFFCull) {
        } else {
            // Same header: cast obj to the second class and compare the int at 0x10.
            Struct_14044e9e0_castToClassB* castToClassB = (Struct_14044e9e0_castToClassB*)RTDynamicCast_a97da(obj, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSPackageDataBasicTemplate_int_RefkPackageDataIntTypeName_RefiPackageDataIntDefault, 0);  // src: GUESS (medium)
            if (castToClassB) {
                if (((Struct_14044e9e0_this*)this)->intValue == castToClassB->intValue)
                    return false;
            }
        }
    }
    return result;
}

// sub_14044ea70  name: BGSPackageDataBasicTemplate<IPackageData,int,kPackageDataIntTypeName,&iPackageDataIntDefault>::LoadPackage  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of IPackageData; the name our header has for it from CommonLib; LE: Load)
// sub_14044ea70: call sub_14044d640(a1,a2), then tail-dispatch vtable slot +0x68 on a1 with (a1,a2).
long long BGSPackageDataBasicTemplate::LoadPackage_IPackageData_Int(TESFile* stream /* src: GUESS (low) */) {
    SKD_FN(14044ea70);
    this->LoadPackage_IPackageData(stream);
    return ((long long (*)(long long, long long))(*(const BGSPackageDataInt_vtbl**)this)->InternalLoad_D)((long long)this, (long long)stream);
}

// sub_14044eae0  name: BGSPackageDataBasicTemplate<IPackageData,int,&BSFixedString const kPackageDataIntTypeName,&int const iPackageDataIntDefault>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IPackageData; 18 of 18 other sourced functions in this slot have the name)
BGSPackageDataBasicTemplate* BGSPackageDataBasicTemplate::DeletingDtor_IPackageData_Int(unsigned int flag) {
    SKD_FN(14044eae0);
    ((unsigned long long*)this)[1] &= 0xFFFFFFFFFFFFFFFCULL;
    *(void**)this = BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release((clib::BSFixedString*)&this->nameAndFlags);
    *(void**)this = IPackageData_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_14044ee50  name: BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<16,10> >,kPackageDataRefTypeName,0>::Assign  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of IPackageData; the name our header has for it from CommonLib; LE: Copy)
// sub_14044ee50: dynamic_cast to IPackageData-derived type; on success copy dword +0x18 into a1+0x10.
long long BGSPackageDataBasicTemplate::Assign(void* src /* src: GUESS (medium) */) {
    SKD_FN(14044ee50);
    Struct_14044e6c0_this* dest /* src: GUESS (medium) */ = (Struct_14044e6c0_this*)this;
    Struct_14044ee50_castResult* castResult = (Struct_14044ee50_castResult*)RTDynamicCast_a97da(src, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSPackageDataBasicTemplate_6_RefkPackageDataRefTypeName_0, 0);  // src: GUESS (medium)
    if (castResult) {
        // Copy the dword at +0x18 of the cast object into dest+0x10.
        unsigned value = castResult->targetHandle;  // src: GUESS (low)
        dest->floatValue = value;
        return value;
    }
    return 0;
}

// sub_14044ee90  name: BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<16,10> >,kPackageDataRefTypeName,0>::IsNotEqual  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of IPackageData; the name our header has for it from CommonLib; LE: Compare)
// sub_14044ee90: package-data compare (dynamic-cast pair; returns false only when both type and field match)
bool BGSPackageDataBasicTemplate::IsNotEqual(char* obj /* src: GUESS (low) */) {
    SKD_FN(14044ee90);
    BGSPackageDataBasicTemplate* lhs /* src: GUESS (low) */ = this;
    // first cast: obj must be of the expected type, else the compare reports a difference
    Struct_14044ee90_castA* castA = (Struct_14044ee90_castA*)RTDynamicCast_a97da(obj, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IAITarget, 0);  // src: GUESS (medium)
    bool differs = true;  // src: GUESS (medium)
    if (castA) {
        // compare the 64-bit word at +0x8 against castA+0x10, ignoring the low two bits
        if (((lhs->nameAndFlags) ^ castA->nameAndFlags) & 0xFFFFFFFFFFFFFFFCULL) {
            return differs;  // src: GUESS (low)
        }
        // second cast: the field to compare against lives on the second type
        Struct_14044ee50_castResult* castB = (Struct_14044ee50_castResult*)RTDynamicCast_a97da(obj, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSPackageDataBasicTemplate_6_RefkPackageDataRefTypeName_0, 0);  // src: GUESS (medium)
        if (castB) {
            if ((((Struct_14044ee90_lhs_2*)lhs)->targetHandle) == castB->targetHandle)
                return false;
        }
    }
    return differs;  // src: GUESS (low)
}

// sub_14044ef20  name: BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,&BSFixedString const kPackageDataRefTypeName,0>::LoadPackage  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of IPackageData; the name our header has for it from CommonLib; LE: Load)
long long BGSPackageDataBasicTemplate::LoadPackage_IAITarget(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(14044ef20);
    char* self /* src: GUESS (low) */ = (char*)this;
    char tagBuf[0x118];  // src: GUESS (medium) subrecord payload read as a string
    unsigned flagValue;  // src: GUESS (medium) 4-byte flag read for the 'NAMP' tag
    uint64_t maskedFlags;  // src: GUESS (medium) this+8 flags with low 2 bits cleared
    // TESFile::GetCurrentSubRecordType == 'BNAM'
    if (TESFile_GetCurrentSubRecordType(file) == 0x4D414E42) {
        // TESFile::ReadData into tagBuf
        TESFile_ReadData((char*)file, tagBuf, 0x104);
        // TESFile::NextChunk
        TESFile_NextChunk(file);
        maskedFlags = this->nameAndFlags & 0xFFFFFFFFFFFFFFFCull;
        BSFixedString_write(&maskedFlags, tagBuf);
        this->nameAndFlags = maskedFlags | ((*(unsigned*)&this->nameAndFlags) & 3);
    }
    // TESFile::GetCurrentSubRecordType == 'PNAM'
    if (TESFile_GetCurrentSubRecordType(file) == 0x4D414E50) {
        flagValue = 0;
        TESFile_ReadData((char*)file, &flagValue, 4);
        if (*(char*)&file->isBigEndian)
            flagValue = _byteswap_ulong(flagValue);
        TESFile_NextChunk(file);
        u64 currentFlags = this->nameAndFlags;  // src: GUESS (medium) flags before update
        uint64_t newFlags;  // src: GUESS (medium) flags after update
        if (flagValue)
            newFlags = currentFlags | 1;
        else
            newFlags = currentFlags & 0xFFFFFFFFFFFFFFFEull;
        this->nameAndFlags = newFlags;
    }
    // tail-dispatch through base object's vtbl slot 0x60
    return (*(long long (**)(char*, char*))(*(char**)(self - 8) + 0x60))(self - 8, (char*)file);
}

// sub_14044f040  name: BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,&BSFixedString const kPackageDataRefTypeName,0>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IAIWorldLocationHandle; 10 of 10 other sourced functions in this slot have the name)
// sub_14044f040: BGSNamedPackageData<IAITarget>/IAIWorldLocationHandle ctor with optional delete (size 0x20)
BGSPackageDataBasicTemplate* BGSPackageDataBasicTemplate::DeletingDtor_IAITarget(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14044f040);
    Struct_14044f040_self* self = (Struct_14044f040_self*)this;  // src: GUESS (high)
    // clear the low tag bits of the field at +0x10 before the base vtables are installed
    self->name &= ~3ULL;
    self->vtbl = BGSNamedPackageData_IAITarget_vftable;
    *(void**)&this->nameAndFlags = BGSNamedPackageData_IAITarget_vftable_IPackageData;
    // +0x10 holds a BSFixedString, released via sub_140eb1100 (BSFixedString::Release)
    BSFixedString_Release((clib::BSFixedString*)&self->name);
    // final vtables for the most-derived type
    *(void**)&this->nameAndFlags = IPackageData_vftable;
    self->vtbl = IAIWorldLocationHandle_vftable;
    // bit 0 of the flag requests freeing the 0x20-byte object
    if (freeMemory & 1)
        operator_delete_sized(self, 0x20);
    return (BGSPackageDataBasicTemplate*)self;
}
