// name: Setting_fIBLFLightsBurn_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8538 is the setting "fIBLFLightsBurn:Display")
// sub_1417c3fd0: store SettingT<INISettingCollection> vtable into global, call getter, vcall +0x10, call finalizer.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8538;

namespace {
struct Guard { ~Guard() {} };
}

extern "C" void sub_1417c3fd0() {
    DAT_1420d8538 = (void*)SettingT_INISettingCollection_vftable;
    Guard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8538);
    ((Setting*)&DAT_1420d8538)->Destroy();
}
