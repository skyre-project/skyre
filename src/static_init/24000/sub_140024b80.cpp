// name: Setting_fMasserZOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e640 is the setting "fMasserZOffset")
#include "types/SettingInit.h"
extern "C" char g_14209e640[];
extern "C" void dtor_14174e7a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024b80() throw(...) {
    AddSetting<GameSettings>(g_14209e640);
    atexit(dtor_14174e7a0);
}
