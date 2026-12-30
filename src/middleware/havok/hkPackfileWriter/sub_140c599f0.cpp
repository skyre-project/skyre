// name: hkPackfileWriter::sectionTagToIndex  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 3 matched callees agree; declared unsigned int hkPackfileWriter::sectionTagToIndex(char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c599f0: look up key in table at self+0xA0; on miss, register a2 into the self+0x90 array and return the index.
#include "types/hkPackfileWriter.h"
#include "global_names.h"  // global names

struct ArrData {
    void** data;
    int count;
    unsigned cap;
};
struct Tab140ab5b10;
extern "C" char DAT_1420bce08[];
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" int hkCachedHashMap_get_b5920(void* map, void* unused, void** out);  // 140ab5920
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

struct Opaque_140c599f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c599f0(hkPackfileWriter* self, Opaque_140c599f0_a2* sectionTag /* name src: FO4_PDB */) {
    union {
        unsigned int sectionIndex;
        char v9_room[0x10];
    };  // stackobj: retail rsp0+0x8 next 0x20 room 0x20; sub_140ab5920 touches 0x8 through it
    sectionIndex = 0;
    if (!hkCachedHashMap_get_b5920(&self->sectionTagToIndex, sectionTag, (void**)&sectionIndex))
        return sectionIndex;
    void* key = hkString_strDup_a5e80(sectionTag);
    int unk98 = self->knownSections.size;
    void* copy = key;
    hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&self->sectionTagToIndex, (const char*)key, (void*)(long long)unk98);
    ArrData* unk90 = (ArrData*)&self->knownSections.data;
    if (unk90->count == (int)(unk90->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk90, 8);
    unk90->data[unk90->count++] = copy;
    return unk98;
}
