// name: Setting_bUseRotationBasedTransformUpdate_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4c98 is the setting "bUseRotationBasedTransformUpdate:Verlet")
// sub_141792970: init DAT_1420b4c98 with vtable, register via virtual +0x10, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4c98;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b4c98)->Destroy(); }
};
}

extern "C" void sub_141792970(void) {
    SettingGuard g;
    DAT_1420b4c98 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b4c98);
}
