// name: StaticInit_CacheGlobalPointer  // src: GUESS (confidence: low) (stores sub_140472ad0 result in a pointer global, then sets a bool ready flag)
// sub_140084990 -- one-shot cache init: store the result of sub_140472ad0() into a pointer global, then set
// a bool flag. No atexit, no EH frame.
extern "C" void* BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef_QInstanceS(void);  // 140472ad0
extern "C" void* DAT_1420b1ce0;
extern "C" bool DAT_1420b1ce8;

extern "C" void sub_140084990(void) {
  DAT_1420b1ce0 = BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef_QInstanceS();
  DAT_1420b1ce8 = true;
}
