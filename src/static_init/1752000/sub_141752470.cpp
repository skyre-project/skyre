// name: Setting_fDetectionViewCone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee20 is the setting "fDetectionViewCone")
// sub_141752470: init global setting vtable, dispatch vfunc+0x10 on sub_1401499e0() result, then tear down global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ee20;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_141752470(void)
{
    DAT_14209ee20 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_14209ee20 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209ee20);
}
