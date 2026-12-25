// name: Setting_fMinesBlinkSlow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a65e8 is the setting "fMinesBlinkSlow")
// sets global vptr to 0x1417e0360, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a65e8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a65e8)->Destroy(); }
};
}

extern "C" void sub_141768450(void) {
    Guard g;
    DAT_1420a65e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a65e8);
}
