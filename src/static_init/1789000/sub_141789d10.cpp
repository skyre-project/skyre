// name: Setting_bLoadBackgroundFaceGen_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0728 is the setting "bLoadBackgroundFaceGen:BackgroundLoad")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b0728;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
namespace {
struct Guard {
    void** p;
    __forceinline ~Guard() { ((Setting*)p)->Destroy(); }
};
}
// sub_141789d10: install SettingT<INISettingCollection> vtable into global, register and release
extern "C" void sub_141789d10() {
    DAT_1420b0728 = (void*)SettingT_INISettingCollection_vftable;
    Guard g = { (void**)&DAT_1420b0728 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b0728);
}
