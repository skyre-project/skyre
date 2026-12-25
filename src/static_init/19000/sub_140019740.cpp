// name: ConcreteObjectFormFactory_BGSLightingTemplate_Init  // src: GUESS (confidence: high) (constructs DAT_14207b668 with BGSLightingTemplate factory vtable, then registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140019740, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterBGSLightingTemplateFactory();  // 141747d80
extern "C" const char DAT_14181c150[];
extern "C" void* DAT_14207b668;

extern "C" void sub_140019740() {
  try { IFormFactory_RegisterFormFactory(0x6c, &DAT_14207b668); } catch (...) { throw; }
  DAT_14207b668 = (void*)DAT_14181c150;
  crt_atexit(RegisterBGSLightingTemplateFactory);
}
