// name: Setting_fStagger1WeapMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6138 is the setting "fStagger1WeapMult")
// sub_141769710: store SettingT<GameSettingCollection> vtable into global, call collection vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6138;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141769710(void) {
    try {
        DAT_1420a6138 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6138);
        ((Setting*)&DAT_1420a6138)->Destroy();
    } catch (...) {
        throw;
    }
}
