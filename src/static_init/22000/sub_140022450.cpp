// name: InitTopicResultCallBackFactory  // src: GUESS (confidence: medium) (sets vftable and name on global factory, registers it, then atexit-registers its dtor)
// sub_140022450 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk for
// the TopicResultCallBack event-callback factory global at 0x1431e0a50:
//   vftable = ConcreteEventCallbackFactory<TopicResultCallBack>::vftable; next = 0;
//   name    = strncpy_s(name[0x50], <const char* @ 0x1431e0a40>, 0x4f);
//   registers it via sub_1402fea70, then atexit()s the dtor stub at 0x14174d1e0.
extern "C" {
struct CallbackFactory {
    const void* vftable;   // +0x00 (0x1431e0a50)
    char name[0x50];       // +0x08 (0x1431e0a58)
    void* next;            // +0x58 (0x1431e0aa8)
};
extern CallbackFactory g_1431e0a50;
extern const char* g_1431e0a40;            // "TopicInfo"-style name pointer
extern const char vtbl_141863498[];
__declspec(dllimport) int strncpy_s(char*, unsigned, const char*, unsigned);
void REFREventCallbacks_IEventCallbackFactory_RegisterFactory(CallbackFactory*);
void dtor_14174d1e0();
int atexit(void (*)());
}
extern "C" void sub_140022450()
{
    try {
        g_1431e0a50.vftable = vtbl_141863498;
        g_1431e0a50.next = 0;
        strncpy_s(g_1431e0a50.name, 0x50, g_1431e0a40, 0x4f);
        REFREventCallbacks_IEventCallbackFactory_RegisterFactory(&g_1431e0a50);
    } catch (...) { throw; }
    atexit(dtor_14174d1e0);
}
