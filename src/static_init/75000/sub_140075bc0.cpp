// name: Setting_sNoKeyDropWarning_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af570 is the setting "sNoKeyDropWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af570[];
extern "C" void dtor_141782a80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075bc0() throw(...) {
    AddSetting<GameSettings>(sNoKeyDropWarning_Setting);
    crt_atexit(dtor_141782a80);
}
