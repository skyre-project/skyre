// name: Setting_fPersuasionBaseValueShape_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8490 is the setting "fPersuasionBaseValueShape")
// Stores the SettingT<GameSettingCollection> vftable into a global, calls a virtual slot +0x10 on the settings singleton, then releases the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8490;

namespace {
struct SetGuard {
    Setting* p;
    ~SetGuard() { p->Destroy(); }
};
}

extern "C" void sub_141772ae0() {
    DAT_1420a8490 = SettingT_GameSettingCollection_vftable;
    SetGuard g{ (Setting*)&DAT_1420a8490 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8490);
}
