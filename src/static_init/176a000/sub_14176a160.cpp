// name: Setting_fUnarmedNPCDPSMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7878 is the setting "fUnarmedNPCDPSMult")
// sub_14176a160: install SettingT<GameSettingCollection> vtable in global, call vfunc+0x10 on sub_1401499e0() result, release global via sub_140fc2320.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7878;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a7878)); }
};
}

extern "C" void sub_14176a160() {
    SettingGuard g;
    DAT_1420a7878 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a7878);
}
