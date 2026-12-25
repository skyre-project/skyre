// name: Setting_sFileTypeGame_Voice_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209cd50 is the setting "sFileTypeGame:Voice")
// sub_14174cce0: stores SettingT<INISettingCollection> vtable into global, calls vfunc+0x10 on sub_14019d780() result, then cleans up via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209cd50;

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_14209cd50)->Destroy(); }
};
}

extern "C" void sub_14174cce0() {
    CleanupGuard g;
    DAT_14209cd50 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209cd50);
}
