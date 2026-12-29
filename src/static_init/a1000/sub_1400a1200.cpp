// name: Setting_bFeedbackToGraphFromCharacterController_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6ba8 is the setting "bFeedbackToGraphFromCharacterController:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6ba8[];
extern "C" void dtor_141798510();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1200() throw(...) {
    AddSetting<IniSettings>(bFeedbackToGraphFromCharacterController_Animation_Setting);
    atexit(dtor_141798510);
}
