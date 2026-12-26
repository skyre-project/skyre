// name: Setting_iCrimeCommentNumber_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f1c8 is the setting "iCrimeCommentNumber")
#include "types/SettingInit.h"
extern "C" char desc_14209f1c8[];
extern "C" void dtor_141757010();
extern "C" int atexit(void (*)());

extern "C" void sub_1400324a0() throw(...) {
    AddSetting<GameSettings>(desc_14209f1c8);
    atexit(dtor_141757010);
}
