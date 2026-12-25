// name: StaticInit_hkBaseObjectTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with "hkBaseObject" name, "!" scoped name, ctor/dtor, size 0x10)
// sub_1400caea0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325a810
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140aa2e00, object size).
struct Opaque_1400caea0_r;
extern "C" void* GetGlobal_a2e00(void);  // 140aa2e00
extern "C" void EmptyFunction_a2ca0(void);  // 140aa2ca0
extern "C" void EmptyFunction_a2cb0(void);  // 140aa2cb0

struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
extern "C" TypeInfoRec DAT_14325a810;

extern "C" void sub_1400caea0(void) {
  Opaque_1400caea0_r* r = (Opaque_1400caea0_r*)(GetGlobal_a2e00());
  DAT_14325a810.name = "hkBaseObject";
  DAT_14325a810.scopedName = "!hkBaseObject";
  DAT_14325a810.ctor = EmptyFunction_a2ca0;
  DAT_14325a810.dtor = EmptyFunction_a2cb0;
  DAT_14325a810.result = r;
  DAT_14325a810.size = 0x10;
}
