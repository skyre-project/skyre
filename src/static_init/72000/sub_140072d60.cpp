// name: Setting_sInvalidPickpocket_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420accc0 is the setting "sInvalidPickpocket")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420accc0[];
extern "C" void dtor_141780960();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072d60() throw(...) {
    AddSetting<GameSettings>(sInvalidPickpocket_Setting);
    crt_atexit(dtor_141780960);
}
