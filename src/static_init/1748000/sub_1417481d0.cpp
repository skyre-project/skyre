// name: Setting_sDefaultLandDiffuseTexture_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b808 is the setting "sDefaultLandDiffuseTexture:Landscape")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b808;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207b808)->Destroy(); }
};
}
extern "C" void sub_1417481d0() {
    SettingGuard g;
    DAT_14207b808 = SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&DAT_14207b808);
}
