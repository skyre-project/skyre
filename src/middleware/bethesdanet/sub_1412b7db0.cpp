// name: BSPlatform::CuratedContentWatcher::~CuratedContentWatcher  // src: GUESS (confidence: low) (if this->+0x80 set, virtual-release it (arg: ptr!=this+0x48) and clear slot; then IMenu::~IMenu(this+0x30); tail-call BSTArray_Destroy(this+0x18))
// sub_1412b7db0: if this->+0x80 set, virtual-release it (arg: ptr!=this+0x48) and clear slot; then sub_140144690(this+0x30); tail-call sub_140585610(this+0x18).

namespace {
// Struct_1412b7db0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b7db0_v2 {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b7db0_v2) == 0x40, "Struct_1412b7db0_v2 layout");
}

namespace {
// Struct_1412b7db0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b7db0_self {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char texts[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callback[0x38];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* callbackImpl;                        // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b7db0_self) == 0x88, "Struct_1412b7db0_self layout");
}
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" long long BSTArray_Destroy_85610(char* self);  // 140585610

extern "C" long long sub_1412b7db0(Struct_1412b7db0_self* self) {
    Struct_1412b7db0_v2* unk48 = (Struct_1412b7db0_v2*)&self->callback;
    char* unk80 = self->callbackImpl;
    if (unk80) {
        (*(void (**)(void*, bool))(*(char**)unk80 + 0x20))(unk80, unk80 != (char*)unk48);
        unk48->impl = 0;
    }
    BSTArray_BSString_dtor((char*)&self->texts);
    return BSTArray_Destroy_85610((char*)&self->entries);
}
