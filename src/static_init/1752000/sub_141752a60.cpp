// name: Setting_fFavorCostStealContainerCrime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f588 is the setting "fFavorCostStealContainerCrime")
// sub_141752a60: install SettingT<GameSettingCollection> vtable into global, call virtual on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f588;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141752a60(void) {
    try {
        DAT_14209f588 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_14209f588);
        ((Setting*)&DAT_14209f588)->Destroy();
    } catch (...) {
        throw;
    }
}
