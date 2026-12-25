// name: Setting_fSecundaAngleFadeStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e670 is the setting "fSecundaAngleFadeStart")
// sub_14174e8e0: set SettingT<GameSettingCollection> vftable into global, call getter, vcall slot +0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e670;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_14209e670)->Destroy(); }
};
}

extern "C" void sub_14174e8e0() {
    DAT_14209e670 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209e670);
}
