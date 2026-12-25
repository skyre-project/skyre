// name: Setting_bCalculateArmorMeshAndTextureFileCounts_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207af30 is the setting "bCalculateArmorMeshAndTextureFileCounts:General")
// sub_141746760: set INISettingCollection vftable on global, virtual-call on sub_14019d780() result, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207af30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207af30)->Destroy(); }
};
}

extern "C" void sub_141746760() {
    SettingGuard g;
    DAT_14207af30 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207af30);
}
