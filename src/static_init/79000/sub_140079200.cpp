// name: Setting_sRSMFace_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae238 is the setting "sRSMFace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae238[];
extern "C" void dtor_141785140();
extern "C" int atexit(void (*)());

extern "C" void sub_140079200() throw(...) {
    AddSetting<GameSettings>(sRSMFace_Setting);
    atexit(dtor_141785140);
}
