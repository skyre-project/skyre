// name: Setting_sDeleteSuccessful_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac570 is the setting "sDeleteSuccessful")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac570[];
extern "C" void dtor_14177e2a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f720() throw(...) {
    AddSetting<GameSettings>(sDeleteSuccessful_Setting);
    atexit(dtor_14177e2a0);
}
