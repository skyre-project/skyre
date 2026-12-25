// name: Setting_fAIBestHeadTrackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff30 is the setting "fAIBestHeadTrackDistance")
// sub_14174f450: set global vtable ptr, call singleton virtual(+0x10) with &global, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209ff30;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_14209ff30)->Destroy(); }
};
}

extern "C" void sub_14174f450() {
    Guard g;
    DAT_14209ff30 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_14209ff30);
}
