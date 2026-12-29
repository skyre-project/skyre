// name: Setting_sNewSave_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae460 is the setting "sNewSave")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae460[];
extern "C" void dtor_141782440();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075300() throw(...) {
    AddSetting<GameSettings>(sNewSave_Setting);
    crt_atexit(dtor_141782440);
}
