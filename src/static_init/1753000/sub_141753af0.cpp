// name: Setting_fLightRecalcTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed00 is the setting "fLightRecalcTimer")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ed00;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209ed00)->Destroy(); }
};
}

// Registers the GameSettingCollection vtable on the global setting and dispatches a virtual call on the singleton.
extern "C" void sub_141753af0() {
    SettingGuard g;
    DAT_14209ed00 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209ed00);
}
