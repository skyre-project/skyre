// name: Setting_bDialogueSubtitles_Interface_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb9a0 is the setting "bDialogueSubtitles:Interface")
// sub_1400bdf50 -- static-initializer thunk (registry form): TagScope(TLS+0x768 = 0x66) around
// sub_1401b5310()->Register(&DAT_1420bb9a0), then atexit(dtor_1417a9cc0).  VA 0x1400bdf50, size 106.
// Template family m46d-tls.
#include <stdlib.h>

struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INIPrefSettingCollection_InitCollection(void);  // 1401b5310
extern "C" void dtor_1417a9cc0(void);
extern "C" char DAT_1420bb9a0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400bdf50(void) {
  {
    TagScope g;
    SettingT_INIPrefSettingCollection_InitCollection()->Register(DAT_1420bb9a0);
  }
  atexit((void (*)(void))dtor_1417a9cc0);
}
