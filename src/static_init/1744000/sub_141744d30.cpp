// name: Setting_sTimeMinutes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a210 is the setting "sTimeMinutes")
// Sets vtable of global GameSetting object, calls virtual init on the collection, then finalizes the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14207a210[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744d30(void) {
    try {
        *(char**)DAT_14207a210 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14207a210);
        ((Setting*)DAT_14207a210)->Destroy();
    } catch (...) {
        throw;
    }
}
