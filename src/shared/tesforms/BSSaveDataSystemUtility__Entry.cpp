// BSSaveDataSystemUtility__Entry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSaveDataSystemUtility__Entry.h
#include "types/BSSaveDataSystemUtility__Entry.h"
extern "C" void* vtbl_141b51dd0[];

// sub_14159acc0  name: BSSaveDataSystemUtility::Entry::Entry  // src: GUESS (confidence: medium) (sets vtable 0x141b51dd0 then zeroes a run of fields; the vtable comment names the class)
// sub_14159acc0: constructor, vtbl 0x141b51dd0 (BSSaveDataSystemUtility::Entry); zeroes the arrays/fields
BSSaveDataSystemUtility__Entry* BSSaveDataSystemUtility__Entry::Entry() {
    SKD_FN(14159acc0);
    *(void***)this = vtbl_141b51dd0;
    this->fileNamePtr.data = 0;
    *(unsigned int*)&this->fileNamePtr.size = 0;
    this->unk120 = 0;
    this->unk128 = 0;
    this->locationName.data = 0;
    *(unsigned int*)&this->locationName.size = 0;
    this->playTimeText.data = 0;
    *(unsigned int*)&this->playTimeText.size = 0;
    this->characterName.data = 0;
    *(unsigned int*)&this->characterName.size = 0;
    this->headerData = 0;
    this->unk170 = 0;
    this->headerDataSize = 0;
    *(unsigned short*)&this->fileNameValid = 0;
    this->unk18A = 0;
    this->saveTypeName.data = 0;
    *(unsigned long long*)&this->saveNumber = 1;
    this->saveType = 3;
    return this;
}
