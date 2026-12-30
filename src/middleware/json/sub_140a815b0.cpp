// name: std::_Tree<std::string,Json::Value>::clear  // src: GUESS (confidence: high) (frees all nodes and links the head to itself)
#include <windows.h>

namespace {
// Struct_140a815b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a815b0_unk00 {
    unsigned char _pad_0[0x8];
    void* parent;                        // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a815b0_unk00) == 0x18, "Struct_140a815b0_unk00 layout");
}

namespace {
// Struct_140a815b0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a815b0_v2 {
    unsigned char _pad_0[0x8];
    void* parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a815b0_v2) == 0x10, "Struct_140a815b0_v2 layout");
}

namespace {
// Struct_140a815b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a815b0_a1 {
    void* head;                        // 00  src: GUESS (medium)
    void* size;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a815b0_a1) == 0x10, "Struct_140a815b0_a1 layout");
}
extern "C" void std_Tree_std_string_Json_Value_Erase(void* a, void* b);  // 140a7e7f0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a815b0(Struct_140a815b0_a1* self /* src: GUESS (medium) */) {
    Struct_140a815b0_v2* head = (Struct_140a815b0_v2*)self->head;
    try {
        std_Tree_std_string_Json_Value_Erase(self, head->parent);
    } catch (...) {
        throw;
    }
    ((Struct_140a815b0_unk00*)self->head)->parent = head;
    *(void**)self->head = head;
    ((Struct_140a815b0_unk00*)self->head)->right = head;
    self->size = 0;
}
