// name: Setting_bOutputSaveGameScreenshot_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5510 is the setting "bOutputSaveGameScreenshot:SaveGame")
// sub_1417939b0: stores SettingT<INISettingCollection> vtable into DAT_1420b5510, calls virtual +0x10 on sub_14019d780() result, then cleans up via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5510;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Cleanup {
    ~Cleanup() { ((Setting*)&DAT_1420b5510)->Destroy(); }
};
}

extern "C" void sub_1417939b0() {
    Cleanup c;
    DAT_1420b5510 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5510);
}
