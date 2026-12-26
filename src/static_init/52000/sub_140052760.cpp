// name: Setting_fVATSTargetActorZMultFar_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a62e8 is the setting "fVATSTargetActorZMultFar")
#include "types/SettingInit.h"
extern "C" char DAT_1420a62e8[];
extern "C" void dtor_14176b420();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052760() throw(...) {
    AddSetting<GameSettings>(DAT_1420a62e8);
    crt_atexit(dtor_14176b420);
}
