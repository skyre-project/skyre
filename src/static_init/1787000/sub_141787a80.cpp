// name: Setting_sSoulGemTooSmall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acbd0 is the setting "sSoulGemTooSmall")
// sub_141787a80: set global SettingT<GameSettingCollection> vptr, call vfunc+0x10 on sub_1401499e0() result, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acbd0;

namespace {
struct SettingFinalizer {
    ~SettingFinalizer() { ((Setting*)&DAT_1420acbd0)->Destroy(); }
};
}

extern "C" void sub_141787a80() {
    SettingFinalizer fin;
    DAT_1420acbd0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420acbd0);
}
