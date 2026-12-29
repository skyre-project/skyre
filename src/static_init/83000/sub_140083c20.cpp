// name: InitCachedSingletonPtr  // src: GUESS (confidence: low) (one-shot init stores sub_1404732d0 result in a global pointer, then sets an init flag)
// sub_140083c20 -- one-shot cache init: store the result of sub_1404732d0() into a pointer global, then set
// a bool flag. No atexit, no EH frame.
extern "C" void* BGSPackageDataTypeCheck_GetInstance_732d0(void);  // 1404732d0
extern "C" void* DAT_1420b1808;
extern "C" bool DAT_1420b1810;

extern "C" void sub_140083c20(void) {
  DAT_1420b1808 = BGSPackageDataTypeCheck_GetInstance_732d0();
  DAT_1420b1810 = true;
}
