// name: Setting_bShowSubtitleSpeakerName_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb9d0 is the setting "bShowSubtitleSpeakerName:Interface")
// sub_1400be030 -- static-initializer thunk (registry form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&DAT_1420bb9d0), then atexit(dtor_1417a9d60).  VA 0x1400be030, size 106.
// Template family m46d-tls.
#include <stdlib.h>

struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void dtor_1417a9d60(void);
extern "C" char DAT_1420bb9d0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400be030(void) {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420bb9d0);
  }
  atexit((void (*)(void))dtor_1417a9d60);
}
