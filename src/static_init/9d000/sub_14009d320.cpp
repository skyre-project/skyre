// name: Setting_sContinueText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b6230 is the setting "sContinueText")
// sub_14009d320 (SkyrimSE.exe 1.7.104.0, 106 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_1401499e0) to register the static descriptor at 0x1420b6230 through its vfunc[1], restores the tag,
// then atexit()s the destructor stub at 0x1417960a0.  Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();
extern char desc_1420b6230[];
void dtor_1417960a0();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned tls_alloc_tag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_14009d320()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(desc_1420b6230);
    }
    atexit(dtor_1417960a0);
}
