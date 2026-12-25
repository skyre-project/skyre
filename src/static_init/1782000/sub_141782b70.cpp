// name: Setting_sNoPickPocketAgain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af768 is the setting "sNoPickPocketAgain")
// sub_141782b70: set SettingT vtable on global, virtual-call singleton with it, destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af768;

extern "C" void sub_141782b70(void) {
    try {
        DAT_1420af768 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420af768);
        ((Setting*)&DAT_1420af768)->Destroy();
    } catch (...) {
        throw;
    }
}
