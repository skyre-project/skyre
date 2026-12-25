// name: Setting_sNext_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abce8 is the setting "sNext")
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
struct Setting;
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
struct SetGuard {
    Setting* p;
    ~SetGuard() { Setting_dtor_c2320(p); }
};
}
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abce8;

// sub_141782490: init global setting vftable, call collection virtual +0x10, then release global setting.
extern "C" void sub_141782490() {
    DAT_1420abce8 = SettingT_GameSettingCollection_vftable;
    SetGuard g{ (Setting*)&DAT_1420abce8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abce8);
}
