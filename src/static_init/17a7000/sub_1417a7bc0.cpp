// name: Setting_fPickRotationSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baf78 is the setting "fPickRotationSpeed:Interface")
// sub_1417a7bc0: store SettingT<INISettingCollection> vtable into DAT_1420baf78, call vfunc +0x10 on sub_14019d780() result, then sub_140fc2320 teardown at scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420baf78;
extern "C" char DAT_1417ee3f8[];

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420baf78)->Destroy(); }
};
}

extern "C" void sub_1417a7bc0() {
    DAT_1420baf78 = SettingT_INISettingCollection_vftable;
    TeardownGuard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420baf78);
}
