// name: Setting_fTrainingMultCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa368 is the setting "fTrainingMultCost")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420aa368[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420aa368)->Destroy(); }
};
}

extern "C" void sub_141774ac0() {
    SettingGuard g;
    *(void**)DAT_1420aa368 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aa368);
}
