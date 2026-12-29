// name: Setting_fVATSParalyzePalmChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a56e8 is the setting "fVATSParalyzePalmChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a56e8[];
extern "C" void dtor_14176ad90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051ce0() throw(...) {
    AddSetting<GameSettings>(fVATSParalyzePalmChance_Setting);
    crt_atexit(dtor_14176ad90);
}
