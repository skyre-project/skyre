// name: Setting_bShowCompass_Interface_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bac50 is the setting "bShowCompass:Interface")
// Static init: stores SettingT<INIPrefSettingCollection> vtable into DAT_1420bac50, calls getter + vfunc+0x10, then dtor-like sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420bac50;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bac50)->Destroy(); }
};
}

extern "C" void sub_1417a6740() {
    SettingGuard g;
    DAT_1420bac50 = (void*)vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bac50);
}
