// name: UI_image::~UI_image  // src: GUESS (confidence: medium) (releases array at +0x328, resets three vtable pointers, sized free of 0x340, returns this)
// sub_14012eb40: UI_image teardown; releases array at +0x328, resets three vtables, calls sized free, returns this.
#include "types/UI_element.h"
#include "types/UI_image.h"
#include "global_names.h"  // global names

namespace {
// Struct_14012eb40_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012eb40_arr {
    unsigned char _pad_0[0x8];
    unsigned char controlBlocks[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14012eb40_arr) == 0x10, "Struct_14012eb40_arr layout");
}

namespace {
// Struct_14012eb40_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14012eb40_a1 {
    unsigned char _pad_0[0xB8];
    void* unkB8;                        // B8
    unsigned char _pad_C0[0xB0];
    void* uiImageVtbl;                       // 170  src: GUESS (medium)
    unsigned char _pad_178[0xB0];
    unsigned char text[0x100];        // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* entries;                       // 328  src: GUESS (medium)
    unsigned char _pad_330[0x8];
    unsigned int entryCount;                // 338  src: GUESS (medium)
    unsigned char _pad_33C[0x4];
};
static_assert(sizeof(Struct_14012eb40_a1) == 0x340, "Struct_14012eb40_a1 layout");
}
extern "C" char DAT_141b5a000[];
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void ReleaseEntryArray_0bf00(void* self);  // 14010bf00
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void UI_Text_dtor_f4d50(char* self) noexcept;  // 1415f4d50

extern "C" char* sub_14012eb40(UI_image* self /* src: GUESS (medium) */) {
    try {
        Struct_14012eb40_arr* arr = (Struct_14012eb40_arr*)((Struct_14012eb40_a1*)self)->entries;
        if (arr) {
            unsigned n = *(unsigned*)&((Struct_14012eb40_a1*)self)->entryCount;
            if (n) {
                char* p = (char*)&arr->controlBlocks;
                unsigned long long i = n;
                do {
                    void* q = *(void**)p;
                    if (q)
                        SharedPtrControlBlock_Decref(q);
                    p += 0x10;
                    --i;
                } while (i);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&((Struct_14012eb40_a1*)self)->entries);
            *(unsigned*)&((Struct_14012eb40_a1*)self)->entryCount = 0;
        }
        ReleaseEntryArray_0bf00((char*)&((Struct_14012eb40_a1*)self)->entries);
        UI_Text_dtor_f4d50((char*)((Struct_14012eb40_a1*)self)->text);
        ((Struct_14012eb40_a1*)self)->uiImageVtbl = (void*)UI_image_vftable;
        ((UI_element*)&((Struct_14012eb40_a1*)self)->uiImageVtbl)->UI_element::Destruct();
        ((Struct_14012eb40_a1*)self)->unkB8 = (void*)UI_image_vftable;
        ((UI_element*)&((Struct_14012eb40_a1*)self)->unkB8)->UI_element::Destruct();
        *(void**)self = (void*)UI_image_vftable;
        self->UI_element::Destruct();
        operator_delete_sized((char*)self, 0x340);
        return ((char*)self);
    } catch (...) {
        throw;
    }
}
