// name: Setting_sSoulLevelNameLesser_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b510 is the setting "sSoulLevelNameLesser")
// sub_141747b20: init SettingT<GameSettingCollection> global and register/cleanup via vfunc
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207b510[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141747b20(void) {
    try {
        *(void**)DAT_14207b510 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14207b510);
        ((Setting*)DAT_14207b510)->Destroy();
    } catch (...) {
        throw;
    }
}
