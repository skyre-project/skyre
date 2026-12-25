// name: Setting_sNif_CameraPath_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d80 is the setting "sNif:CameraPath")
// sub_14009d880 (SkyrimSE.exe 1.7.104.0, 106 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_14019d780) to register the static descriptor at 0x1420b5d80 through its vfunc[1], restores the tag,
// then atexit()s the destructor stub at 0x1417964f0.  Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INISettingCollection_InitCollection();
extern char desc_1420b5d80[];
void dtor_1417964f0();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned tls_alloc_tag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_14009d880()
{
    {
        TagScope s(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(desc_1420b5d80);
    }
    atexit(dtor_1417964f0);
}
