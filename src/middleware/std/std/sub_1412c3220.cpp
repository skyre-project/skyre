// name: std::_Ref_count_obj::_Destroy_1412c3220  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BSPlatform::contentFetchHandler>)
// sub_1412c3220: tears down the member block at this+0x10 and releases the object at this+0x38.

namespace {
// Struct_1412c3220_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c3220_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x68];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412c3220_a1) == 0x80, "Struct_1412c3220_a1 layout");
}

namespace {
// Struct_1412c3220_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412c3220_p {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x10];
    void* unk50;  // 50
    unsigned char _pad_58[0x8];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1412c3220_p) == 0x68, "Struct_1412c3220_p layout");
}
struct UserContent;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0

extern "C" void sub_1412c3220(Struct_1412c3220_a1* a1) {
    Struct_1412c3220_p* p = (Struct_1412c3220_p*)&a1->unk10;
    BSPlatform_BSUserContent_dtor_5d0f0((UserContent*)&a1->unk78);
    if (p->unk50) {
        BSTArrayHeapAllocator_Deallocate(&p->unk50);
        p->unk60 = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&p->unk60);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&p->unk50);
    char* obj = (char*)p->unk38;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)p);
        p->unk38 = 0;
    }
}
