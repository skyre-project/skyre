// name: std::function::~function_At10  // src: GUESS (confidence: high) (if (this->+0x48) { vcall[0x20](ptr, ptr != this+0x10); (this+0x10)->+0x38 = 0; })
// sub_141281680: if (this->+0x48) { vcall[0x20](ptr, ptr != this+0x10); (this+0x10)->+0x38 = 0; }

namespace {
// Struct_141281680_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281680_v2 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141281680_v2) == 0x40, "Struct_141281680_v2 layout");
}

namespace {
// Struct_141281680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281680_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x38];          // 10  src: SHAPE (embedded object: address only)
    char* unk48;                        // 48
};
static_assert(sizeof(Struct_141281680_self) == 0x50, "Struct_141281680_self layout");
}
extern "C" long long sub_141281680(Struct_141281680_self* self, long long a2) {
    Struct_141281680_v2* v2 = (Struct_141281680_v2*)&self->unk10;
    char* v3 = self->unk48;
    long long result;
    if (v3) {
        bool b = v3 != (char*)v2;
        result = (*(long long (**)(void*, bool))(*(char**)v3 + 0x20))(v3, b);
        v2->unk38 = 0;
    }
    return result;
}
