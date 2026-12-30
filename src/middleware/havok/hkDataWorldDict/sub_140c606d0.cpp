// name: hkDataWorldDict::ObjectTracker::findTrackedObjectsByBase  // src: FO4_PDB (hkDataWorldDict::ObjectTracker::findTrackedObjectsByBase, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c606d0: recursive walk over child-node lists, appending matches into a growable array (a5).
#include "types/Struct_140c5bc50.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c606d0_unk20_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c606d0_unk20_h {
    unsigned char _pad_0[0x8];
    unsigned char nextIndex[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c606d0_unkA8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c606d0_unkA8 {
    unsigned char _pad_0[0x8];
    int nextIndex;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c606d0_unk20_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c606d0_unk20_el_b {
    int nextIndex;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140c606d0_unk50_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c606d0_unk50_el {
    void* trackedInstance;                        // 00  src: GUESS (low)
    int nextIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c606d0_unk50_el) == 0x10, "Struct_140c606d0_unk50_el layout");
}

namespace {
// Struct_140c606d0_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c606d0_unk20_el {
    char* subclass;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c606d0_unk20_el) == 0x10, "Struct_140c606d0_unk20_el layout");
}

namespace {
// Struct_140c606d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c606d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char classMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c606d0_a1) == 0x10, "Struct_140c606d0_a1 layout");
}

namespace {
// Struct_140c606d0_a5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c606d0_a5 {
    void* results;                        // 00  src: GUESS (medium)
    int resultCount;                          // 08  src: GUESS (medium)
    int resultCapacity;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c606d0_a5) == 0x10, "Struct_140c606d0_a5 layout");
}
struct ArrData;
extern "C" int sub_140c60af0(char* a, char* b, char* c);
extern "C" int hkSerializeMultiMap_getFirstIndex_60ad0(char* a, char* b, char* c);  // 140c60ad0
extern "C" int sub_140c60ae0(char* a, char* b, char* c);
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" char DAT_1420bce00[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c606d0(Struct_140c5bc50* self /* src: GUESS (medium) */, __int64 key /* src: GUESS (medium) */, int recurse /* src: GUESS (medium) */, int collectObjects /* src: GUESS (medium) */, Struct_140c606d0_a5* object /* src: GUESS (low) */) {
    if (!key) return;
    void* trackedClass = hkCachedHashMap_getWithDefault(((Struct_140c606d0_a1*)self)->classMap, (void*)key, 0);
    if (!trackedClass) return;
    int unk50 = sub_140c60af0((char*)&self->objectsByClass, (char*)trackedClass, 0);
    if (unk50 != -1) {
        do {
            void* unk00 = ((Struct_140c606d0_unk50_el*)self->objectsByClass)[unk50].trackedInstance;
            if (object->resultCount == (object->resultCapacity & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, (ArrData*)object, 8);
            ((void**)object->results)[(object->resultCount)++] = unk00;
            unk50 = ((Struct_140c606d0_unk50_el*)self->objectsByClass)[unk50].nextIndex;
        } while (unk50 != -1);
    }
    if (collectObjects) {
        int i = sub_140c60ae0((char*)&self->arraysByClass, (char*)trackedClass, 0);
        while (i != -1) {
            int index = 0;
            long long entryOffset = 16LL * i;
            char* objectArray = *(char**)((char*)self->arraysByClass + entryOffset);
            if ((*(int (**)(char*))(*(char**)objectArray + 0x28))(objectArray) > 0) {
                do {
                    void* trackedObject = (*(void* (**)(char*, int))(*(char**)objectArray + 0xA8))(objectArray, index);
                    if (object->resultCount == (object->resultCapacity & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, (ArrData*)object, 8);
                    ++index;
                    ((void**)object->results)[(object->resultCount)++] = trackedObject;
                } while (index < (*(int (**)(char*))(*(char**)objectArray + 0x28))(objectArray));
            }
            i = ((Struct_140c606d0_unkA8*)((char*)self->arraysByClass + entryOffset))->nextIndex;
        }
    }
    if (recurse) {
        int childIndex = hkSerializeMultiMap_getFirstIndex_60ad0((char*)&self->subclasses, (char*)trackedClass, 0);
        if (childIndex != -1) {
            do {
                long long childOffset = 2LL * childIndex;
                char* obj = ((Struct_140c606d0_unk20_el*)self->subclasses)[childIndex].subclass;
                void* r = (*(void* (**)(char*))(*(char**)obj + 0x10))(obj);
                sub_140c606d0(self, (__int64)r, recurse, collectObjects, object);
                childIndex = ((Struct_140c606d0_unk20_el_b*)((Struct_140c606d0_unk20_h*)self->subclasses)->nextIndex)[childOffset].nextIndex;
            } while (childIndex != -1);
        }
    }
}
