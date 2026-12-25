// name: Setting_bLoadDebugInformation_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bcae0 is the setting "bLoadDebugInformation:Papyrus")
// VA 0x1400c4bb0 (106 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_14019d780) to register the static descriptor at 0x1420bcae0 through vfunc[1],
// restores the tag, then atexit()s the teardown stub at 0x1417adc70.
// Template family: thunks differ only in the descriptor and teardown addresses.
extern "C" {
int atexit(void (*)());
void dtor_1417adc70();
extern char desc_1420bcae0[];
}
struct Registry { virtual void v0() = 0; virtual void Register(const void* desc) = 0; };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780

// per-thread allocation-tag word (module-TLS +0x768 in retail)
extern "C" __declspec(thread) unsigned t_allocTag;

struct TagScope {
    unsigned saved;
    TagScope(unsigned v) { saved = t_allocTag; t_allocTag = v; }
    ~TagScope() { t_allocTag = saved; }
};

extern "C" void sub_1400c4bb0()
{
    {
        TagScope scope(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(desc_1420bcae0);
    }
    atexit(dtor_1417adc70);
}
