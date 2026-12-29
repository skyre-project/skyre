// name: Setting_fMagicBarrierHeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab970 is the setting "fMagicBarrierHeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab970[];
extern "C" void dtor_1417774a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065180() throw(...) {
    AddSetting<GameSettings>(fMagicBarrierHeight_Setting);
    crt_atexit(dtor_1417774a0);
}
