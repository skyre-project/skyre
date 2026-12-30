// name: SeenObjects::addObject  // src: GUESS (confidence: medium) (adds an object to the list of those to write unless it is the root, and returns it; scanObject calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c70d50: virtual-fetch a handle, validate it, grow/append to the array at a1+0x28, copy result to a2.
#include "types/Struct_140c70d50.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char* sub_140c5a8d0(char* a);
extern "C" char* hkDataObject_ctor_5a910(char* a, char* b);  // 140c5a910
extern "C" char hkDataObject_differs(void* a, void* b);  // 140c5a9f0
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" void hkRefPtr_hkStreamReader_setAndDontIncrementRefCount(void* a, void* b);  // 140c5a930

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c70d50(Struct_140c70d50* self /* src: GUESS (medium) */, char* out /* src: GUESS (low) */, char* valueIn /* src: GUESS (medium) */) {
    void* objHandle;
    char* unk20 = (char*)self->unk20;
    if (unk20) {
        (*(void (**)(void*, void*))(*(char**)unk20 + 0x18))(unk20, &objHandle);
        if (hkDataObject_differs(&objHandle, valueIn)) {
            if (self->seenObjectCount == (int)(self->unk34 & 0x3fffffffu))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &self->seenObjects, 8);
            char* newObject = (char*)&((unsigned long long*)self->seenObjects)[(long long)self->seenObjectCount];
            if (newObject)
                sub_140c5a8d0(newObject);
            int idx = self->seenObjectCount;
            char* slot = (char*)&((unsigned long long*)self->seenObjects)[(long long)idx];
            self->seenObjectCount = idx + 1;
            hkRefPtr_hkStreamReader_setAndDontIncrementRefCount(slot, &objHandle);
            hkDataObject_ctor_5a910(out, (char*)&objHandle);
            hkRefPtr_Release(&objHandle);
            return out;
        }
        hkRefPtr_Release(&objHandle);
    }
    hkDataObject_ctor_5a910(out, valueIn);
    return out;
}
