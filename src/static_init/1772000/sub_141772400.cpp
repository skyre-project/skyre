// name: Setting_fPersBullyEner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8148 is the setting "fPersBullyEner")
// Sets GameSettingCollection setting global vptr, invokes vfunc+0x10 on singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8148;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141772400() {
    try {
        DAT_1420a8148 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove(&DAT_1420a8148);
        ((Setting*)&DAT_1420a8148)->Destroy();
    } catch (...) {
        throw;
    }
}
