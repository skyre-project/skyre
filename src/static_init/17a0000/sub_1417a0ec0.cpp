// name: Setting_fVATSLightLevelMax_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9530 is the setting "fVATSLightLevelMax:VATS")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b9530;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

// Stores SettingT<INISettingCollection> vtable into global, calls getter + virtual dispatch, then finalizer.
extern "C" void sub_1417a0ec0(void) {
    try {
        DAT_1420b9530 = (void*)desc_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b9530);
        ((Setting*)&DAT_1420b9530)->Destroy();
    } catch (...) {
        throw;
    }
}
