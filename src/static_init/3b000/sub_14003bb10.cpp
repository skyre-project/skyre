// name: Setting_fCombatInventoryDesiredRangeScoreMultMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a33f8 is the setting "fCombatInventoryDesiredRangeScoreMultMax")
// Static-initializer thunk (template family): registers a vtable-tagged object
#include <intrin.h>
// with the singleton returned by sub_1401499e0, then queues its dtor via atexit.
// VA 0x14003bb10, 116 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_fCombatInventoryDesiredRangeScoreMultMax_AtExit();  // 14175d000
extern "C" const char DAT_1420a33f8[];

// Module TLS slot at TLS-block offset 0x768 (a __declspec(thread) variable).
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_14003bb10() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_1420a33f8);
  }
  crt_atexit(Setting_fCombatInventoryDesiredRangeScoreMultMax_AtExit);
}
