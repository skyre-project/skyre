// name: Setting_fCombatFlankingStalkTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2348 is the setting "fCombatFlankingStalkTimeMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420a2348;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2348)->Destroy(); }
};
}
extern "C" void sub_14175c330() {
    SettingGuard g;
    DAT_1420a2348 = (void*)desc_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a2348);
}
