// name: Setting_iRetainDirectoryStringTable_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6008 is the setting "iRetainDirectoryStringTable:Archive")
// sub_14009d0e0 (SkyrimSE.exe 1.7.104.0, 106 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_14019d780) to register the static descriptor at 0x1420b6008 through its vfunc[1], restores the tag,
// then atexit()s the destructor stub at 0x141795ef0.  Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INISettingCollection_InitCollection();
extern char desc_1420b6008[];
void dtor_141795ef0();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned tls_alloc_tag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_14009d0e0()
{
    {
        TagScope s(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(desc_1420b6008);
    }
    atexit(dtor_141795ef0);
}
