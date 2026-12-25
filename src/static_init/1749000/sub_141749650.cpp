// name: Setting_iCalcLevelAdjustUp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bcd8 is the setting "iCalcLevelAdjustUp")
// Static-init thunk: set GameSettingCollection vftable into global, register via vcall, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207bcd8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_141749650() {
    DAT_14207bcd8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_14207bcd8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14207bcd8);
}
