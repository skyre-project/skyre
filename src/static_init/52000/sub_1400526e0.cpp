// name: Setting_fVATSTargetActorHeightPanMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6318 is the setting "fVATSTargetActorHeightPanMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6318[];
extern "C" void dtor_14176b3d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400526e0() throw(...) {
    AddSetting<GameSettings>(fVATSTargetActorHeightPanMult_Setting);
    crt_atexit(dtor_14176b3d0);
}
