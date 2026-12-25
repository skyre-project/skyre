// name: Setting_fAIActivateHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f9a8 is the setting "fAIActivateHeight")
// sub_14174f270: set vtable of global setting, call registrar vfunc +0x10, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f9a8;
namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}
extern "C" void sub_14174f270() {
    SettingGuard g = { (Setting*)&DAT_14209f9a8 };
    DAT_14209f9a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f9a8);
}
