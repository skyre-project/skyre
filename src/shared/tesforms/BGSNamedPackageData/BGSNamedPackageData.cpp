// BGSNamedPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSNamedPackageData.h
#include "types/BGSNamedPackageData.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14044d5e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044d5e0_this {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14044d5e0_this) == 0x10, "Struct_14044d5e0_this layout");
}

namespace {
// Struct_14044ec90_outer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044ec90_outer {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14044ec90_outer) == 0x18, "Struct_14044ec90_outer layout");
}

namespace {
// Struct_14044ede0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044ede0_this {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14044ede0_this) == 0x18, "Struct_14044ede0_this layout");
}

namespace {
// Struct_14044d5e0_casted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044d5e0_casted {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14044d5e0_casted) == 0x10, "Struct_14044d5e0_casted layout");
}

namespace {
// Struct_14044ec90_castResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044ec90_castResult {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14044ec90_castResult) == 0x18, "Struct_14044ec90_castResult layout");
}

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420ee670[];
extern "C" char DAT_1420ed808[];
extern "C" unsigned TESFile_GetCurrentSubRecordType(TESFile* self);  // 1401cdc10
extern "C" bool TESFile_NextChunk(TESFile* self);  // 1401cdc60
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
struct BSStringPool__Entry;
extern "C" unsigned long long* BSFixedString_write(unsigned long long* self, const char* str);  // 140eb1120
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418c4700[];
extern "C" char DAT_1418c5518[];
extern "C" char DAT_1420ed5d0[];
extern "C" char DAT_1418c4ab0[];
extern "C" char DAT_1418c4b18[];
extern "C" char DAT_1418c5588[];
extern "C" char DAT_1420ed4d0[];
extern "C" char DAT_1418c4d48[];
extern "C" char DAT_1418c4d70[];

// sub_14044d5e0  name: BGSNamedPackageData<IPackageData>::Compare  // src: LE_MAP (?Compare@?$BGSNamedPackageData@VIPackageData@@@@UBE_NPBVIPackageData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSNamedPackageData<IPackageData>::IsNotEqual)
// sub_14044d5e0: dynamic_cast(a2) to type 0x1420ed808 (R9); returns true if null or (a1->+8 ^ result->+8) & ~3 != 0
bool BGSNamedPackageData::Compare(IPackageData* apCompare /* name src: FO4_PDB */) {
    SKD_FN(14044d5e0);
    Struct_14044d5e0_casted* casted = (Struct_14044d5e0_casted*)RTDynamicCast_a97da(apCompare, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IPackageData, 0);  // src: GUESS (medium) (RTDynamicCast result)
    if (!casted)
        return true;
    unsigned long long diff = ((Struct_14044d5e0_this*)this)->unk08 ^ casted->unk08;  // src: GUESS (medium) (xor of +8 fields)
    return (diff & ~3ULL) != 0;
}

// sub_14044d640  name: BGSNamedPackageData<IPackageData>::LoadPackage  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of IPackageData; the name our header has for it from CommonLib; LE: Load)
// Reads BNAM/PNAM chunks from a record stream and updates the flag word at this+8.
unsigned long long BGSNamedPackageData::LoadPackage_IPackageData(TESFile* reader /* src: GUESS (high) */) {
    SKD_FN(14044d640);
    char chunkBuffer[280];  // src: GUESS (medium) (BNAM payload is a name string, read as 0x104 bytes)
    unsigned ipublic /* name src: FO4_PDB */;  // name was: bigEndianFlag (GUESS medium) (PNAM payload is a 4-byte flag, byte-swapped if big endian)
    unsigned long long flagsWord;  // src: GUESS (medium) (flag word at owner+8, low 2 bits kept as state)
    unsigned long long returnValue;  // src: GUESS (low) (final result of the function)
    if (reader->GetCurrentSubRecordType() == 0x4D414E42) {
        reader->ReadData(chunkBuffer, 0x104);
        reader->NextChunk();
        flagsWord = ((Struct_14044d5e0_this*)this)->unk08 & 0xFFFFFFFFFFFFFFFCull;
        BSFixedString_write(&flagsWord, chunkBuffer);
        ((Struct_14044d5e0_this*)this)->unk08 = flagsWord | (*(unsigned*)&((Struct_14044d5e0_this*)this)->unk08 & 3);
    }
    returnValue = reader->GetCurrentSubRecordType();  // src: GUESS (low)
    if ((unsigned)returnValue == 0x4D414E50) {
        ipublic = 0;
        reader->ReadData(&ipublic, 4);
        if (*(char*)&reader->isBigEndian)
            ipublic = _byteswap_ulong(ipublic);
        reader->NextChunk();
        unsigned long long savedFlags = ((Struct_14044d5e0_this*)this)->unk08;  // src: GUESS (medium) (flag word snapshot before PNAM update)
        if (ipublic)
            returnValue = savedFlags | 1;
        else
            returnValue = savedFlags & 0xFFFFFFFFFFFFFFFEull;
        ((Struct_14044d5e0_this*)this)->unk08 = returnValue;
    }
    return returnValue;  // src: GUESS (low)
}

// sub_14044d730  name: BGSNamedPackageData<IPackageData>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BGSNamedPackageData@VIPackageData@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BGSNamedPackageData@VIPackageData@@)
// sub_14044d730: BGSNamedPackageData<IPackageData> dtor-deleting-style body; returns this.
BGSNamedPackageData* BGSNamedPackageData::DeletingDtor_IPackageData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044d730);
    *(unsigned long long*)(((char*)this) + 8) &= ~3ULL;
    (*(void**)this) = BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release((clib::BSFixedString*)(((char*)this) + 8));
    (*(void**)this) = IPackageData_vftable;
    // bit 0 of flags requests freeing the object itself
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_14044ec90  name: BGSNamedPackageData<IAITarget>::Compare  // src: LE_MAP (?Compare@?$BGSNamedPackageData@VIAITarget@@@@UBE_NPBVIPackageData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSNamedPackageData<IAITarget>::IsNotEqual)
bool BGSNamedPackageData::Compare(BGSNamedPackageData* apCompare /* name src: FO4_PDB */) {
    SKD_FN(14044ec90);
    // `this` is the IPackageData sub-object at +0x8 (retail: BGSNamedPackageData's vtable for IPackageData, slot 0x4); the object is `outer`
    BGSNamedPackageData* outer = reinterpret_cast<BGSNamedPackageData*>(reinterpret_cast<char*>(this) - 0x8);
    BGSNamedPackageData* self = this;
    Struct_14044ec90_castResult* castResult = (Struct_14044ec90_castResult*)RTDynamicCast_a97da(apCompare, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IAITarget, 0);  // src: GUESS (medium) RTDynamicCast result
    if (!castResult)
        return true;
    return ((((Struct_14044ec90_outer*)outer)->unk10) ^ castResult->unk10) & 0xFFFFFFFFFFFFFFFCull;
}

// sub_14044ecf0  name: BGSNamedPackageData<IAITarget>::LoadPackage  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of IPackageData; the name our header has for it from CommonLib; LE: Load)
unsigned long long BGSNamedPackageData::LoadPackage_IAITarget(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(14044ecf0);
    BGSNamedPackageData* data /* src: GUESS (medium) */ = this;
    unsigned long long result;  // src: GUESS (low) (reused for record type and new flags word)
    unsigned long long oldFlags;  // src: GUESS (medium) (flags word read from data+8)
    unsigned long long namePtr;  // src: GUESS (medium) (data+8 pointer with low 2 bits masked off)
    unsigned ipublic /* name src: FO4_PDB */;  // name was: flagValue (GUESS medium) (4-byte flag read from the file)
    char subrecordBuf[280];  // src: GUESS (medium) (scratch buffer for the subrecord string)
    // TESFile::GetCurrentSubRecordType; 'BNAM'
    if (TESFile_GetCurrentSubRecordType(file) == 0x4D414E42) {
        // TESFile::ReadData into the scratch buffer
        TESFile_ReadData((char*)file, subrecordBuf, 0x104u);
        // TESFile::NextChunk
        TESFile_NextChunk(file);
        namePtr = ((Struct_14044d5e0_this*)data)->unk08 & 0xFFFFFFFFFFFFFFFCull;
        BSFixedString_write(&namePtr, subrecordBuf);
        ((Struct_14044d5e0_this*)data)->unk08 = namePtr | (*(unsigned*)&((Struct_14044d5e0_this*)data)->unk08 & 3);
    }
    // TESFile::GetCurrentSubRecordType; 'PNAM'
    result = TESFile_GetCurrentSubRecordType(file);
    if ((unsigned)result == 0x4D414E50) {
        ipublic = 0;
        // TESFile::ReadData of the 4-byte flag
        TESFile_ReadData((char*)file, &ipublic, 4u);
        // Big-endian files store the flag byte-swapped.
        if (*(char*)&file->isBigEndian)
            ipublic = _byteswap_ulong(ipublic);
        // TESFile::NextChunk
        TESFile_NextChunk(file);
        oldFlags = ((Struct_14044d5e0_this*)data)->unk08;
        if (ipublic)
            result = oldFlags | 1;
        else
            result = oldFlags & 0xFFFFFFFFFFFFFFFEull;
        ((Struct_14044d5e0_this*)data)->unk08 = result;
    }
    return result;
}

// sub_14044ede0  name: BGSNamedPackageData<IAITarget>::`scalar deleting destructor'  // src: FO4_PDB (BGSNamedPackageData<IAITarget>::`scalar deleting destructor', vtable sim 0.69)
// sub_14044ede0: IAIWorldLocationHandle-style scalar dtor (vptr set, base cleanup at +0x10, optional sized free)
BGSNamedPackageData* BGSNamedPackageData::DeletingDtor_IAITarget(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14044ede0);
    // clear low bits of the +0x10 field before base cleanup
    ((Struct_14044ede0_this*)this)->unk10 &= ~3ULL;
    (*(void**)this) = BGSNamedPackageData_IAITarget_vftable;
    ((Struct_14044ede0_this*)this)->unk08 = BGSNamedPackageData_IAITarget_vftable_IPackageData;
    BSFixedString_Release((clib::BSFixedString*)(&((Struct_14044ede0_this*)this)->unk10));
    ((Struct_14044ede0_this*)this)->unk08 = IPackageData_vftable;
    (*(void**)this) = IAIWorldLocationHandle_vftable;
    // bit 0 of flags requests freeing the 0x18-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_14044f150  name: BGSNamedPackageData<IPackageDataAIWorldLocationHandle>::Compare  // src: LE_MAP (?Compare@?$BGSNamedPackageData@VIPackageDataAIWorldLocationHandle@@@@UBE_NPBVIPackageData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSNamedPackageData<IPackageDataAIWorldLocationHandle>::IsNotEqual)
// sub_14044f150: RTTI-checked compare of two 64-bit fields (true if cast fails or masked fields differ)
bool BGSNamedPackageData::Compare(void* apCompare /* name src: FO4_PDB */) {
    SKD_FN(14044f150);
    Struct_14044ec90_castResult* castResult = (Struct_14044ec90_castResult*)RTDynamicCast_a97da(apCompare, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IPackageDataAIWorldLocationHandle, 0);  // src: GUESS (medium)
    if (!castResult)
        return true;
    // Compare the 64-bit field at +0x10 of the cast result against self+8, ignoring the low two bits.
    unsigned long long diff = castResult->unk10 ^ *(unsigned long long*)(((char*)this) + 8);  // src: GUESS (medium)
    return (diff & 0xFFFFFFFFFFFFFFFCull) != 0;
}

// sub_14044f1b0  name: BGSNamedPackageData<IPackageDataAIWorldLocationHandle>::LoadPackage  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of IPackageData; the name our header has for it from CommonLib; LE: Load)
// sub_14044f1b0: reads BNAM/PNAM chunks from a2 and updates the flag bits at self+8.
unsigned long long BGSNamedPackageData::LoadPackage_IPackageDataAIWorldLocationHandle(TESFile* reader /* src: GUESS (high) */) {
    SKD_FN(14044f1b0);
    // `this` is the IPackageData sub-object at +0x8 (retail: BGSNamedPackageData's vtable for IPackageData, slot 0x2); the object is `outer`
    BGSNamedPackageData* outer = reinterpret_cast<BGSNamedPackageData*>(reinterpret_cast<char*>(this) - 0x8);
    BGSNamedPackageData* self = this;
    unsigned long long resultValue;  // src: GUESS (medium)
    unsigned long long flagBits;  // src: GUESS (medium)
    char chunkName[280];  // src: GUESS (medium)
    unsigned ipublic /* name src: FO4_PDB */;  // name was: pnamValue (GUESS medium)
    unsigned long long maskedFlags;  // src: GUESS (medium)
    // BNAM record: read the name chunk and merge it into the flag word.
    if (TESFile_GetCurrentSubRecordType(reader) == 0x4D414E42) {
        TESFile_ReadData((char*)reader, chunkName, 0x104);
        TESFile_NextChunk(reader);
        maskedFlags = ((Struct_14044ec90_outer*)outer)->unk10 & 0xFFFFFFFFFFFFFFFCULL;
        BSFixedString_write(&maskedFlags, chunkName);
        ((Struct_14044ec90_outer*)outer)->unk10 = maskedFlags | (*(unsigned*)&((Struct_14044ec90_outer*)outer)->unk10 & 3);
    }
    resultValue = TESFile_GetCurrentSubRecordType(reader);  // src: GUESS (low)
    // PNAM record: a 4-byte flag, byte-swapped when the file is big-endian.
    if ((unsigned)resultValue == 0x4D414E50) {
        ipublic = 0;
        TESFile_ReadData((char*)reader, &ipublic, 4);
        if (*(unsigned char*)&reader->isBigEndian)
            ipublic = _byteswap_ulong(ipublic);
        TESFile_NextChunk(reader);
        flagBits = ((Struct_14044ec90_outer*)outer)->unk10;
        if (ipublic)
            resultValue = flagBits | 1;
        else
            resultValue = flagBits & 0xFFFFFFFFFFFFFFFEULL;
        ((Struct_14044ec90_outer*)outer)->unk10 = resultValue;
    }
    return resultValue;  // src: GUESS (low)
}

// sub_14044f2a0  name: BGSNamedPackageData<IPackageDataAIWorldLocationHandle>::`scalar deleting destructor'  // src: FO4_PDB (BGSNamedPackageData<IPackageDataAIWorldLocationHandle>::`scalar deleting destructor', vtable sim 0.69)
// sub_14044f2a0: BGSNamedPackageData<IPackageDataAIWorldLocationHandle> ctor; optional delete (size 0x18) when flag bit0 set.
BGSNamedPackageData* BGSNamedPackageData::DeletingDtor_IPackageDataAIWorldLocationHandle(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044f2a0);
    // clear low tag bits of the BSFixedString at +0x10
    ((Struct_14044ec90_outer*)this)->unk10 &= 0xFFFFFFFFFFFFFFFCULL;
    ((void**)this)[0] = BGSNamedPackageData_IPackageDataAIWorldLocationHandle_vftable;
    ((void**)this)[1] = BGSNamedPackageData_IPackageDataAIWorldLocationHandle_vftable_IPackageData;
    // BSFixedString::Release on the member at +0x10
    BSFixedString_Release((clib::BSFixedString*)(&((Struct_14044ec90_outer*)this)->unk10));
    ((void**)this)[1] = IPackageData_vftable;
    ((void**)this)[0] = IAIWorldLocationHandle_vftable;
    // free the object (size 0x18) only when flag bit0 is set
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
