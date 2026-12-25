// name: Setting_fDOFDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5358 is the setting "fDOFDistanceMult")
// sub_141765cf0: init GameSettingCollection setting global, call vfunc +0x10, then dtor it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a5358;
extern "C" char vtbl_1417e0360[];

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_141765cf0() {
    DAT_1420a5358 = (void*)vtbl_1417e0360;
    Guard g = { (Setting*)&DAT_1420a5358 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5358);
}
