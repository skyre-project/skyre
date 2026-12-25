// name: Setting_fStarsRotateDays_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e868 is the setting "fStarsRotateDays")
// sub_14174ed00: set SettingT<GameSettingCollection> vptr in global, virtual-call via singleton, then finalize setting
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e868;

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_14209e868)->Destroy(); }
};
}

extern "C" void sub_14174ed00() {
    SettingScope g;
    DAT_14209e868 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209e868);
}
