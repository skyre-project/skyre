// name: Setting_iPerkBlockStaggerChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6828 is the setting "iPerkBlockStaggerChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6828[];
extern "C" void dtor_14176d4a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055910() throw(...) {
    AddSetting<GameSettings>(iPerkBlockStaggerChance_Setting);
    crt_atexit(dtor_14176d4a0);
}
