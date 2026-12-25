// name: RegisterHavokVersionTag  // src: GUESS (confidence: medium) (static initializer passes "hk_2010.2.0-r1" to a registration call on a global, then atexit teardown)
// sub_1400d47e0 -- static-initializer thunk: register a Havok version/content-tag record
// (sub_140b323a0) on the global at 0x143260f78 with the "hk_2010.2.0-r1" version string,
// then schedule its teardown with atexit (tail call).
extern "C" void hkStaticClassNameRegistry_ctor(void* self, void* tag, unsigned int id, const char* version);  // 140b323a0
extern "C" void dtor_1417b05e0(void);
extern "C" int atexit(void (*)(void));
extern "C" char DAT_143260f78[];
extern "C" char DAT_141a877f0[];

extern "C" void sub_1400d47e0(void) {
  hkStaticClassNameRegistry_ctor(DAT_143260f78, DAT_141a877f0, 0xffffffffu, "hk_2010.2.0-r1");
  atexit(dtor_1417b05e0);
}
