// name: Setting_fIronSightsFOVTimeChange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6210 is the setting "fIronSightsFOVTimeChange")
// Stores SettingT<GameSettingCollection> vftable into global, registers it via singleton vcall, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6210;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141767af0(void) {
    try {
        DAT_1420a6210 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a6210);
        ((Setting*)&DAT_1420a6210)->Destroy();
    } catch (...) {
        throw;
    }
}
