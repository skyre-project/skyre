// name: hkObjectResource::hkObjectResource  // src: HAVOK_SDK (between matched neighbours of the same object 0.733, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkObjectResource::hkObjectResource(hkVariant const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkVariant.h"
#include "types/hkObjectResource.h"
extern "C" hkObjectResource* sub_140cc0120(hkObjectResource* self, hkVariant* a2);
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char DAT_141a1b9f8[];
extern "C" void* DAT_143260f70;

#include <intrin.h>
#include "global_names.h"  // global names

extern "C" hkObjectResource* sub_140cc0120(hkObjectResource* self, hkVariant* v /* name src: FO4_PDB */ /* src: LE_MAP */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkObjectResource_vftable;
    _mm_storeu_si128((__m128i*)&self->topLevelObject, _mm_loadu_si128((const __m128i*)v));
    void* r = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x20))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    char* savedR = (char*)r;
    if (r)
        hkReferencedObject_AddReference((char*)r);
    *(char**)&self->classRegistry = savedR;
    r = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x18))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    char* registry = (char*)r;
    if (r)
        hkReferencedObject_AddReference((char*)r);
    *(char**)&self->typeRegistry = registry;
    return self;
}
