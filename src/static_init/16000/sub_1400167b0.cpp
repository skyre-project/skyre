// name: InitStaticFactoryObject_Tag32  // src: GUESS (confidence: low) (constructs global via base ctor with tag 0x32, sets vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400167b0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_141745c50();
extern "C" const char DAT_14180e558[];
extern "C" void* DAT_14207a8a8;

extern "C" void sub_1400167b0() {
  try { IFormFactory_RegisterFormFactory(0x32, &DAT_14207a8a8); } catch (...) { throw; }
  DAT_14207a8a8 = (void*)DAT_14180e558;
  crt_atexit(sub_141745c50);
}
