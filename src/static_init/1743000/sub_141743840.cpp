// name: Setting_bEnableLipLookup_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079f20 is the setting "bEnableLipLookup")
// sub_141743840: init global setting vtable slot, call getter, vcall +0x10 on it, then sub_140fc2320 on the slot
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079f20;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141743840(void) {
    try {
        DAT_142079f20 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079f20);
        ((Setting*)&DAT_142079f20)->Destroy();
    } catch (...) {
        throw;
    }
}
