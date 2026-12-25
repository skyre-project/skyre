// name: Setting_fPersAdmireEner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7fc8 is the setting "fPersAdmireEner")
// Sets the GameSettingCollection setting global's vptr, dispatches vfunc+0x10 on the singleton, then finalises the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7fc8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141771f00(void) {
    try {
        DAT_1420a7fc8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a7fc8);
        ((Setting*)&DAT_1420a7fc8)->Destroy();
    } catch (...) {
        throw;
    }
}
