// BGSPackageDataInt: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataInt.h
#include "types/BGSPackageDataInt.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418c4700[];
extern "C" char DAT_1418c5518[];

// sub_14044dae0  name: BGSPackageDataInt::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IPackageData; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
void BGSPackageDataInt::SaveGame(char* buf /* src: GUESS (medium) */) {
    SKD_FN(14044dae0);
    // writes the 4-byte value at offset 0x10 into the save buffer (no header member for it yet)
    ((void (*)(char*, const char*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(buf, (char*)&this->unk10[0], 4, 4, 0);
}

// sub_14044ec10  name: BGSPackageDataInt::`scalar deleting destructor'  // src: LE_MAP (??_GBGSPackageDataInt@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSPackageDataInt)
// sub_14044ec10: BGSNamedPackageData<IPackageData> ctor/dtor step; clears flag bits, resets vptr, optional delete(0x18).
BGSPackageDataInt* BGSPackageDataInt::DeletingDtor(unsigned int freeAfter /* src: GUESS (low) */) {
    SKD_FN(14044ec10);
    // clear the low two flag bits stored at +8
    this->nameAndFlags &= ~(unsigned long long)3;
    (*(void**)this) = BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release(&this->nameAndFlags);
    (*(void**)this) = IPackageData_vftable;
    if ((freeAfter & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
