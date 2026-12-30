// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (releases child at self+0x68 via vtbl slot 4, clears the slot, then tail-calls a base cleanup; looks )
// sub_140604fb0: release child at this+0x68 via vtbl[+0x20](obj, obj!=this+0x30), clear slot, tail-call sub_14125ad10(this)

namespace {
// Struct_140604fb0_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140604fb0_embedded {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140604fb0_embedded) == 0x40, "Struct_140604fb0_embedded layout");
}

namespace {
// Struct_140604fb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140604fb0_self {
    unsigned char _pad_0[0x30];
    unsigned char callback[0x38];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* callbackImpl;                        // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140604fb0_self) == 0x70, "Struct_140604fb0_self layout");
}
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_140604fb0(Struct_140604fb0_self* self) {
    Struct_140604fb0_embedded* embedded = (Struct_140604fb0_embedded*)&self->callback;  // src: GUESS (low) address of an embedded sub-object at +0x30
    char* child = self->callbackImpl;  // src: GUESS (medium) owned child pointer at +0x68
    if (child) {
        // virtual slot 4 (+0x20): release child; flag says whether child is not the embedded object
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)embedded);
        embedded->impl = 0;  // clear the child slot (same address as self+0x68)
    }
    BSPlatform_ContentId_dtor(self);
}
