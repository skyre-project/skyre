// name: Setting_fSecundaAngleFadeEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e688 is the setting "fSecundaAngleFadeEnd")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e688;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209e688)->Destroy(); }
};
}

extern "C" void sub_14174e890(void) {
    SettingGuard g;
    DAT_14209e688 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209e688);
}
