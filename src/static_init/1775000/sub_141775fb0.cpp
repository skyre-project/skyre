// name: Setting_iLowLevelNPCMaxLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8670 is the setting "iLowLevelNPCMaxLevel")
// sub_141775fb0: init GameSettingCollection setting global (vftable store, virtual dispatch, cleanup call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8670;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141775fb0(void) {
    try {
        DAT_1420a8670 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8670);
        ((Setting*)&DAT_1420a8670)->Destroy();
    } catch (...) {
        throw;
    }
}
