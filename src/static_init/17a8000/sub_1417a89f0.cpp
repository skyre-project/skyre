// name: Setting_fUIAltLogoModel_TranslateX_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb488 is the setting "fUIAltLogoModel_TranslateX_G:Interface")
// sub_1417a89f0: store SettingT<INISettingCollection> vtable into DAT_1420bb488, virtual-call singleton with it, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bb488;

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420bb488)->Destroy(); }
};
}

extern "C" void sub_1417a89f0() {
    CleanupGuard g;
    DAT_1420bb488 = (void*)vtbl_1417ee3f8;
    INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    r->RemoveSetting(&DAT_1420bb488);
}
