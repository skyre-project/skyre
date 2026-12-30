// name: png_destroy_write_struct  // src: LIBPNG (between matched neighbours of the same object 0.686, 3 matched callees agree; declared png_destroy_write_struct)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411991e0: release a held handle pair (mgr at *a1, obj at *a2), clearing both owner slots.
#include "types/Struct_1411991e0.h"
extern "C" void png_free_data(char* mgr, char* obj, unsigned mask, int idx);  // 141196d20
extern "C" void png_destroy_struct_2(void* p, void (*cb)(void*, void*), long long x);  // 1411a6e70
extern "C" void png_free(void* self, void* ptr);  // 1411a6ee0
extern "C" void png_write_destroy(Struct_1411991e0* self);  // 141199d60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411991e0(long long* pngPtr /* src: GUESS (medium) */, long long* infoPtr /* src: GUESS (medium) */) {
    Struct_1411991e0* object = 0;
    long long unk430 = 0;
    long long unk420 = 0;
    if (pngPtr) {
        object = (Struct_1411991e0*)*pngPtr;
        unk430 = object->freeFunction;
        unk420 = object->unk420;
    }
    if (infoPtr) {
        char* block = (char*)(*infoPtr);
        if (block) {
            png_free_data((char*)object, block, 0x7fff, -1);
            if (object->unk3F8) {
                png_free(object, object->unk400);
                object->unk400 = 0;
                object->unk3F8 = 0;
            }
            png_destroy_struct_2(block, (void (*)(void*, void*))unk430, unk420);
            *infoPtr = 0;
        }
    }
    if (object) {
        png_write_destroy(object);
        png_destroy_struct_2(object, (void (*)(void*, void*))unk430, unk420);
        *pngPtr = 0;
    }
}
