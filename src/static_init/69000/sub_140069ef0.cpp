// name: Setting_fDialogSpeechDelaySeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9b0 is the setting "fDialogSpeechDelaySeconds")
#include "types/SettingInit.h"
extern "C" char desc_1420ad9b0[];
extern "C" void dtor_14177a5b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069ef0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad9b0);
    atexit(dtor_14177a5b0);
}
