// name: Setting_fJogInterpolationBetweenWalkAndRun_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a03e0 is the setting "fJogInterpolationBetweenWalkAndRun")
// sub_141753910: init static GameSettingCollection setting via singleton vcall, then cleanup (guard dtor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a03e0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a03e0)->Destroy(); }
};
}

extern "C" void sub_141753910(void) {
    SettingGuard g;
    DAT_1420a03e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a03e0);
}
