// name: Setting_bDisplayMissingContentDialogue_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b54f8 is the setting "bDisplayMissingContentDialogue:SaveGame")
// sub_141793960: set INISettingCollection vftable into global, invoke singleton vfunc+0x10, then release global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b54f8;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b54f8)->Destroy(); }
};
}
extern "C" void sub_141793960() {
    SettingGuard g;
    DAT_1420b54f8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b54f8);
}
