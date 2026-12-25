// name: Setting_sVoiceVolume_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acba0 is the setting "sVoiceVolume")
// Stores vtable into DAT_1420acba0, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420acba0).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acba0;

extern "C" void sub_141788b60(void) {
    try {
        DAT_1420acba0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420acba0);
        ((Setting*)&DAT_1420acba0)->Destroy();
    } catch (...) {
        throw;
    }
}
