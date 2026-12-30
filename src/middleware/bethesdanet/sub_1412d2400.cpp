// name: BSPlatform::UploadState::`scalar deleting destructor'  // src: GUESS (confidence: low) (release a 0x30-byte owned record (via vtable dtor + pool free), clear the callback slot, optionally free self)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d2400: release a 0x30-byte owned record (via vtable dtor + pool free), clear the callback slot, optionally free self.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412d2400_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d2400_a1 {
    char* uploadData;                        // 00  src: GUESS (medium)
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d2400_a1) == 0x18, "Struct_1412d2400_a1 layout");
}

namespace {
// Struct_1412d2400_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d2400_v4 {
    char* stream;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x28];
    char* buffer;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1412d2400_v4) == 0x38, "Struct_1412d2400_v4 layout");
}
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1412d2400(Struct_1412d2400_a1* self, char flags) {
    Struct_1412d2400_v4* uploadData = (Struct_1412d2400_v4*)*(char**)self;
    if (uploadData) {
        char* unk30 = uploadData->buffer;
        if (unk30) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(unk30, false);
        }
        char* obj = uploadData->stream;
        if (obj)
            (*(void (**)(void*, int))(*(char**)obj))(obj, 1);
        ((void (*)(void*, unsigned))operator_delete_sized)(uploadData, 0x40);
    }
    void (*function)(void*) = *(void (**)(void*))(&self->deleter);
    if (function)
        function(self->resource);
    self->resource = nullptr;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x20);
    return (char*)self;
}
