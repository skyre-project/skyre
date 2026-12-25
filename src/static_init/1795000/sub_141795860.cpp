// name: Setting_fLODFadeOutActorMultCity_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f00 is the setting "fLODFadeOutActorMultCity:LOD")
// sub_141795860: init SettingT<INISettingCollection> global vtable, register via singleton vfunc +0x10 and sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5f00;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795860() {
    try {
        DAT_1420b5f00 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5f00);
        ((Setting*)&DAT_1420b5f00)->Destroy();
    } catch (...) {
        throw;
    }
}
