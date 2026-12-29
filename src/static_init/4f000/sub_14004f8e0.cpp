// name: Setting_fStagger1WeapMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6138 is the setting "fStagger1WeapMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6138[];
extern "C" void dtor_141769710();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f8e0() throw(...) {
    AddSetting<GameSettings>(fStagger1WeapMult_Setting);
    crt_atexit(dtor_141769710);
}
