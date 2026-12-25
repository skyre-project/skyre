// name: Setting_fUnsupportCastLength_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2598 is the setting "fUnsupportCastLength:HAVOK")
// Sets a global INI setting vtable pointer, dispatches +0x10 on the INI collection, then destroys the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d2598;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420d2598)->Destroy(); }
};
}

extern "C" void sub_1417b5190() {
    Guard g;
    DAT_1420d2598 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d2598);
}
