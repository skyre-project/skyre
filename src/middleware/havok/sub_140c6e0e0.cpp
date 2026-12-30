// name: hkXmlStreamParser::~hkXmlStreamParser  // src: HAVOK_SDK (between matched neighbours of the same object 0.934, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlStreamParser::~hkXmlStreamParser(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6e0e0: reset three hk buffer arrays (free via MM vfunc+0x20 when count>=0) and init sub-objects.
#include "types/hkXmlStreamParser.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6e0e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6e0e0_a1 {
    unsigned char _pad_0[0x58];
    unsigned char parserBuffer[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6e0e0_a1) == 0x60, "Struct_140c6e0e0_a1 layout");
}
extern "C" void hkParserBuffer_dtor_c08a0(char* a);  // 140cc08a0
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140c6e0e0(hkXmlStreamParser* self) {
    int capacityAndFlags = self->lexemes.capacityAndFlags;
    self->lexemes.size = 0;
    if (capacityAndFlags >= 0) {
        unsigned int sz = ((unsigned int)capacityAndFlags & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->lexemes.data, sz);
    }
    self->lexemes.data = 0;
    self->lexemes.capacityAndFlags = 0x80000000;
    hkParserBuffer_dtor_c08a0((char*)((Struct_140c6e0e0_a1*)self)->parserBuffer);
    (*(void**)&self->lex) = hkBaseObject_vftable;
    int storageFlags = self->keyStorage.capacityAndFlags;
    self->keyStorage.size = 0;
    if (storageFlags >= 0) {
        unsigned int sz = (unsigned int)storageFlags & 0x3fffffff;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->keyStorage.data, sz);
    }
    self->keyStorage.data = 0;
    self->keyStorage.capacityAndFlags = 0x80000000;
    int keyCapacity = self->keys.capacityAndFlags;
    self->keys.size = 0;
    if (keyCapacity >= 0) {
        unsigned int sz = ((unsigned int)keyCapacity & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->keys.data, sz);
    }
    self->keys.data = 0;
    self->keys.capacityAndFlags = 0x80000000;
    hkCachedHashMap_dtor_b55b0((char*)&self->attribMap);
    (*(void**)self) = hkBaseObject_vftable;
}
