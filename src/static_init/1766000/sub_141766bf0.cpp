// name: Setting_fFleeDoneDistanceExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e38 is the setting "fFleeDoneDistanceExterior")
// sub_141766bf0: store vtable into DAT_1420a5e38, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5e38;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a5e38)->Destroy(); }
};
}

extern "C" void sub_141766bf0() {
    DAT_1420a5e38 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a5e38);
}
