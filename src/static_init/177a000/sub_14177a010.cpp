// name: Setting_iGreaterSoulActorLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba48 is the setting "iGreaterSoulActorLevel")
// sub_14177a010: static-init thunk, sets GameSettingCollection setting global via vfunc+0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aba48;

extern "C" void sub_14177a010(void) {
    try {
        DAT_1420aba48 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420aba48);
        ((Setting*)&DAT_1420aba48)->Destroy();
    } catch (...) {
        throw;
    }
}
