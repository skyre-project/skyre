// name: Setting_fAIDefaultSpeechMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0038 is the setting "fAIDefaultSpeechMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0038[];
extern "C" void dtor_14174f540();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026140() throw(...) {
    AddSetting<GameSettings>(fAIDefaultSpeechMult_Setting);
    crt_atexit(dtor_14174f540);
}
