// name: Setting_fSnowSSSColorB_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b90 is the setting "fSnowSSSColorB:Display")
// sub_1417c51a0: set DAT_1420d8b90 to the SettingT vtable, call vfunc+0x10 on sub_14019d780(), then run the dtor via RAII guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8b90;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c51a0() {
    DAT_1420d8b90 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g{ (void**)&DAT_1420d8b90 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8b90);
}
