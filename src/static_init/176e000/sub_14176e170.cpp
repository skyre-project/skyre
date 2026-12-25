// name: Setting_fBarterBuyMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c70 is the setting "fBarterBuyMin")
// sub_14176e170: init global setting vtable, virtual-dispatch on singleton with it, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8c70;

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14176e170() {
    Setting_fBarterBuyMin = vtbl_1417e0360;
    SettingGuard g = { (Setting*)&Setting_fBarterBuyMin };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&Setting_fBarterBuyMin);
}
