// name: Setting_sRetryText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b61e8 is the setting "sRetryText")
// Static init: set DAT_1420b61e8 to SettingT<GameSettingCollection> vftable, dispatch via sub_1401499e0, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b61e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141796220(void) {
    try {
        DAT_1420b61e8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b61e8);
        ((Setting*)&DAT_1420b61e8)->Destroy();
    } catch (...) {
        throw;
    }
}
