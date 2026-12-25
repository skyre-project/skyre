// name: Setting_sNoSpareParts_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad488 is the setting "sNoSpareParts")
// Sets DAT_1420ad488 to the GameSettingCollection setting vtable, calls a vfunc on sub_1401499e0() result, then tears down the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad488;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ad488)->Destroy(); }
};
}

extern "C" void sub_141783070(void) {
    SettingGuard g;
    DAT_1420ad488 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad488);
}
