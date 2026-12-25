// name: Setting_bUse64bitsHDRRenderTarget_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7378 is the setting "bUse64bitsHDRRenderTarget:Display")
// sub_1417c3520: set INI pref settings vtable into global, dispatch vcall at +0x10, then teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d7378;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d7378)->Destroy(); }
};
}

extern "C" void sub_1417c3520() {
    SettingGuard g;
    DAT_1420d7378 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7378);
}
