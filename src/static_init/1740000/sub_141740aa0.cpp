// name: Setting_fAlignVeryGoodMinKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420780d8 is the setting "fAlignVeryGoodMinKarma")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420780d8;

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420780d8)->Destroy(); }
};
}

// Stores SettingT vftable into global, invokes vfunc+0x10 on the singleton, then tears the global down.
extern "C" void sub_141740aa0() {
    SetGuard g;
    DAT_1420780d8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420780d8);
}
