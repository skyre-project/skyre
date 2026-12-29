// name: Setting_sCanNotTrainHigher_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae778 is the setting "sCanNotTrainHigher")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae778[];
extern "C" void dtor_14177cc70();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d810() throw(...) {
    AddSetting<GameSettings>(sCanNotTrainHigher_Setting);
    atexit(dtor_14177cc70);
}
