// name: Setting_fMagicBallMaximumDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b50 is the setting "fMagicBallMaximumDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076b50;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct StaticSettingDtor {
    ~StaticSettingDtor() { ((Setting*)&DAT_142076b50)->Destroy(); }
};
}

// Static-init thunk: installs SettingT<GameSettingCollection> vtable and registers the settings dtor.
extern "C" void sub_14173cab0()
{
    StaticSettingDtor g;
    DAT_142076b50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076b50);
}
