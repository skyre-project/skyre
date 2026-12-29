// name: Setting_fMagicDiseaseTransferMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4a8 is the setting "fMagicDiseaseTransferMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab4a8[];
extern "C" void dtor_141777b80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065c80() throw(...) {
    AddSetting<GameSettings>(fMagicDiseaseTransferMult_Setting);
    crt_atexit(dtor_141777b80);
}
