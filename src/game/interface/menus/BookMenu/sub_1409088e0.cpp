// name: BookMenu::DestroyEntryArray  // src: GUESS (confidence: low) (loops over 0x18-byte entries calling ReleaseRefs, frees the array, zeroes count, tail-calls a teardo)
// Tears down the entry array at *a1 (0x18-byte entries, count at +0x10), then tail-calls sub_140ce0f30.
#include "types/_nested.h"
extern "C" long long BSScaleformExternalTexture_ReleaseRefs(void* p);  // 14116f430
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1409088e0(clib::BSTArray<void>* entryArray /* src: GUESS (medium) */) {
    char* entry = (char*)entryArray->data;  // src: GUESS (medium)
    unsigned* countPtr = &entryArray->size;  // src: GUESS (medium)
    if (entry) {
        if (*countPtr) {
            unsigned long long remaining = *countPtr;  // src: GUESS (medium)
            do {
                // each 0x18-byte entry is released via BSScaleformExternalTexture::ReleaseRefs
                BSScaleformExternalTexture_ReleaseRefs(entry);
                entry += 0x18;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(entryArray);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(entryArray);
}
