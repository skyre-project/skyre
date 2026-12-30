// hkDataWorldDict: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkDataWorldDict.h
#include "types/hkMemoryAllocator.h"
#include "types/hkDataWorldDict.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a172e0[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkDataWorldDict_ObjectTracker_ctor(void* obj, void* mall);  // 140c5cf10
namespace {
// Struct_140c5bd30_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5bd30_v2 {
    unsigned char _pad_0[0x8];
    unsigned char classMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c5bd30_v2) == 0x10, "Struct_140c5bd30_v2 layout");
}
// Opaque_140c5bd30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5bd30_a2;
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);

// sub_140c5b8f0  name: hkDataWorldDict::hkDataWorldDict  // src: EXE (RTTI hkDataWorldDict; stores its vtable into this last (constructor), in no vtable slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// Ctor: sets vtable/flags, allocates 0xD0 via TLS allocator, inits sub-object (or null).
void* hkDataWorldDict::ctor(void* memAllocator /* src: GUESS (medium) */) {
    SKD_FN(140c5b8f0);
    *(unsigned int*)&this->memSizeAndFlags = 0x1FFFF;
    *(void**)this = hkDataWorldDict_vftable;
    *(void**)&this->allocator = memAllocator;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    void* trackerMem = obj->blockAlloc(0xD0);
    if (trackerMem)
        this->tracker = hkDataWorldDict_ObjectTracker_ctor(trackerMem, this->allocator);
    else
        this->tracker = 0;
    return this;
}

// sub_140c5bd30  name: hkDataWorldDict::findClass  // src: LE_MAP (?findClass@hkDataWorldDict@@UBEPAVhkDataClassImpl@@PBD@Z, matched by vtable slot 0x9 of hkDataWorldDict)
// sub_140c5bd30: forwards inner member (+0x10)+8 and arg2 to sub_140ab5ab0 if arg2 is non-null.
void* hkDataWorldDict::findClass_140c5bd30(void* name__p) {
    SKD_FN(140c5bd30);
    Opaque_140c5bd30_a2* name = (Opaque_140c5bd30_a2*)name__p;
    Struct_140c5bd30_v2* tracker = (Struct_140c5bd30_v2*)this->tracker;
    if (name)
        return hkCachedHashMap_getWithDefault(&tracker->classMap, name, 0);
    return 0;
}
