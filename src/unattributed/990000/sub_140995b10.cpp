// name: BSTArray<MapMarker,BSTArrayHeapAllocator>::~BSTArray  // src: GUESS (confidence: high) (destroys 0x38-byte map markers with their MapMarkerData and description; mapMarkers of MapMenu and LocalMapMenu)
// sub_140995b10: clear a container of 0x38-byte records (release each entry), reset count at +0x10, then tail-call sub_140ce0f30.
#include "types/_nested.h"
#include "types/TESFullName.h"
#include "types/MapMarkerData.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_140995b10(clib::BSTArray<void>* container /* src: GUESS (medium) */) {
    char* record = (char*)container->data;  // src: GUESS (medium) first record of the array
    unsigned* recordCount = &container->size;  // src: GUESS (medium) record count at +0x10
    if (container->data) {
        if (*recordCount) {
            size_t remaining = *recordCount;  // src: GUESS (medium) loop counter
            do {
                TESFullName* entryObj = (TESFullName*)(*(void**)record);  // src: GUESS (low) owned pointer at record +0
                if (entryObj) {
                    ((MapMarkerData*)entryObj)->Destruct();
                    ((void (*)(void*, int))operator_delete_sized)(entryObj, 0x18);
                }
                BSFixedString_Release(record + 0x10);
                record += 0x38;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(container);
        *recordCount = 0;
        BSTArrayBase_dtor_e0ca0(recordCount);
    }
    BSTArrayHeapAllocator_dtor(container);
}
