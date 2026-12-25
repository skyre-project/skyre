// name: Setting_fPersBoastResp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8220 is the setting "fPersBoastResp")
// sub_141772270: static init of SettingT<GameSettingCollection> global; virtual reg call then dtor
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8220;

namespace {
struct SetGuard {
    ~SetGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a8220)); }
};
}

extern "C" void sub_141772270() {
    SetGuard g;
    DAT_1420a8220 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8220);
}
