// name: Setting_fSpeechDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0328 is the setting "fSpeechDelay")
#include "types/SettingInit.h"
extern "C" char desc_1420b0328[];
extern "C" void dtor_141789940();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f950() throw(...) {
    AddSetting<GameSettings>(desc_1420b0328);
    atexit(dtor_141789940);
}
