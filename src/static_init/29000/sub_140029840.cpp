// name: Setting_fBribeSpeechcraftMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f690 is the setting "fBribeSpeechcraftMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f690[];
extern "C" void dtor_1417517a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029840() throw(...) {
    AddSetting<GameSettings>(fBribeSpeechcraftMult_Setting);
    crt_atexit(dtor_1417517a0);
}
