// name: BShkbUtils_LoadPackfileObject  // src: GUESS (confidence: low) (loads an object from a buffer with the class registry of the builtin type registry and adds it to an array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bc4720: fetch via manager, resolve a node, dispatch vtbl+0x30, append result into a1's pointer array.
#include "global_names.h"  // global names

namespace {
// Struct_140bc4720_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc4720_a1 {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 1C  src: GUESS (medium)
    void* rootContainer;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc4720_a1) == 0x28, "Struct_140bc4720_a1 layout");
}
struct ArrData;
extern "C" void* DAT_143260f70;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1432612d0[];
extern "C" void* hkBinaryPackfileReader_LoadOnHeap(void*, unsigned int, void*);  // 140c3c770
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

struct Opaque_140bc4720_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140bc4720(Struct_140bc4720_a1* resourceCache /* src: GUESS (medium) */, Opaque_140bc4720_a2* packfileData /* src: GUESS (medium) */, unsigned int dataSize /* src: GUESS (medium) */) {
    void* mgr = hkSingleton_hkBuiltinTypeRegistry_s_instance;
    void* typeRegistry = (*(void* (**)(void*))(*(char**)mgr + 0x18))(mgr);
    void* result = hkBinaryPackfileReader_LoadOnHeap(packfileData, dataSize, typeRegistry);
    char* resource = (char*)result;
    if (result) {
        void* mgr2 = hkSingleton_hkBuiltinTypeRegistry_s_instance;
        void* contentTypeRegistry = (*(void* (**)(void*))(*(char**)mgr2 + 0x18))(mgr2);
        char* resourceVtable = *(char**)resource;
        void* savedRegistry = contentTypeRegistry;
        unsigned long long className = hkClass_getName(hkRootLevelContainerClass);
        result = (*(void* (**)(void*, void*, void*))(resourceVtable + 0x30))(resource, (void*)className, savedRegistry);
        void* unk20 = result;
        if (result) {
            int unk18 = resourceCache->count;
            if (unk18 == (int)(resourceCache->capacityAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&resourceCache->entries, 8);
                unk18 = resourceCache->count;
            }
            result = resourceCache->entries;
            ((void**)result)[(long long)unk18] = resource;
            ++resourceCache->count;
            resourceCache->rootContainer = unk20;
        }
    }
    return result;
}
