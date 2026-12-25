// name: Setting_fCombatActiveCombatantAttackRangeDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4530 is the setting "fCombatActiveCombatantAttackRangeDistance")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x1400454e0, 116 bytes.
#include "global_names.h"  // global names
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_141763090();
extern "C" const char DAT_1420a4530[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400454e0() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(Setting_fCombatActiveCombatantAttackRangeDistance);
  }
  crt_atexit(dtor_141763090);
}
