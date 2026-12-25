// name: Setting_sKinectAllyTooFarToTrade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa08 is the setting "sKinectAllyTooFarToTrade")
// Registers the static GameSettingCollection setting at DAT_1420afa08, then runs its destructor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420afa08;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420afa08)->Destroy(); }
};
}

extern "C" void sub_141780cd0() {
    DAT_1420afa08 = vtbl_1417e0360;
    SettingGuard g;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_1420afa08);
}
