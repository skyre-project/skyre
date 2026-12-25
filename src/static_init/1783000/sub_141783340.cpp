// name: Setting_sNoWaitWarnToLeave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af2e8 is the setting "sNoWaitWarnToLeave")
// sub_141783340: init GameSettingCollection setting global, dispatch via getter vtable slot 2, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af2e8;

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141783340() {
    DAT_1420af2e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g((void*)&DAT_1420af2e8);
    obj->Remove((void*)&DAT_1420af2e8);
}
