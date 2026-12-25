// name: Setting_iMaxDesired_Particles_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5fd8 is the setting "iMaxDesired:Particles")
// sub_14009d000 (SkyrimSE.exe 1.7.104.0, 106 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_1401b5310) to register the static descriptor at 0x1420b5fd8 through its vfunc[1], restores the tag,
// then atexit()s the destructor stub at 0x141795e50.  Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INIPrefSettingCollection_InitCollection();
extern char desc_1420b5fd8[];
void dtor_141795e50();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned tls_alloc_tag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_14009d000()
{
    {
        TagScope s(0x66);
        SettingT_INIPrefSettingCollection_InitCollection()->Register(desc_1420b5fd8);
    }
    atexit(dtor_141795e50);
}
