// name: Setting_sRSMPaint_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf80 is the setting "sRSMPaint")
// sub_141785960: store SettingT<GameSettingCollection> vtable into global setting, register it via virtual call, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420adf80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    Setting* p;
    ~SetGuard() { p->Destroy(); }
};
}

extern "C" void sub_141785960() {
    SetGuard g = { (Setting*)&Setting_sRSMPaint };
    Setting_sRSMPaint = (void*)desc_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&Setting_sRSMPaint);
}
