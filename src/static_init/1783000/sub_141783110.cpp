// name: Setting_sNoTalkUnConscious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af738 is the setting "sNoTalkUnConscious")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420af738;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_141783110() {
    try {
        DAT_1420af738 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420af738);
        ((Setting*)&DAT_1420af738)->Destroy();
    } catch (...) {
        throw;
    }
}
