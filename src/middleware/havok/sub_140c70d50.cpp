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

extern "C" char* sub_140c70d50(Struct_140c70d50* self /* src: GUESS (medium) */, char* out /* src: GUESS (low) */, char* a3) {
    void* v11;
    char* unk20 = (char*)self->unk20;
    if (unk20) {
        (*(void (**)(void*, void*))(*(char**)unk20 + 0x18))(unk20, &v11);
        if (hkDataObject_differs(&v11, a3)) {
            if (self->unk30 == (int)(self->unk34 & 0x3fffffffu))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &self->unk28, 8);
            char* newObject = (char*)&((unsigned long long*)self->unk28)[(long long)self->unk30];
            if (newObject)
                sub_140c5a8d0(newObject);
            int idx = self->unk30;
            char* slot = (char*)&((unsigned long long*)self->unk28)[(long long)idx];
            self->unk30 = idx + 1;
            hkRefPtr_hkStreamReader_setAndDontIncrementRefCount(slot, &v11);
            hkDataObject_ctor_5a910(out, (char*)&v11);
            hkRefPtr_Release(&v11);
            return out;
        }
        hkRefPtr_Release(&v11);
    }
    hkDataObject_ctor_5a910(out, a3);
    return out;
}
