// name: Setting_fGlobalContrastBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7cd0 is the setting "fGlobalContrastBoost:Display")
// sub_1417c3990: init global settings-object vptr, call vfunc(+0x10) on sub_14019d780 result, then sub_140fc2320 teardown
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7cd0;

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420d7cd0)->Destroy(); }
};
}

extern "C" void sub_1417c3990() {
    DAT_1420d7cd0 = (void*)SettingT_INISettingCollection_vftable;
    TeardownGuard g;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&DAT_1420d7cd0);
}
