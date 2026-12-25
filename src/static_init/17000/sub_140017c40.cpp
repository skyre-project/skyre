// name: ConcreteObjectFormFactory_TESObjectCONT_Init  // src: GUESS (confidence: medium) (constructs global via factory base ctor, installs the ConcreteObjectFormFactory_TESObjectCONT vtable, and queu)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140017c40, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterTESObjectCONTFactory();  // 141746c10
extern "C" const char DAT_1418173c0[];
extern "C" void* DAT_14207b068;

extern "C" void sub_140017c40() {
  try { IFormFactory_RegisterFormFactory(0x1c, &DAT_14207b068); } catch (...) { throw; }
  DAT_14207b068 = (void*)DAT_1418173c0;
  crt_atexit(RegisterTESObjectCONTFactory);
}
