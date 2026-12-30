// name: hkDataWorldNative::~hkDataWorldNative  // src: HAVOK_SDK (between matched neighbours of the same object 0.602, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkDataWorldNative::~hkDataWorldNative(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkDataWorldNative destructor: reset vtable, walk member table releasing entries, release two refs, set hkBaseObject vtable.
#include "types/hkDataWorldNative.h"
#include <windows.h>
#include "global_names.h"  // global names

struct RefObj;
extern "C" char DAT_141a18928[];
extern "C" char DAT_141820b98[];
extern "C" char* hkCachedHashMap_getIterator_b59a0(char* a);  // 140ab59a0
extern "C" char* hkCachedHashMap_hkStringMapOperations_getNext(char* a, char* b);  // 140ab59e0
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c64040(hkDataWorldNative* self) {
    bool valid;
    (*(void**)self) = hkDataWorldNative_vftable;
    char* iter = hkCachedHashMap_getIterator_b59a0((char*)&self->classMap);
    hkCachedHashMap_isValid((char*)&self->classMap, (char*)&valid, iter);
    while (valid) {
        char* object = hkCachedHashMap_getValue((char*)&self->classMap, iter);
        if (object)
            (*(void (**)(void*, int))(*(char**)object))(object, 1);
        iter = hkCachedHashMap_hkStringMapOperations_getNext((char*)&self->classMap, iter);
        hkCachedHashMap_isValid((char*)&self->classMap, (char*)&valid, iter);
    }
    hkCachedHashMap_dtor_b55b0((char*)&self->classMap);
    char* unk18 = (char*)self->vtableClassRegistry;
    if (unk18)
        hkReferencedObject_RemoveReference((RefObj*)unk18);
    self->vtableClassRegistry = 0;
    char* unk10 = (char*)self->classNameRegistry;
    if (unk10)
        hkReferencedObject_RemoveReference((RefObj*)unk10);
    self->classNameRegistry = 0;
    (*(void**)self) = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
