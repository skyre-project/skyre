// name: Setting_fGameplayVoiceFilePadding_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f78 is the setting "fGameplayVoiceFilePadding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f78[];
extern "C" void dtor_1417701a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059f70() throw(...) {
    AddSetting<GameSettings>(fGameplayVoiceFilePadding_Setting);
    atexit(dtor_1417701a0);
}
