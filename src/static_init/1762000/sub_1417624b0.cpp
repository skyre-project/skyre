// name: Setting_fAutoAimMaxDegrees3rdPerson_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5310 is the setting "fAutoAimMaxDegrees3rdPerson")
// sub_1417624b0: install SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then release the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5310;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417624b0(void) {
    SettingGuard g = { (void*)&DAT_1420a5310 };
    DAT_1420a5310 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420a5310);
}
