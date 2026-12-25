// name: Setting_iXPLevelKillNPCVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b24d8 is the setting "iXPLevelKillNPCVeryEasy")
// sub_14178c060: install SettingT<GameSettingCollection> vtable into DAT_1420b24d8, notify collection, finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420b24d8[];

extern "C" void sub_14178c060(void) {
    try {
        *(void**)DAT_1420b24d8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420b24d8);
        ((Setting*)DAT_1420b24d8)->Destroy();
    } catch (...) {
        throw;
    }
}
