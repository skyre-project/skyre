// name: Setting_sCantLoadControls_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae688 is the setting "sCantLoadControls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae688[];
extern "C" void dtor_14177cf40();
extern "C" int atexit(void (*)());

extern "C" void sub_14006dc00() throw(...) {
    AddSetting<GameSettings>(sCantLoadControls_Setting);
    atexit(dtor_14177cf40);
}
