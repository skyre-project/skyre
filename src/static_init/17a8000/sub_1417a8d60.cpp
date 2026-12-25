// name: Setting_fUILogoModel_ThumbstickToRotateSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb548 is the setting "fUILogoModel_ThumbstickToRotateSpeed:Interface")
// sub_1417a8d60: sets the INISettingCollection vtable into a global, invokes a virtual on the singleton with it, then tears it down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb548;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bb548)->Destroy(); }
};
}

extern "C" void sub_1417a8d60(void) {
    SettingGuard g;
    DAT_1420bb548 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&DAT_1420bb548);
}
