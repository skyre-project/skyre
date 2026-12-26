// name: Setting_sNoProfileSelected_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac648 is the setting "sNoProfileSelected")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac648[];
extern "C" void dtor_141782bc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075d80() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac648);
    crt_atexit(dtor_141782bc0);
}
