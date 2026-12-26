// name: Setting_fAIInDialogueModewithPlayerTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0308 is the setting "fAIInDialogueModewithPlayerTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0308[];
extern "C" void dtor_141750080();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027340() throw(...) {
    AddSetting<GameSettings>(DAT_1420a0308);
    crt_atexit(dtor_141750080);
}
