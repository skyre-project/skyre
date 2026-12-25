// name: Setting_fCombatSearchInvestigateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c20 is the setting "fCombatSearchInvestigateTime")
// Static-initializer thunk (template family): registers a vtable-tagged object
#include <intrin.h>
#include "global_names.h"  // global names
// with the singleton returned by sub_1401499e0, then queues its dtor via atexit.
// VA 0x140040490, 116 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_fCombatSearchInvestigateTime_AtExit();  // 14175fdf0
extern "C" const char DAT_1420a3c20[];

// Module TLS slot at TLS-block offset 0x768 (a __declspec(thread) variable).
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140040490() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(Setting_fCombatSearchInvestigateTime);
  }
  crt_atexit(Setting_fCombatSearchInvestigateTime_AtExit);
}
