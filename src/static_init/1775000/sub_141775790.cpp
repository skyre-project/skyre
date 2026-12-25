// name: Setting_iClassPriest_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9930 is the setting "iClassPriest")
// sub_141775790: init global GameSettingCollection setting vtable slot, register via singleton vfunc +0x10, dtor the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9930;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingSlotGuard {
    Setting* p;
    ~SettingSlotGuard() { p->Destroy(); }
};
}

extern "C" void sub_141775790(void) {
    SettingSlotGuard g;
    DAT_1420a9930 = (void*)SettingT_GameSettingCollection_vftable;
    g.p = (Setting*)&DAT_1420a9930;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9930);
}
