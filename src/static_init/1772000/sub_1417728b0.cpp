// name: Setting_fPersuasionAccuracyMaxSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9030 is the setting "fPersuasionAccuracyMaxSelect")
// Sets DAT_1420a9030 to the SettingT<GameSettingCollection> vftable, calls a virtual on the collection singleton, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9030;

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420a9030)->Destroy(); }
};
}

extern "C" void sub_1417728b0() {
    SetGuard g;
    DAT_1420a9030 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a9030);
}
