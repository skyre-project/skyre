// name: Setting_fStarsRotateXAxis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e880 is the setting "fStarsRotateXAxis")
// sub_14174ed50: init global GameSetting object (vtable store), register via getter vcall, then teardown call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209e880;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}
extern "C" void sub_14174ed50() {
    SettingGuard g = { (Setting*)&DAT_14209e880 };
    DAT_14209e880 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209e880);
}
