// name: TESTopic_FactoryRegistration_Init  // src: GUESS (confidence: medium) (registers id 0x4B with descriptor vtable; callee comment names TESTopic factory; atexit teardown)
// sub_140022150 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers the (id 0x4b, descriptor vftable @ 0x14209de80) pair with the factory
// registry via sub_1401e2de0, then atexit()s the destructor stub at 0x14174cf30.
extern "C" {
void IFormFactory_RegisterFormFactory(char id, const void* desc);
extern const char desc_14209de80[];
void dtor_14174cf30();
int atexit(void (*)());
}
extern "C" void sub_140022150()
{
    try { IFormFactory_RegisterFormFactory(0x4b, desc_14209de80); } catch (...) { throw; }
    atexit(dtor_14174cf30);
}
