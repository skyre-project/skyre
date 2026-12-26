// name: Setting_fMoveEncumEffectNoWeapon_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa428 is the setting "fMoveEncumEffectNoWeapon")
#include "types/SettingInit.h"
extern "C" char g_1420aa428[];
extern "C" void dtor_141771410();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005bcf0() throw(...) {
    AddSetting<GameSettings>(g_1420aa428);
    atexit(dtor_141771410);
}
