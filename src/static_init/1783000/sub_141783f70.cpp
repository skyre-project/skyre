// name: Setting_sPlayerSetMarkerName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420accf0 is the setting "sPlayerSetMarkerName")
// Stores GameSettingCollection setting vtable into global, calls vfunc+0x10 on singleton, then runs cleanup on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420accf0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420accf0)->Destroy(); }
};
}

extern "C" void sub_141783f70(void) {
    DAT_1420accf0 = vtbl_1417e0360;
    Guard g;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420accf0);
}
