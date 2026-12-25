// name: Setting_fBookLight2DiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbd50 is the setting "fBookLight2DiffuseColorR:Interface")
// sub_1400be5e0 -- static-initializer thunk (registry form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&DAT_1420bbd50), then atexit(dtor_1417aa150).  VA 0x1400be5e0, size 116.
// Template family m46d-tls.
#include <stdlib.h>

struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void dtor_1417aa150(void);
extern "C" char DAT_1420bbd50[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400be5e0(void) {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420bbd50);
  }
  atexit((void (*)(void))dtor_1417aa150);
}
