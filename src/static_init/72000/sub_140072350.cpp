// name: Setting_sHairColor4_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acee8 is the setting "sHairColor4")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acee8[];
extern "C" void dtor_141780230();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072350() throw(...) {
    AddSetting<GameSettings>(sHairColor4_Setting);
    crt_atexit(dtor_141780230);
}
