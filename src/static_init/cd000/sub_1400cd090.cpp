// name: `dynamic initializer for 'hkbBehaviorReferenceGeneratorTypeInfo''  // src: LE_MAP (??__EhkbBehaviorReferenceGeneratorTypeInfo@@YAXXZ, matched by unique string "!hkbBehaviorReferenceGenerator")
// sub_1400cd090 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325cc10
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5be0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cd090_r;
extern "C" void* hkbBehaviorReferenceGenerator_getVtable(void);  // 140ae5be0
extern "C" char* hkbBehaviorReferenceGenerator_finishLoadedObject(char* self, unsigned int edx);  // 140add5d0
extern "C" void sub_140add640(char* a);
extern "C" unsigned long long DAT_14325cc10[6];

extern "C" void sub_1400cd090(void) {
  Opaque_1400cd090_r* r = (Opaque_1400cd090_r*)(hkbBehaviorReferenceGenerator_getVtable());
  hkbBehaviorReferenceGeneratorTypeInfo[0] = (unsigned long long)"hkbBehaviorReferenceGenerator";
  hkbBehaviorReferenceGeneratorTypeInfo[1] = (unsigned long long)"!hkbBehaviorReferenceGenerator";
  hkbBehaviorReferenceGeneratorTypeInfo[2] = (unsigned long long)hkbBehaviorReferenceGenerator_finishLoadedObject;
  hkbBehaviorReferenceGeneratorTypeInfo[3] = (unsigned long long)sub_140add640;
  hkbBehaviorReferenceGeneratorTypeInfo[4] = (unsigned long long)r;
  hkbBehaviorReferenceGeneratorTypeInfo[5] = 0x58;
}
