// name: Setting_fLockPositionX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baff0 is the setting "fLockPositionX:Interface")
// sub_1417a7850: init DAT_1420baff0 as a SettingT<INISettingCollection>, call vslot+0x10 on sub_14019d780(), then destroy it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420baff0;

namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417a7850() {
    Setting_fLockPositionX_Interface = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { (void*)&Setting_fLockPositionX_Interface };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_fLockPositionX_Interface);
}
