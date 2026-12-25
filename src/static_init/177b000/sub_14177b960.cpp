// name: Setting_iHairColor13_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad140 is the setting "iHairColor13")
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad140;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177b960() {
    DAT_1420ad140 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420ad140 };
    void* v0 = GameSettingCollection_GetSingleton();
    void** obj = (void**)v0;
    ((GameSettingCollection*)v0)->Remove((void*)&DAT_1420ad140);  // class: GUESS (confidence: medium) (read, not recorded)
}
