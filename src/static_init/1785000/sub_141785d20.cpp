// name: Setting_sRanksText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af078 is the setting "sRanksText")
// sub_141785d20: set global to vtable, virtual-call on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420af078;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af078)->Destroy(); }
};
}

extern "C" void sub_141785d20() {
    DAT_1420af078 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420af078);
}
