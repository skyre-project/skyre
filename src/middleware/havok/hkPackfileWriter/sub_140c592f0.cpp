// name: hkPackfileWriter::addObject  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 6 matched callees agree; declared void hkPackfileWriter::addObject(void const *,hkClass const &,hkVtableClassRegistry const *,hkPackfileWriter::AddObjectListener *,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c592f0: hkPackfileWriter::addObject recursive object graph serializer
#include "types/hkError.h"
#include "types/hkVtableClassRegistry.h"
#include "types/hkPackfileWriter__AddObjectListener.h"
#include "types/hkPackfileWriter.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c592f0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c592f0_base {
    unsigned char _pad_0[0x8];
    unsigned long long pointee;           // 08  src: GUESS (medium)
    void* entryCls;                        // 10  src: GUESS (low)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140c592f0_base) == 0x20, "Struct_140c592f0_base layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct Map {
    char pad[0x20];
};

struct Pair16 {
    unsigned long long first;
    char* second;
};

struct CollectorEntry {
    unsigned long long pad0;
    unsigned long long obj;
    char* cls;
    int flags;
    int pad1C;
};

struct Collector {
    void* a0;
    int a8;
    unsigned int aC;
    char* entries;
    int count;
    unsigned int bC;
    void* c0;
    int c8;
    unsigned int cC;
    void* d0;
    int d8;
    unsigned int dC;
    void* e0;
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" void* DAT_1420c8ad8;
extern "C" void* DAT_14325a898;
extern "C" char DAT_14325b1b0[];

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int hkMapBase_findKey(void* m, unsigned long long key);  // 140aa6700
extern "C" unsigned int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(void* self, const char* str);  // 140aaf000
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void hkRelocationInfo_dtor(char* self);  // 140b32080
extern "C" int hkPackfileWriter_notDuplicateMetaData(char* self, char* pointer, char* klass);  // 140c59820
extern "C" int hkPackfileWriter_sectionTagToIndex(char* self, void* sectionTag);  // 140c599f0
extern "C" __int64 chasePointers(__int64 object, __int64 objectClass, __int64 relocations, char saveSerializeIgnored);  // 140c59b30
extern "C" long long getExactClass(long long object, char* declaredClass, char* registry);  // 140c59bd0
extern "C" int hkSerializeMultiMap_insert_59ca0(char* self, unsigned long long key, int* a3);  // 140c59ca0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c592f0(hkPackfileWriter* self, unsigned long long object, char* declaredClass /* src: GUESS (medium) */, hkVtableClassRegistry* classRegistry, hkPackfileWriter__AddObjectListener* addListener, void* sectionTag) {
    if (hkMapBase_findKey(&self->knownObjects, object) <= self->knownObjects.hashMod)
        return;

    long long klass = getExactClass(object, declaredClass, (char*)classRegistry);
    if (klass) {
        unsigned long long key = object;
        long long objectClass = klass;
        unsigned long long pointer = object;
        if (addListener) {
            addListener->addObjectCallback(&key, &objectClass);
            pointer = key;
            klass = objectClass;
        }
        if (pointer) {
            if (hkPackfileWriter_notDuplicateMetaData((char*)self, (char*)pointer, (char*)klass) && (object == key || hkMapBase_findKey(&self->knownObjects, key) > self->knownObjects.hashMod)) {
                hkMapBase_insert_a6a60((Map*)&self->knownObjects, &hkContainerHeapAllocator_s_alloc, object, self->pendingWrites.size);
                unsigned long long writeKey = key;
                if (key != object) {
                    hkMapBase_insert_a6a60((Map*)&self->knownObjects, &hkContainerHeapAllocator_s_alloc, key, self->pendingWrites.size);
                    hkMapBase_insert_a6a60((Map*)&self->replacements, &hkContainerHeapAllocator_s_alloc, key, object);
                    writeKey = key;
                }
                self->addPendingWrite(writeKey, (hkClass*)objectClass, object, declaredClass, sectionTag);
                char writeSerializedFalse = self->startOptions.writeSerializedFalse;
                int index = 0;
                Collector col;
                col.a0 = 0;
                col.a8 = 0;
                col.entries = 0;
                col.count = 0;
                col.c0 = 0;
                col.c8 = 0;
                col.d0 = 0;
                col.d8 = 0;
                col.e0 = 0;
                col.aC = 0x80000000u;
                col.bC = 0x80000000u;
                col.cC = 0x80000000u;
                col.dC = 0x80000000u;
                chasePointers(key, objectClass, (__int64)&col, writeSerializedFalse);
                if (col.count > 0) {
                    long long offset = 0;
                    long long stepOffset = 0;
                    do {
                        Struct_140c592f0_base* base = (Struct_140c592f0_base*)(col.entries + offset);
                        char* entryCls = (char*)base->entryCls;
                        unsigned long long unk08 = base->pointee;
                        char* v40_ptr = entryCls;
                        if (entryCls && unk08) {
                            if (base->unk18 && hkMapBase_findKey(&self->sectionOverrideByPointer, unk08) > self->sectionOverrideByPointer.hashMod) {
                                unsigned int sectionTagToIndex = hkPackfileWriter_sectionTagToIndex((char*)self, sectionTag);
                                unsigned int val = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->sectionOverrideByPointer, key, sectionTagToIndex);
                                hkMapBase_insert_a6a60((Map*)&self->sectionOverrideByPointer, &hkContainerHeapAllocator_s_alloc, unk08, val);
                            }
                            sub_140c592f0(self, unk08, v40_ptr, classRegistry, addListener, sectionTag);
                            if (key != unk08) {
                                int idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->knownObjects, unk08, 0xFFFFFFFFFFFFFFFFull);
                                if (idx != -1) {
                                    hkSerializeMultiMap_insert_59ca0((char*)&self->pwIndexesFromReferencedPointer, key, &idx);
                                }
                            }
                            offset = stepOffset;
                        }
                        offset += 0x20;
                        ++index;
                        stepOffset = offset;
                    } while (index < col.count);
                }
                sub_140c592f0(self, objectClass, hkClassClass, classRegistry, addListener, g_pszPackfileDataSection);
                hkRelocationInfo_dtor((char*)&col);
            }
        } else {
            hkMapBase_insert_a6a60((Map*)&self->knownObjects, &hkContainerHeapAllocator_s_alloc, object, 0xFFFFFFFFFFFFFFFFull);
        }
    } else {
        void* stream[4];
        char buf[528];
        hkErrStream_ctor(stream, buf, 0x200);
        unsigned long long declaredName = hkClass_getName(declaredClass);
        void* s1 = hkOstream_write_char_const(stream, "Found an un-registered class derived from ");
        void* s2 = hkOstream_write_char_const(s1, (const char*)declaredName);
        void* s3 = hkOstream_write_char_const(s2, ". Derived class will not be serialized unless added to class registry.\n");
        void* s4 = hkOstream_write_char_const(s3, "All saved pointers to this object will be set to NULL.\n");
        hkOstream_write_char_const(s4, "Saved file will not generate warnings (or asserts) on load but NULL pointers may cause runtime crashes.");
        ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xABBAABBAu, buf, "Packfile\\hkPackfileWriter.cpp", 0x127);
        hkOstream_dtor_aeed0(stream);
        hkMapBase_insert_a6a60((Map*)&self->knownObjects, &hkContainerHeapAllocator_s_alloc, object, 0xFFFFFFFFFFFFFFFFull);
        ArrData* arr = (ArrData*)&self->objectsWithUnregisteredClass;
        Pair16 item;
        item.first = object;
        item.second = declaredClass;
        if (arr->size == (arr->capacityAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, arr, 0x10);
        }
        ((Pair16*)arr->data)[arr->size++] = item;
    }
}
