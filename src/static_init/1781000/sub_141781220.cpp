// name: Setting_sLevelProgress_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420addd0 is the setting "sLevelProgress")
// Static-init thunk: store vftable into global, call getter, vcall slot+0x10 with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420addd0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141781220(void) {
    try {
        DAT_1420addd0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420addd0);
        ((Setting*)&DAT_1420addd0)->Destroy();
    } catch (...) {
        throw;
    }
}
