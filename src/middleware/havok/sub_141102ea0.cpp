// name: _SharedShapeData::recursivelyParseShapeReferences  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared void _SharedShapeData::recursivelyParseShapeReferences(hkpShape const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Recursive pointer-keyed 24-byte-entry array insert/refcount with temp buffer release.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141102ea0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141102ea0_unk00_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141102ea0_unk00_el) == 0x18, "Struct_141102ea0_unk00_el layout");
}

namespace {
// Struct_141102ea0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141102ea0_a1 {
    Struct_141102ea0_unk00_el* entries;   // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141102ea0_a1) == 0x10, "Struct_141102ea0_a1 layout");
}
struct ArrData;
struct EntSlot {
    char* key;
    long long z;
    int flag;
};
struct OutBuf {
    char* data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" long long crt_getShapeChildren(char* a, void* out);  // 141103010
extern "C" long long sub_141102ea0(Struct_141102ea0_a1* self, char* a2);

extern "C" long long sub_141102ea0(Struct_141102ea0_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */) {
    long long unk08 = self->size;
    int index = 0;
    long long result = 0;
    unsigned capacity;
    EntSlot ent;
    char* unk00;
    OutBuf o;
    int innerIndex;
    long long childOffset;

    if ((int)unk08 > 0) {
        long long searchIndex = 0;
        char* cursor = (char*)self->entries;
        while (*(char**)cursor != object) {
            ++index;
            ++searchIndex;
            cursor += 0x18;
            if (searchIndex >= unk08)
                goto LABEL_5;
        }
        ++self->entries[index].unk10;
        return index;
    }
LABEL_5:
    capacity = self->capacityAndFlags & 0x3fffffff;
    ent.key = object;
    ent.z = 0;
    ent.flag = 1;
    if ((int)unk08 == (int)capacity)
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, 0x18);
    unk00 = (char*)(self->entries)[self->size].unk00;
    if (unk00)
        *(EntSlot*)unk00 = ent;
    ++self->size;
    hkReferencedObject_AddReference(object);
    o.data = 0;
    o.count = 0;
    o.cap = 0x80000000;
    result = crt_getShapeChildren(object, &o);
    innerIndex = 0;
    if (o.count > 0) {
        childOffset = 0;
        do {
            result = sub_141102ea0(self, *(char**)(o.data + childOffset));
            ++innerIndex;
            childOffset += 8;
        } while (innerIndex < o.count);
    }
    o.count = 0;
    if ((int)o.cap >= 0)
        return ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, o.data, (o.cap & 0x3fffffff) << 3);
    return result;
}
