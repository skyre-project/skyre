// name: Setting_iMapMarkerRevealDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8580 is the setting "iMapMarkerRevealDistance")
// Static-init thunk: set global Setting vtable, virtual-call singleton with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8580;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141776050(void) {
    try {
        DAT_1420a8580 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a8580);
        ((Setting*)&DAT_1420a8580)->Destroy();
    } catch (...) {
        throw;
    }
}
