// name: GFxResource::GetKey  // src: SCALEFORM_SDK (slot of a matched vtable 1.000; declared GFxResourceKey GFxResource::GetKey(void))
// sub_140d61260: calls sub_140d06980(a2) and returns a2 (a1 unused).
#include "types/GFxResource.h"
extern "C" char* GFxResourceKey_ctor_06980(char* a);  // 140d06980

extern "C" char* sub_140d61260(GFxResource* a1, char* keyStorage /* src: GUESS (low) */) {
    GFxResourceKey_ctor_06980(keyStorage);
    return keyStorage;
}
