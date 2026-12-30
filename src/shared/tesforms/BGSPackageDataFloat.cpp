// BGSPackageDataFloat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataFloat.h
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSPackageDataFloat.h"
#include "global_names.h"  // global names
#include <stddef.h>
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int elementSize, int a5);  // 140639f00
extern "C" char DAT_1418c4700[];
extern "C" char DAT_1418c5518[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
struct BSString;
// only passed on; src: SHAPE
namespace {
// BGSPackageDataFloatView: the package parameter holding a float; src: SHAPE (BGSPackageDataBasicTemplate<float> value at 0x10)
struct BGSPackageDataFloatView {
    void* vtable;  // 00
    unsigned char _pad_08[0x8];
    float value;  // 10
};
static_assert(offsetof(BGSPackageDataFloatView, value) == 0x10, "BGSPackageDataFloatView layout");
}
extern "C" void FormatString_27190(BSString* text, const char* format, ...);
extern "C" const char DAT_141b59bf0[];

// sub_14044da60  name: BGSPackageDataFloat::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IPackageData; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
void BGSPackageDataFloat::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14044da60);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->unk10[0], 4, 4, 0);
}

// sub_14044e920  name: BGSPackageDataFloat::`scalar deleting destructor'  // src: LE_MAP (??_GBGSPackageDataFloat@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSPackageDataFloat)
// sub_14044e920: BGSNamedPackageData ctor (vptr swap, member base ctor at +8, optional sized free when flag bit0 set)
BGSPackageDataFloat* BGSPackageDataFloat::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(14044e920);
    // clear low two bits of unk08 before the base ctor runs
    this->nameAndFlags &= 0xFFFFFFFFFFFFFFFCULL;
    (*(void**)this) = BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release(&this->nameAndFlags);
    (*(void**)this) = IPackageData_vftable;
    // bit0 of flag: free the object with its size
    if (flag & 1)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x18);
    return this;
}

// sub_14044da30  name: BGSPackageDataFloat::GetDataAsString  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xa of IPackageData; the name our header has for it from CommonLib; LE: GetDescription)
// sub_14044da30: writes the package float parameter as text ("%f") into a string.
// Virtual (slot 10 of BGSPackageDataFloat, vtable 1418c48d0); used where package data is described as text (package dialogs / debug text).
void BGSPackageDataFloat::GetDataAsString(void* text__p, void* form) {
    SKD_FN(14044da30);
    const BGSPackageDataFloatView* self = (const BGSPackageDataFloatView*)this;
    BSString* text = (BSString*)text__p;
    FormatString_27190(text, str_F, (double)self->value);
}
