// name: Setting_sTakeAll_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad500 is the setting "sTakeAll")
// sub_141788250: register SettingT<GameSettingCollection> global with the settings singleton, then finalize it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad500;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141788250(void) {
    try {
        DAT_1420ad500 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad500);
        ((Setting*)&DAT_1420ad500)->Destroy();
    } catch (...) {
        throw;
    }
}
