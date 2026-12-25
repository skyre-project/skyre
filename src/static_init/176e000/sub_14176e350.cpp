// name: Setting_fBribeBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a83b8 is the setting "fBribeBase")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a83b8;

namespace {
struct GlobalTeardown {
    ~GlobalTeardown() { ((Setting*)&DAT_1420a83b8)->Destroy(); }
};
}

extern "C" void sub_14176e350(void) {
    GlobalTeardown g;
    DAT_1420a83b8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_1420a83b8);
}
