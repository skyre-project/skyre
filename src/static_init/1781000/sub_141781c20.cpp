// name: Setting_sMenuDisplayNoSaves_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac2d0 is the setting "sMenuDisplayNoSaves")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual init on singleton, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac2d0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ac2d0)->Destroy(); }
};
}

extern "C" void sub_141781c20() {
    SettingGuard g;
    DAT_1420ac2d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ac2d0);
}
