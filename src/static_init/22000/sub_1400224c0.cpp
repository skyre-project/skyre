// name: StaticInit_RegisterFactory_4c  // src: GUESS (confidence: low) (compiler-generated initializer; registers id 0x4c descriptor via sub_1401e2de0, then atexit dtor)
// sub_1400224c0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers the (id 0x4c, descriptor vftable @ 0x14209e010) pair with the factory
// registry via sub_1401e2de0, then atexit()s the destructor stub at 0x14174d220.
extern "C" {
void IFormFactory_RegisterFormFactory(char id, const void* desc);
extern const char desc_14209e010[];
void dtor_14174d220();
int atexit(void (*)());
}
extern "C" void sub_1400224c0()
{
    try { IFormFactory_RegisterFormFactory(0x4c, desc_14209e010); } catch (...) { throw; }
    atexit(dtor_14174d220);
}
