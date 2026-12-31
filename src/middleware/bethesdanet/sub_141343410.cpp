// name: bnet::JsonNode::ClearChildren  // src: GUESS (confidence: medium) (destroys 0x48-byte JSON nodes recursively through their child list at +0x28, then frees them by the allocator)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_141343410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343410_self {
    char* allocator;                        // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
    long long entries;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141343410_self) == 0x18, "Struct_141343410_self layout");
}
namespace {
struct Rel {
    char* p;
    ~Rel() {}
};
}
extern "C" long long sub_141343410(void* transport /* src: GUESS (medium) */) noexcept {
    Rel g{(char*)transport};
    Struct_141343410_self* self = (Struct_141343410_self*)transport;
    char* unk10 = (char*)self->entries;
    if (unk10) {
        long long unk08 = self->count;
        if (unk08) {
            char* cursor = unk10;
            do {
                if (cursor)
                    sub_141343410(cursor + 0x28);
                cursor += 0x48;
                --unk08;
            } while (unk08);
        }
        char* owner = self->allocator;
        (*(void (**)(void*, long long))(*(char**)owner + 8))(owner, (long long)unk10);
        self->entries = 0;
        self->count = 0;
        return 0;
    } else {
        self->entries = 0;
        self->count = 0;
        return 0;
    }
}
