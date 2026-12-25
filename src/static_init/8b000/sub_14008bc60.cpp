// name: StaticInit_InitCriticalSection_Atexit  // src: GUESS (confidence: low) (calls InitializeCriticalSection on a global, then registers atexit dtor; a static-init thunk)
// sub_14008bc60 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// InitializeCriticalSection(&g) (IAT call through __imp_) + atexit(dtor), tail-jumped to atexit.
extern "C" __declspec(dllimport) void InitializeCriticalSection(void* lpCriticalSection);
extern "C" void dtor_14178ebd0(void);
extern "C" char DAT_1432035a8[];

extern "C" void sub_14008bc60(void) {
  InitializeCriticalSection(DAT_1432035a8);
  atexit((void (*)(void))dtor_14178ebd0);
}
