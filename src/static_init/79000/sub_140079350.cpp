// name: Setting_sRSMFinishedWarning_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af138 is the setting "sRSMFinishedWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af138[];
extern "C" void dtor_141785230();
extern "C" int atexit(void (*)());

extern "C" void sub_140079350() throw(...) {
    AddSetting<GameSettings>(sRSMFinishedWarning_Setting);
    atexit(dtor_141785230);
}
