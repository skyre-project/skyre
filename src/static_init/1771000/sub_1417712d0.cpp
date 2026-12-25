// name: Setting_fMinDistanceUseHorse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8af0 is the setting "fMinDistanceUseHorse")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8af0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417712d0() {
    DAT_1420a8af0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420a8af0 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a8af0);
}
