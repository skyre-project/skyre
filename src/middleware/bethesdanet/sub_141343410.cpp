// name: bnet::JsonNode::ClearChildren  // src: GUESS (confidence: medium) (destroys 0x48-byte JSON nodes recursively through their child list at +0x28, then frees them by the allocator)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_141343410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343410_self {
    char* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_141343410_self) == 0x18, "Struct_141343410_self layout");
}
namespace {
struct Rel {
    char* p;
    ~Rel() {}
};
}
extern "C" long long sub_141343410(void* transport /* src: GUESS (medium) */) {
    Rel g{(char*)transport};
    Struct_141343410_self* self = (Struct_141343410_self*)transport;
    char* unk10 = (char*)self->unk10;
    if (unk10) {
        long long unk08 = self->unk08;
        if (unk08) {
            char* cursor = unk10;
            do {
                if (cursor)
                    sub_141343410(cursor + 0x28);
                cursor += 0x48;
                --unk08;
            } while (unk08);
        }
        char* owner = self->unk00;
        (*(void (**)(void*, long long))(*(char**)owner + 8))(owner, (long long)unk10);
        self->unk10 = 0;
        self->unk08 = 0;
        return 0;
    } else {
        self->unk10 = 0;
        self->unk08 = 0;
        return 0;
    }
}
