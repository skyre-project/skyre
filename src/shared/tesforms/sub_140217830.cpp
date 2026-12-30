// name: TESForm::ForwardToHandler  // src: GUESS (confidence: low) (null-checks member at +0x128, then makes a virtual call slot 0x198 on it with p1; returns 0)
// sub_140217830 -- if (p2->[0x128]) vcall[0x198](obj, p1); return 0.

namespace {
struct Struct_140217830_handler;
struct Struct_140217830_vtbl;
}

// Opaque_140217830_p1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140217830_p1;

namespace {
// Struct_140217830_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217830_handler {
    Struct_140217830_vtbl* unk00;  // 00
};
static_assert(sizeof(Struct_140217830_handler) == 0x8, "Struct_140217830_handler layout");
}

namespace {
// Struct_140217830_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217830_self {
    unsigned char _pad_0[0x128];
    Struct_140217830_handler* handler;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140217830_self) == 0x130, "Struct_140217830_self layout");
}

namespace {
// Struct_140217830_vtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217830_vtbl {
    unsigned char _pad_0[0x198];
    void* unk198;  // 198
};
static_assert(sizeof(Struct_140217830_vtbl) == 0x1A0, "Struct_140217830_vtbl layout");
}
extern "C" int sub_140217830(Opaque_140217830_p1* object /* src: GUESS (low) */, Struct_140217830_self* self /* src: GUESS (medium) */) {
    Struct_140217830_handler* handler = self->handler;  // src: GUESS (medium) -- object stored at +0x128
    if (handler != nullptr) {
        void** vtbl = *(void***)handler;  // src: GUESS (high) -- vtable pointer of handler
        ((void (*)(void*, void*))vtbl[0x198 / 8])(handler, object);
    }
    return 0;
}
