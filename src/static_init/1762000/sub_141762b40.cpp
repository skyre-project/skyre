// name: Setting_fBloodSplatterCountRandomMargin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e70 is the setting "fBloodSplatterCountRandomMargin")
// Stores a SettingT<GameSettingCollection> vftable into a global setting, calls a virtual on the collection, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6e70;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6e70)->Destroy(); }
};
}

extern "C" void sub_141762b40(void) {
    SettingGuard g;
    DAT_1420a6e70 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a6e70);
}
