// name: Setting_bEnableFrontToBackPrepass_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d72c8 is the setting "bEnableFrontToBackPrepass:Display")
// sub_1417c2d40: init global INI setting vtable, call virtual on singleton, then release global via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d72c8;

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c2d40(void) {
    DAT_1420d72c8 = (void*)SettingT_INISettingCollection_vftable;
    Guard g{ (void*)&DAT_1420d72c8 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d72c8);
}
