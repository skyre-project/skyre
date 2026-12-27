// SettingT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SettingT.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SettingT.cpp.
#include "types/SettingT.h"
#include "types/RegSettingCollection.h"
#include "global_names.h"  // global names
struct RegSettingCollection;
struct Setting {
    void** vt;
    char d[0x10];
};
extern "C" char DAT_14190f898[];
extern "C" RegSettingCollection* SettingT_RegSettingCollection_InitCollection(Setting* self) throw(...);  // 140662d80
extern "C" void Setting_dtor_c2320(Setting* self) throw(...);  // 140fc2320
extern "C" void operator_delete_sized(void* self, unsigned long long size) throw(...);  // 1415a743c

// sub_1406508a0  name: SettingT<RegSettingCollection>::`scalar deleting destructor'  // src: LE_MAP (??_G?$SettingT@VRegSettingCollection@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$SettingT@VRegSettingCollection@@)
// SettingT<RegSettingCollection> scalar deleting dtor (size 0x18 free when flag bit0 set).
// body: MUDCRAB (unmapped/support/Obj6508a0.cpp)
Setting* SettingT::DeletingDtor_RegSettingCollection(unsigned int flags) noexcept {
    SKD_FN(1406508a0);
    Setting* self = (Setting*)this;
    *(char**)self = SettingT_RegSettingCollection_vftable;
    RegSettingCollection* handler = SettingT_RegSettingCollection_InitCollection(self);  // src: GUESS (low) object returned by sub_140662d80, its slot 0x10 is called with self
    handler->RemoveSetting(self);
    Setting_dtor_c2320(self);
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;
}
