// name: Setting_bEnableAudioCache_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c30 is the setting "bEnableAudioCache:Audio")
// sub_141795010: init global INI setting vtable, dispatch via factory object, call sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b5c30[];

extern "C" void sub_141795010(void) {
    try {
        *(void**)DAT_1420b5c30 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420b5c30);
        ((Setting*)DAT_1420b5c30)->Destroy();
    } catch (...) {
        throw;
    }
}
