// name: Setting_fMusicFinaleCrossFadeTimeOut_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207e358 is the setting "fMusicFinaleCrossFadeTimeOut:Audio")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207e358;

// sub_14174a000: stores SettingT<INISettingCollection> vtable into global, calls getter, vfunc +0x10, then sub_140fc2320.
extern "C" void sub_14174a000() {
    try {
        DAT_14207e358 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207e358);
        ((Setting*)&DAT_14207e358)->Destroy();
    } catch (...) {
        throw;
    }
}
