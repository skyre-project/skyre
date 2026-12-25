// name: Setting_bCompensateUnstableFrameTime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5828 is the setting "bCompensateUnstableFrameTime:Display")
// sub_141794de0: init global SettingT vtable slot, call singleton vfunc +0x10 with it, then release it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5828;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_141794de0() {
    SettingGuard g = { (void**)&DAT_1420b5828 };
    DAT_1420b5828 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b5828);
}
