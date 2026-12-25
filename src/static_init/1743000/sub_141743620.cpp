// name: Setting_sVerletCape_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079d90 is the setting "sVerletCape")
// sub_141743620: init global SettingT<GameSettingCollection> vtable, virtual-call setting, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142079d90;

namespace {
struct SettingCleanup {
    Setting* s;
    ~SettingCleanup() { s->Destroy(); }
};
}

extern "C" void sub_141743620(void)
{
    DAT_142079d90 = (void*)SettingT_GameSettingCollection_vftable;
    SettingCleanup g = { (Setting*)&DAT_142079d90 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_142079d90);
}
