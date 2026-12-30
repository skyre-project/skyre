// BGSPackageDataBool: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataBool.h
#include "types/BGSPackageDataBool.h"
#include "types/TESFile.h"
#include "types/BGSNamedPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include <stddef.h>

namespace {
// Struct_14044d7e0_castObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044d7e0_castObj {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14044d7e0_castObj) == 0x10, "Struct_14044d7e0_castObj layout");
}

namespace {
// Struct_14044d840_otherData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044d840_otherData {
    unsigned char _pad_0[0x8];
    unsigned long long nameAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044d840_otherData) == 0x10, "Struct_14044d840_otherData layout");
}

extern "C" void* RTDynamicCast_a97da(void* p, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420ee670[];
extern "C" char DAT_1420ee698[];
extern "C" char DAT_1420ed808[];
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, const void* src, unsigned n, unsigned elementSize, unsigned a5);  // 140639f00
extern "C" char DAT_1418c4700[];
extern "C" char DAT_1418c5518[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c
struct BSString;
// only passed on; src: SHAPE
namespace {
// BGSPackageDataBoolView: the package parameter holding a bool as bit 1 of a byte; src: SHAPE
struct BGSPackageDataBoolView {
    void* vtable;                       // 00
    unsigned char flags;                // 08
};
static_assert(offsetof(BGSPackageDataBoolView, flags) == 0x08, "BGSPackageDataBoolView layout");
const unsigned char kValueBit = 0x2;
}
extern "C" bool BSString_Set_0d710(BSString* text, const char* source, unsigned int reserve);
extern "C" const char DAT_141839840[];
extern "C" const char DAT_141839848[];

// sub_14044d7e0  name: BGSPackageDataBool::Copy  // src: LE_MAP (?Copy@BGSPackageDataBool@@UAEXPBVIPackageData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataBool::Assign)
// sub_14044d7e0: dynamic_cast a2 to BGSPackageDataBool; mirror its flag bit into a1->+8 bit 1.
unsigned long long BGSPackageDataBool::Copy(BGSPackageDataBool* apSource /* name src: FO4_PDB */) {
    SKD_FN(14044d7e0);
    // RTTI cast of the source; NULL means it is not the expected type and nothing is mirrored.
    Struct_14044d7e0_castObj* castObj = (Struct_14044d7e0_castObj*)RTDynamicCast_a97da(apSource, 0, IPackageData_TypeDescriptor, BGSPackageDataBool_TypeDescriptor, 0);  // src: GUESS (medium)
    unsigned long long prevFlags = 0;  // src: GUESS (medium) (value of this+8 before the mirror, returned to caller)
    if (castObj) {
        unsigned char srcFlags = castObj->flags;  // src: GUESS (medium)
        prevFlags = (unsigned long long)this->nameAndValue.data & 0xFFFFFFFFFFFFFFFDULL;
        unsigned long long newFlags = (unsigned long long)this->nameAndValue.data | 2ULL;  // src: GUESS (medium)
        if ((srcFlags & 2) == 0)
            newFlags = (unsigned long long)this->nameAndValue.data & 0xFFFFFFFFFFFFFFFDULL;
        *(unsigned long long*)&this->nameAndValue.data = newFlags;
    }
    return prevFlags;  // src: GUESS (low)
}

// sub_14044d840  name: BGSPackageDataBool::Compare  // src: LE_MAP (?Compare@BGSPackageDataBool@@UBE_NPBVIPackageData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataBool::IsNotEqual)
// sub_14044d840: package-data equality predicate (RTTI casts on other, compares flag fields with this)
bool BGSPackageDataBool::Compare(BGSPackageDataBool* apCompare /* name src: FO4_PDB */) {
    SKD_FN(14044d840);
    // RTTI-cast other to the package-data class before comparing flags
    Struct_14044d840_otherData* otherData = (Struct_14044d840_otherData*)RTDynamicCast_a97da(apCompare, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IPackageData, 0);  // src: GUESS (low)
    if (otherData) {
        if (((((unsigned long long)this->nameAndValue.data) ^ otherData->nameAndFlags) & 0xFFFFFFFFFFFFFFFCull) == 0) {
            Struct_14044d7e0_castObj* otherFlag = (Struct_14044d7e0_castObj*)RTDynamicCast_a97da(apCompare, 0, IPackageData_TypeDescriptor, BGSPackageDataBool_TypeDescriptor, 0);  // src: GUESS (low)
            if (otherFlag) {
                if ((((*(unsigned char*)&this->nameAndValue.data >> 1) ^ (otherFlag->flags >> 1)) & 1) == 0)
                    return false;
            }
        }
    }
    return true;
}

// sub_14044d8e0  name: BGSPackageDataBool::Load  // src: LE_MAP (?Load@BGSPackageDataBool@@UAEXPAVTESFile@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataBool::LoadPackage)
// sub_14044d8e0: conditional flag update on a1+8 after a magic-check on a2 (MCNA tag)
long long BGSPackageDataBool::Load(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(14044d8e0);
    this->LoadPackage_IPackageData(file);
    // Subrecord type is compared against the 'MCNA' tag before the flag update.
    unsigned long long resultBits = file->GetCurrentSubRecordType();  // src: GUESS (low)
    if ((unsigned)resultBits == 0x4D414E43) {
        char dataStruct /* name src: FO4_PDB */ = 0;  // name was: readFlag (GUESS medium)
        file->ReadData(&dataStruct, 1u);
        file->NextChunk();
        unsigned long long oldFlags = (unsigned long long)this->nameAndValue.data;  // src: GUESS (medium)
        unsigned long long newFlags = oldFlags & ~2ULL;  // src: GUESS (medium)
        resultBits = oldFlags | 2;
        if (dataStruct)
            newFlags = resultBits;
        *(unsigned long long*)&this->nameAndValue.data = newFlags;
    }
    return resultBits;
}

// sub_14044d980  name: BGSPackageDataBool::SaveGame  // src: LE_MAP (?SaveGame@BGSPackageDataBool@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x7 of BGSPackageDataBool)
// Writes ((data >> 1) & 1) as one byte to the save buffer.
void BGSPackageDataBool::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14044d980);
    unsigned char flag = (*(unsigned char*)&this->nameAndValue.data >> 1) & 1;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1, 1, 0);
}

// sub_14044d9c0  name: BGSPackageDataBool::LoadGame  // src: LE_MAP (?LoadGame@BGSPackageDataBool@@UAEXPAVBGSLoadFormBuffer@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataBool::LoadBuffer)
// sub_14044d9c0: passes bit1 of byte [a1+8] via stack bool to sub_140637e70, then sets/clears bit1 of qword [a1+8].
unsigned long long BGSPackageDataBool::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(14044d9c0);
    // bit1 of the flags qword at +8 is read as a bool, passed through the loader, then written back
    bool flag = ((unsigned char)*((char*)&this->nameAndValue)) >> 1 & 1;  // src: GUESS (medium)
    buffer->LoadDataEndian(&flag, 1);
    unsigned long long flags = (unsigned long long)this->nameAndValue.data;  // src: GUESS (medium)
    unsigned long long newFlags;  // src: GUESS (medium)
    if (flag)
        newFlags = flags | 2ULL;
    else
        newFlags = flags & ~2ULL;
    *(unsigned long long*)&this->nameAndValue.data = newFlags;
    return newFlags;  // src: GUESS (low)
}

// sub_14044e660  name: BGSPackageDataBool::~BGSPackageDataBool  // src: COMMONLIB (vtable slot 0x0: ~BGSPackageDataBool() override)
BGSPackageDataBool* BGSPackageDataBool::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14044e660);
    *(unsigned long long*)(&this->nameAndValue) &= 0xFFFFFFFFFFFFFFFCULL;
    (*(void**)this) = BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release(&this->nameAndValue);
    (*(void**)this) = IPackageData_vftable;
    // bit 0 of the flag requests the 0x10-byte deallocation
    if ((freeFlag & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x10);
    return this;
}

// sub_14044d7b0  name: BGSPackageDataBool::GetDataAsString  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xa of IPackageData; the name our header has for it from CommonLib; LE: GetDescription)
// sub_14044d7b0: sets a string to "True" or "False" from bit 1 of the package bool parameter's flags.
// Virtual (slot 10 of BGSPackageDataBool, vtable 1418c4770); used where package data is described as text (package dialogs / debug text).
void BGSPackageDataBool::GetDataAsString_14044d7b0(void* text__p, void* form) {
    SKD_FN(14044d7b0);
    const BGSPackageDataBoolView* self = (const BGSPackageDataBoolView*)this;
    BSString* text = (BSString*)text__p;
    BSString_Set_0d710(text, (self->flags & kValueBit) ? str_True : str_False, 0);
}
