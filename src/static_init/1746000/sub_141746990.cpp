// name: Setting_iArmorWeightShield_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b030 is the setting "iArmorWeightShield")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b030;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207b030)->Destroy(); }
};
}

// Static init of SettingT<GameSettingCollection> global: set vptr, register with collection, teardown on exit.
extern "C" void sub_141746990() {
    SettingGuard g;
    DAT_14207b030 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14207b030);
}
