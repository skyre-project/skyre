// name: Setting_sBasePath_Init  // src: EXE (the SettingT<RegSettingCollection> at 1420b6158 is the setting "sBasePath")
// sub_14009d730 (SkyrimSE.exe 1.7.104.0, 106 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_140662d80) to register the static descriptor at 0x1420b6158 through its vfunc[1], restores the tag,
// then atexit()s the destructor stub at 0x141796400.  Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_RegSettingCollection_InitCollection() throw(...);
extern char desc_1420b6158[];
void dtor_141796400();
int atexit(void (*)()) throw(...);
}

extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_memContext; old = *p; *p = v; }
    ~TagScope() { tls_memContext = old; }
};

extern "C" void sub_14009d730() throw(...) {
    {
        TagScope s(0x66);
        SettingT_RegSettingCollection_InitCollection()->Register(desc_1420b6158);
    }
    atexit(dtor_141796400);
}
