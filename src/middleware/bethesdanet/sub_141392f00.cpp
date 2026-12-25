// name: bnet::NotificationUser::AddHandler  // src: GUESS (confidence: low) (adds the handler to the list at +0x10 and clears the source)

namespace {
// Struct_141392f00_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141392f00_a2_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141392f00_a2_2) == 0x20, "Struct_141392f00_a2_2 layout");
}

namespace {
// Struct_141392f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392f00_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141392f00_a1) == 0x18, "Struct_141392f00_a1 layout");
}

namespace {
// Struct_141392f00_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392f00_a2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141392f00_a2) == 0x18, "Struct_141392f00_a2 layout");
}
extern "C" void bnet_FixedVector_0x20_8_push_back(void*, void*);  // 14139c5a0

extern "C" void* sub_141392f00(Struct_141392f00_a1* self /* src: GUESS (medium) */, Struct_141392f00_a2* object /* src: GUESS (low) */) {
    typedef void* (*Fn)(void*);
    try {
        bnet_FixedVector_0x20_8_push_back(&self->unk10, object);
        Fn fn = *(Fn*)((Struct_141392f00_a2_2*)object)->unk18;
        void* r = (void*)fn;
        if (fn)
            r = fn(object->unk10);
        object->unk10 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
