// name: Setting_sOr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef40 is the setting "sOr")
// Sets DAT_1420aef40 to a SettingT vtable, calls a virtual on the getter result, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aef40;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aef40)->Destroy(); }
};
}
extern "C" void sub_141783980() {
    SettingGuard g;
    DAT_1420aef40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aef40);
}
