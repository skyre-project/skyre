// name: Setting_fDoorMarkerDisplayHeight_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bace0 is the setting "fDoorMarkerDisplayHeight:Interface")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420bace0;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bace0)->Destroy(); }
};
}

extern "C" void sub_1417a67e0(void) {
    SettingGuard g;
    DAT_1420bace0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420bace0);
}
