// name: Setting_iDifficulty_GamePlay_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b7270 is the setting "iDifficulty:GamePlay")
// Static-initializer thunk: DAT_1420b7278 = (int)(float DAT_1418a6e30) (cvttss2si), then the
// AutoMemContext(0x66) registry registration of desc_1420b7270 and atexit(dtor).  VA 0x1400a6110, 130 bytes.
#include "static_init_scope.h"
#include "global_names.h"  // global names
extern "C" Registry* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void dtor_14179c800();
extern "C" const char desc_1420b7270[];
extern "C" float DAT_1418a6e30;
extern "C" int DAT_1420b7278;

extern "C" void sub_1400a6110() {
  iDifficulty_GamePlay = (int)kInt32_0x40000000;
  {
    AutoMemContext g(MC_GAME_SETTINGS);
    SettingT_INIPrefSettingCollection_InitCollection()->Register(desc_1420b7270);
  }
  atexit(dtor_14179c800);
}
