// name: Setting_fItemPointsMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac68 is the setting "fItemPointsMult")
// Init global GameSettingCollection setting: set vftable, vcall slot +0x10 on singleton, then dtor-cleanup via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aac68;

namespace {
struct Cleanup {
    ~Cleanup() { ((Setting*)&DAT_1420aac68)->Destroy(); }
};
}

extern "C" void sub_1417771d0() {
    Cleanup guard;
    DAT_1420aac68 = vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420aac68);
}
