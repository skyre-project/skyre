// name: Setting_fMagicDualCastingCostBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abbc8 is the setting "fMagicDualCastingCostBase")
// sub_141777c20: set global settings vtable ptr, virtual-call registration on settings collection, then teardown via RAII guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abbc8;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141777c20() {
    DAT_1420abbc8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420abbc8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420abbc8);
}
