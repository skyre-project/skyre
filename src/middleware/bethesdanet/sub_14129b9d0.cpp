// name: BSPlatform::CategoryList::Clear  // src: GUESS (confidence: medium) (Walks the object array at +0x18 (count at +0x28), tears down each entry, then releases the array and zeroes the count)
// Walks the object array at +0x18 (count at +0x28), tears down each entry, then releases the array and zeroes the count.

namespace {
// Struct_14129b9d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129b9d0_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14129b9d0_obj) == 0x18, "Struct_14129b9d0_obj layout");
}

namespace {
// Struct_14129b9d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129b9d0_self {
    unsigned char _pad_0[0x18];
    char* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14129b9d0_self) == 0x30, "Struct_14129b9d0_self layout");
}
extern "C" void AsyncResult_Wait(void* self);  // 14129c100
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_14129b9d0(void* a1) {
    Struct_14129b9d0_self* self = (Struct_14129b9d0_self*)a1;
    AsyncResult_Wait(a1);
    for (unsigned int i = 0; i < self->count; i++) {
        Struct_14129b9d0_obj* obj = (Struct_14129b9d0_obj*)*(char**)(self->entries + (size_t)i * 8);
        if (obj) {
            ((void (*)(void*))BSFixedString_Release)(&obj->unk10);
            ((void (*)(void*))BSFixedString_Release)(&obj->unk08);
            ((void (*)(void*))BSFixedString_Release)(obj);
            ((void (*)(void*, int))operator_delete_sized)(obj, 0x20);
        }
    }
    if (self->entries) {
        BSTArrayHeapAllocator_Deallocate((void**)&self->entries);
        self->count = 0;
    }
}
