// name: Setting_sActivationChoiceMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af7e0 is the setting "sActivationChoiceMessage")
#include "types/SettingInit.h"
extern "C" char desc_1420af7e0[];
extern "C" void dtor_14177bc30();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c150() throw(...) {
    AddSetting<GameSettings>(desc_1420af7e0);
    atexit(dtor_14177bc30);
}
