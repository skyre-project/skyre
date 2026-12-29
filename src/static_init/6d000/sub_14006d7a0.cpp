// name: Setting_sCanNotTrainAnymore_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae760 is the setting "sCanNotTrainAnymore")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae760[];
extern "C" void dtor_14177cc20();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d7a0() throw(...) {
    AddSetting<GameSettings>(sCanNotTrainAnymore_Setting);
    atexit(dtor_14177cc20);
}
