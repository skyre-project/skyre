// name: Setting_iVoicePointsDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1298 is the setting "iVoicePointsDefault")
#include "types/SettingInit.h"
extern "C" char desc_1420a1298[];
extern "C" void dtor_141757ec0();
extern "C" int atexit(void (*)());

extern "C" void sub_140033930() throw(...) {
    AddSetting<GameSettings>(desc_1420a1298);
    atexit(dtor_141757ec0);
}
