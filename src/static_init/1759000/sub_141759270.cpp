// name: Setting_fCombatAttackAnticipatedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1808 is the setting "fCombatAttackAnticipatedDistanceMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a1808[];
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
// SettingT<GameSettingCollection> registration: set vtable on global, register with collection, release.
extern "C" void sub_141759270() {
    SettingGuard g{DAT_1420a1808};
    *(void**)DAT_1420a1808 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420a1808);
}
