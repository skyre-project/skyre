// name: hkBinaryTagfileWriter_GetObjectIndex  // src: GUESS (confidence: low) (asks the seen-object map for a handle's index, only for objects other than the root and null)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c6b8f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6b8f0_a1 {
    void* listener;                        // 00  src: GUESS (low)
    unsigned char handleMap[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* objects;                        // 18  src: GUESS (medium)
    int index;                          // 20  src: GUESS (low)
    int objectCapacity;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6b8f0_a1) == 0x28, "Struct_140c6b8f0_a1 layout");
}

struct ArrData;

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];

extern "C" char* hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" char* hkDataObject_ctor_5a910(char* a, char* b);  // 140c5a910
extern "C" char hkDataObject_differs(char* a, char* b);  // 140c5a9f0
extern "C" int hkDataObject_isNull(char* a);  // 140c5ae30
extern "C" void hkDataObject_getHandle(char* a, char* b);  // 140c5adb0
extern "C" int hkMapBase_getWithDefault_6bf10(char* self, char* key, unsigned int n);  // 140c6bf10
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" void hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_insert(char* self, char* g, char* key, int n);  // 140c6c060

// Table lookup-or-insert keyed by implPtr, result copied into a2.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c6b8f0(Struct_140c6b8f0_a1* writer /* src: GUESS (medium) */, char* objectOut /* src: GUESS (medium) */, char* implPtr /* src: GUESS (medium) */) {
    __m128i handleStorage;
    __m128i handleKey;
    char* uniqueObject;
    if (!writer->listener || hkDataObject_isNull(implPtr)) goto L12;
    hkDataObject_getHandle(implPtr, (char*)&handleStorage);
    handleKey = handleStorage;
    {
        int foundIndex = hkMapBase_getWithDefault_6bf10((char*)&writer->handleMap, (char*)&handleKey, 0xFFFFFFFFu);
        if (foundIndex != -1) {
            char** arr = (char**)writer->objects;
            char* e = arr[foundIndex];
            hkRefPtr_ctor(objectOut, *(char**)e);
            return objectOut;
        }
    }
    (*(void (**)(void*, char**, char*))(*(char**)writer->listener + 0x18))(writer->listener, &uniqueObject, implPtr);
    if (!hkDataObject_differs((char*)&uniqueObject, implPtr)) {
        hkRefPtr_Release((char*)&uniqueObject);
    L12:
        hkDataObject_ctor_5a910(objectOut, implPtr);
        return objectOut;
    }
    {
        unsigned int unk20 = writer->index;
        handleKey = handleStorage;
        hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_insert((char*)&writer->handleMap, hkContainerHeapAllocator_s_alloc, (char*)&handleKey, unk20);
    }
    {
        hkMemoryRouter* val = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = val->heap;
        char* objectMemory = (char*)o->blockAlloc(8);
        char* storedObject;
        if (objectMemory)
            storedObject = hkDataObject_ctor_5a910(objectMemory, (char*)&uniqueObject);
        else
            storedObject = nullptr;
        if (writer->index == (writer->objectCapacity & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, (ArrData*)&writer->objects, 8);
        {
            long long idx = writer->index;
            char** slot = (char**)writer->objects + idx;
            writer->index = idx + 1;
            *slot = storedObject;
        }
    }
    hkDataObject_ctor_5a910(objectOut, (char*)&uniqueObject);
    hkRefPtr_Release((char*)&uniqueObject);
    return objectOut;
}
