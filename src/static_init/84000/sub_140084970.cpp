// name: StaticInit_CachePointerAndSetFlag  // src: GUESS (confidence: low) (one-shot init stores sub_140472ad0 result in a pointer global, then sets a bool flag)
// sub_140084970 -- one-shot cache init: store the result of sub_140472ad0() into a pointer global, then set
// a bool flag. No atexit, no EH frame.
extern "C" void* BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef_QInstanceS(void);  // 140472ad0
extern "C" void* DAT_1420b1cc8;
extern "C" bool DAT_1420b1cd0;

extern "C" void sub_140084970(void) {
  DAT_1420b1cc8 = BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef_QInstanceS();
  DAT_1420b1cd0 = true;
}
