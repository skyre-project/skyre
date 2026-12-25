// name: Setting_sSoulLevelNameGrand_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b5a0 is the setting "sSoulLevelNameGrand")
// Sets the GameSettingCollection vtable global, registers it via vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b5a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141747a80() {
    try {
        DAT_14207b5a0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207b5a0);
        ((Setting*)&DAT_14207b5a0)->Destroy();
    } catch (...) {
        throw;
    }
}
