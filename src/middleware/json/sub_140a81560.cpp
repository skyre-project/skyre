// name: std::_Tree<Json::Value::CZString,Json::Value>::clear  // src: GUESS (confidence: high) (Resets list-head node links: calls std::_Tree::_Erase_140a7e770(this, head->+8), points head->+8/+0/+0x10 at the head, clears this[1])
// Resets list-head node links: calls sub_140a7e770(this, head->+8), points head->+8/+0/+0x10 at the head, clears this[1].

namespace {
// Struct_140a81560_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a81560_unk00 {
    unsigned char _pad_0[0x8];
    long long parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a81560_unk00) == 0x10, "Struct_140a81560_unk00 layout");
}

namespace {
// Struct_140a81560_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a81560_result {
    unsigned char _pad_0[0x10];
    long long right;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a81560_result) == 0x18, "Struct_140a81560_result layout");
}

namespace {
// Struct_140a81560_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a81560_v2 {
    unsigned char _pad_0[0x8];
    void* parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a81560_v2) == 0x10, "Struct_140a81560_v2 layout");
}

namespace {
// Struct_140a81560_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a81560_a1 {
    long long head;                    // 00  src: GUESS (medium)
    long long size;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a81560_a1) == 0x10, "Struct_140a81560_a1 layout");
}
extern "C" void std_Tree_Erase_7e770(void* self, void* next);  // 140a7e770

extern "C" long long sub_140a81560(Struct_140a81560_a1* self /* src: GUESS (medium) */) noexcept {
    try {
        Struct_140a81560_v2* unk00 = (Struct_140a81560_v2*)self->head;
        std_Tree_Erase_7e770(self, unk00->parent);
        ((Struct_140a81560_unk00*)self->head)->parent = (long long)unk00;
        *(long long*)(self->head) = (long long)unk00;
        Struct_140a81560_result* result = (Struct_140a81560_result*)self->head;
        result->right = (long long)unk00;
        self->size = 0;
        return (long long)result;
    } catch (...) {
        throw;
    }
}
