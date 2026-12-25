// name: Setting_fExplodeLimbRemovalDelayVATS_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c90 is the setting "fExplodeLimbRemovalDelayVATS")
// sub_141766a60: init global setting-object vptr, virtual-call singleton with it, then tear it down via guard dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6c90;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6c90)->Destroy(); }
};
}
extern "C" void sub_141766a60() {
    SettingGuard g;
    DAT_1420a6c90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6c90);
}
