// name: Setting_fMasserSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e628 is the setting "fMasserSpeed")
#include "types/SettingInit.h"
extern "C" char g_14209e628[];
extern "C" void dtor_14174e750();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024b00() throw(...) {
    AddSetting<GameSettings>(g_14209e628);
    atexit(dtor_14174e750);
}
