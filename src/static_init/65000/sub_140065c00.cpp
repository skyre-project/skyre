// name: Setting_fMagicDiseaseTransferBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab490 is the setting "fMagicDiseaseTransferBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab490[];
extern "C" void dtor_141777b30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065c00() throw(...) {
    AddSetting<GameSettings>(fMagicDiseaseTransferBase_Setting);
    crt_atexit(dtor_141777b30);
}
