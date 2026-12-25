// name: Setting_sYesToAllText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b61b8 is the setting "sYesToAllText")
// sub_14009d5d0 (SkyrimSE.exe 1.7.104.0, 106 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_1401499e0) to register the static descriptor at 0x1420b61b8 through its vfunc[1], restores the tag,
// then atexit()s the destructor stub at 0x1417962c0.  Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();
extern char desc_1420b61b8[];
void dtor_1417962c0();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned tls_alloc_tag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_14009d5d0()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(desc_1420b61b8);
    }
    atexit(dtor_1417962c0);
}
