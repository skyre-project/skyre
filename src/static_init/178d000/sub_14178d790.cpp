// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: medium) (sets a SettingT vtable on a global, gets INIPrefSettingCollection singleton, calls its virtual +0x10)
// sub_14178d790: static-init thunk, registers SettingT<INIPrefSettingCollection> global and tears it down via guard dtor
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420b3110;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b3110)->Destroy(); }
};
}

extern "C" void sub_14178d790() {
    SettingGuard g;
    DAT_1420b3110 = (void*)vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3110);
}
