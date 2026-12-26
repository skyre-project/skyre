// name: Setting_fAIPowerAttackRecoilBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5268 is the setting "fAIPowerAttackRecoilBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a5268[];
extern "C" void dtor_141761ba0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043360() throw(...) {
    AddSetting<GameSettings>(desc_1420a5268);
    atexit(dtor_141761ba0);
}
