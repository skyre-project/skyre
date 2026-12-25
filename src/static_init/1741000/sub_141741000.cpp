// name: Setting_fSpecialLootMaxZoneLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078fe8 is the setting "fSpecialLootMaxZoneLevelMult")
// Static init thunk: set SettingT<GameSettingCollection> vtable, register setting via vfunc+0x10, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142078fe8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142078fe8)->Destroy(); }
};
}

extern "C" void sub_141741000() {
    SettingGuard g;
    DAT_142078fe8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142078fe8);
}
