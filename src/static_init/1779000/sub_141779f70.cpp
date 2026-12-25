// name: Setting_iCommonSoulActorLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba30 is the setting "iCommonSoulActorLevel")
// sub_141779f70: init GameSettingCollection setting global, virtual dispatch, then finalize
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420aba30[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141779f70(void) {
    try {
        *(void**)DAT_1420aba30 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        r->Remove((void*)DAT_1420aba30);
        ((Setting*)DAT_1420aba30)->Destroy();
    } catch (...) {
        throw;
    }
}
