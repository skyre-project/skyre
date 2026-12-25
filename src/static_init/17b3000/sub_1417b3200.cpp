// name: Setting_fGamma_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0340 is the setting "fGamma:Display")
// sub_1417b3200: stores a vtable into global DAT_1420d0340, calls vfunc+0x10 on sub_1401b5310()'s result, then runs the global's dtor via a scope guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d0340;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420d0340)->Destroy(); }
};
}

extern "C" void sub_1417b3200() {
    Guard g;
    DAT_1420d0340 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    o->RemoveSetting((void*)&DAT_1420d0340);
}
