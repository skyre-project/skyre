// name: Setting_fMusicFinaleCrossFadeTimeIn_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207e340 is the setting "fMusicFinaleCrossFadeTimeIn:Audio")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207e340;
// Stores SettingT<INISettingCollection> vtable into global, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
extern "C" void sub_141749fb0(void) {
    try {
        DAT_14207e340 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207e340);
        ((Setting*)&DAT_14207e340)->Destroy();
    } catch (...) {
        throw;
    }
}
