// name: Setting_fPelvisOffsetDamping_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1de0 is the setting "fPelvisOffsetDamping:FootIK")
// sub_1417b49c0: static-init thunk; set vtable global, register via vfunc +0x10, then teardown via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1de0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420d1de0)->Destroy(); }
};
}

extern "C" void sub_1417b49c0() {
    TeardownGuard g;
    DAT_1420d1de0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1de0);
}
