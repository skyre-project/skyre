// name: Setting_fConcussionTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8b0 is the setting "fConcussionTimer")
// sub_141777090: set GameSettingCollection setting vtable global, call vfunc+0x10 on singleton, then Setting dtor on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab8b0;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141777090() {
    DAT_1420ab8b0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420ab8b0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab8b0);
}
