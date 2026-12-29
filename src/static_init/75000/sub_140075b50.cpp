// name: Setting_sNoJumpWarning_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac018 is the setting "sNoJumpWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac018[];
extern "C" void dtor_141782a30();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075b50() throw(...) {
    AddSetting<GameSettings>(sNoJumpWarning_Setting);
    crt_atexit(dtor_141782a30);
}
