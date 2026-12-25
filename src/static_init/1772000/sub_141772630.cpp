// name: Setting_fPersJokeConf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8070 is the setting "fPersJokeConf")
// sub_141772630: init global GameSettingCollection setting via vfunc+0x10, then dtor it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a8070[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a8070)->Destroy(); }
};
}

extern "C" void sub_141772630() {
    SettingGuard g;
    *(void**)DAT_1420a8070 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a8070);
}
