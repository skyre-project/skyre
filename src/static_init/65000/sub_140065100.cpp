// name: Setting_fMagicBarrierDepth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab988 is the setting "fMagicBarrierDepth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab988[];
extern "C" void dtor_141777450();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065100() throw(...) {
    AddSetting<GameSettings>(fMagicBarrierDepth_Setting);
    crt_atexit(dtor_141777450);
}
