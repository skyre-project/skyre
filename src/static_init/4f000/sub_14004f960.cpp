// name: Setting_fStagger2WeapMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6150 is the setting "fStagger2WeapMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6150[];
extern "C" void dtor_141769760();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f960() throw(...) {
    AddSetting<GameSettings>(fStagger2WeapMult_Setting);
    crt_atexit(dtor_141769760);
}
