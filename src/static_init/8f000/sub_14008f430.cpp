// name: BGSStoryManagerBranchNode_FactoryRegistry_Init  // src: GUESS (confidence: medium) (registers id 0x70 via sub_1401e2de0; callee comment names BGSStoryManagerBranchNode factory)
// sub_14008f430 (SkyrimSE.exe 1.7.104.0, 44 bytes): compiler-generated static-initializer thunk.
// Registers the (id 0x70, descriptor @ 0x1420b3b48) pair with the factory registry via
// sub_1401e2de0, then atexit()s the destructor stub at 0x14178fbf0.
extern "C" {
void IFormFactory_RegisterFormFactory(char id, const void* desc);
extern const char desc_1420b3b48[];
void dtor_14178fbf0();
int atexit(void (*)());
}
extern "C" void sub_14008f430()
{
    try { IFormFactory_RegisterFormFactory(0x70, desc_1420b3b48); } catch (...) { throw; }
    atexit(dtor_14178fbf0);
}
