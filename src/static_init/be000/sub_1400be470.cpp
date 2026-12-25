// name: Setting_uTweenSaveDelay_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bba98 is the setting "uTweenSaveDelay:Interface")
// sub_1400be470 -- static-initializer thunk (registry form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&DAT_1420bba98), then atexit(dtor_1417aa060).  VA 0x1400be470, size 106.
// Template family m46d-tls.
#include <stdlib.h>

struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void dtor_1417aa060(void);
extern "C" char DAT_1420bba98[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400be470(void) {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420bba98);
  }
  atexit((void (*)(void))dtor_1417aa060);
}
