// name: StaticInit_RegisterFactory_0x71  // src: GUESS (confidence: low) (compiler-generated initializer; calls registry sub_1401e2de0 with id 0x71 then atexit-registers a de)
// sub_14008f4a0 (SkyrimSE.exe 1.7.104.0, 44 bytes): compiler-generated static-initializer thunk.
// Registers the (id 0x71, descriptor @ 0x1420b3b70) pair with the factory registry via
// sub_1401e2de0, then atexit()s the destructor stub at 0x14178fc70.
extern "C" {
void IFormFactory_RegisterFormFactory(char id, const void* desc);
extern const char desc_1420b3b70[];
void dtor_14178fc70();
int atexit(void (*)());
}
extern "C" void sub_14008f4a0()
{
    try { IFormFactory_RegisterFormFactory(0x71, desc_1420b3b70); } catch (...) { throw; }
    atexit(dtor_14178fc70);
}
