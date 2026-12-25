// name: BSPlatform::CuratedContentWatcher::CuratedContentWatcher  // src: GUESS (confidence: low) (Constructs 0x90-byte object: vptr, header fields, two sub-object init pairs at +0x18/+0x30, zeroes +0x80/+0x88; returns self)
// Constructs 0x90-byte object: vptr, header fields, two sub-object init pairs at +0x18/+0x30, zeroes +0x80/+0x88; returns self.

namespace {
// Struct_1412b7d20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b7d20_self {
    void* unk00;                        // 00
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x50];          // 30  src: SHAPE (embedded object: address only)
    long long unk80;                    // 80
    long long unk88;                    // 88
};
static_assert(sizeof(Struct_1412b7d20_self) == 0x90, "Struct_1412b7d20_self layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

namespace {
struct SubInit {
    char* p;
    __forceinline SubInit(char* q) : p(q) { BSTArrayHeapAllocator_ctor(q); }
    __forceinline ~SubInit() { BSTArrayBase_ctor(p + 0x10); }
};
}

extern "C" char* sub_1412b7d20(Struct_1412b7d20_self* self, void* vt) {
    self->unk00 = vt;
    self->unk08 = -1;
    self->unk10 = 3;
    {
        SubInit a((char*)&self->unk18);
    }
    {
        SubInit b((char*)&self->unk30);
    }
    self->unk80 = 0;
    self->unk88 = 0;
    return (char*)self;
}
