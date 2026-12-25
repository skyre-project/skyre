// name: Setting_sMakeDefaults_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad248 is the setting "sMakeDefaults")
// Sets SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on the collection, then releases the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* DAT_1420ad248;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingRef {
    ~SettingRef() { ((Setting*)&DAT_1420ad248)->Destroy(); }
};
}

extern "C" void sub_141781950() {
    SettingRef r;
    DAT_1420ad248 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ad248);
}
