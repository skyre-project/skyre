// name: Setting_bDisableAllGore_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6a10 is the setting "bDisableAllGore:General")
// sub_1400a1040 (SkyrimSE.exe 1.7.104.0, 106 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_14019d780) to register the static descriptor at 0x1420b6a10 through its vfunc[1], restores the tag,
// then atexit()s the destructor stub at 0x1417983d0.  Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INISettingCollection_InitCollection();
extern char desc_1420b6a10[];
void dtor_1417983d0();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned tls_alloc_tag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_1400a1040()
{
    {
        TagScope s(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(desc_1420b6a10);
    }
    atexit(dtor_1417983d0);
}
