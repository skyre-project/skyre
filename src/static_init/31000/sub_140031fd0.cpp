// name: Setting_iAlertAgressionMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fd38 is the setting "iAlertAgressionMin")
#include "types/SettingInit.h"
extern "C" char desc_14209fd38[];
extern "C" void dtor_141756ca0();
extern "C" int atexit(void (*)());

extern "C" void sub_140031fd0() throw(...) {
    AddSetting<GameSettings>(desc_14209fd38);
    atexit(dtor_141756ca0);
}
