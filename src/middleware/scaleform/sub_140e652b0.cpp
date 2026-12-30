// name: GConstructorMov<GFxMesh>::Destruct  // src: GUESS (confidence: medium) (frees the vertex and index caches and the fill data of a mesh)
#include <windows.h>

namespace {
// Struct_140e652b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e652b0_self_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e652b0_self_2) == 0x8, "Struct_140e652b0_self_2 layout");
}

namespace {
// Struct_140e652b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e652b0_self {
    int unk00;  // 00
    unsigned char _pad_4[0x8];
    int unk0C;                          // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned char entries[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* cacheEntry;                        // 30  src: GUESS (medium)
    void* cacheData;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e652b0_self) == 0x40, "Struct_140e652b0_self layout");
}
extern "C" void GArrayData_Resize_681c0(void* rcx, unsigned long long rdx);  // 140e681c0

// Releases the object at +0x30 via vtable slot 0xE8, clears +0x30/+0x38, resets header fields.
extern "C" void sub_140e652b0(Struct_140e652b0_self* self) {
    void* obj = self->cacheEntry;
    if (obj)
        (*(void (**)(void*, void*, int))(*(char**)obj + 0xE8))(obj, &self->cacheEntry, 2);
    self->cacheEntry = 0;
    self->cacheData = 0;
    GArrayData_Resize_681c0(&self->entries, 0);
    self->unk00 = 0;
    *(long long*)((Struct_140e652b0_self_2*)self)->unk04 = -1;
    self->unk0C = -1;
    self->unk10 = 0;
}
