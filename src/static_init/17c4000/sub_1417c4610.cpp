// name: Setting_bSAODownscaled_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8830 is the setting "bSAODownscaled:Display")
// sub_1417c4610: install INISettingCollection vtable into global setting, notify singleton, finalize setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8830;

namespace {
struct SettingFinalizer {
    void* pad;
    ~SettingFinalizer() { ((Setting*)&DAT_1420d8830)->Destroy(); }
};
}

extern "C" void sub_1417c4610(void) {
    DAT_1420d8830 = (void*)SettingT_INISettingCollection_vftable;
    {
        SettingFinalizer g;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8830);
    }
}
