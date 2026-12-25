// name: Setting_fAcceptableErrorRatio_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4468 is the setting "fAcceptableErrorRatio:Pathfinding")
// sub_1417b6bf0: static-init thunk; registers vtable 0x1417ee3f8 into DAT_1420d4468, calls vfunc+0x10, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d4468;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d4468)->Destroy(); }
};
}

extern "C" void sub_1417b6bf0() {
    SettingGuard g;
    DAT_1420d4468 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d4468);
}
