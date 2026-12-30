// name: GASRectangleObject::GASRectangleObject  // src: SCALEFORM_SDK (called from a matched function 0.857, 3 matched callees agree; declared GASRectangleObject::GASRectangleObject(GASEnvironment *))
// sub_140da7eb0: constructs object at a1 from ctx a2 (vtable install, sub-init calls), returns a1
#include "types/GASEnvironment.h"
#include "types/GASRectangleObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
// Opaque_140da7eb0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140da7eb0_v4;

extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASRectangleObject_SetProperties_a9970(void* self, char* ctx, char* ref);  // 140da9970

extern "C" char DAT_141a31950[];
extern "C" char DAT_141a31998[];
extern "C" char DAT_1420cdda0[];

extern "C" void** sub_140da7eb0(GASRectangleObject* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((void**)self, environment);
    *(void**)self = DAT_141a31950;
    self->objectInterface = DAT_141a31998;
    Opaque_140da7eb0_v4* protoObj = (Opaque_140da7eb0_v4*)(GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0xf));
    GASObject_Set_proto(&self->objectInterface, (long long*)&environment->StringContext_pContext, (char*)protoObj);
    GASRectangleObject_SetProperties_a9970(self, (char*)&environment->StringContext_pContext, DAT_1420cdda0);
    return (void**)self;
}
