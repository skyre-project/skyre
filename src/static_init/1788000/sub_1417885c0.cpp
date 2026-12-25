// name: Setting_sTreeLODFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae718 is the setting "sTreeLODFade")
// sub_1417885c0: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on singleton, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae718;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ae718)->Destroy(); }
};
}

extern "C" void sub_1417885c0() {
    SettingGuard g;
    DAT_1420ae718 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae718);
}
