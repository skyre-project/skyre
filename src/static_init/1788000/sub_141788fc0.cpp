// name: Setting_sYour_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd60 is the setting "sYour")
// Stores SettingT<GameSettingCollection> vtable into global, dispatches vfunc +0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abd60;

extern "C" void sub_141788fc0(void) {
    try {
        DAT_1420abd60 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420abd60);
        ((Setting*)&DAT_1420abd60)->Destroy();
    } catch (...) {
        throw;
    }
}
