// name: VisitEntriesRecursive  // src: GUESS (confidence: low) (recurses into parent per a3 mode, iterates 0x48-byte entries from data30 calling a visitor)
// sub_1414e1fb0: recursive table/member entry visitor
#include <stdint.h>

namespace {
// Struct_1414e1fb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e1fb0_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414e1fb0_a2) == 0x18, "Struct_1414e1fb0_a2 layout");
}

extern "C" long long BSScript_PropertyTypeCheck_call(void* a1, const void* a2, void* a3);  // 1414e3890

namespace {
struct Node {
    char pad00[0x10];
    Node* parent;
    char pad18[0x08];
    uint32_t flags20;
    uint32_t flags24;
    char pad28[0x08];
    char* data30;
};
}  // namespace

extern "C" unsigned int sub_1414e1fb0(Node* a1, Struct_1414e1fb0_a2* a2, int a3) {
    uint64_t f20 = a1->flags20;
    unsigned int res = 1;
    if ((f20 & 3) == 3) {
        if (a3 == 0) {
            Node* p = a1->parent;
            if (p) {
                res = sub_1414e1fb0(p, a2, 0);
                f20 = a1->flags20;
            }
        }
        uint64_t f24 = a1->flags24;
        uint64_t off = ((f20 >> 2) & 0x3F) + 2 * ((f20 >> 8) & 0x3FF) + 3 * (f24 & 0x3FF);
        char* cur = a1->data30 + off * 8;
        char* end = cur + ((f24 >> 10) & 0x3FF) * 0x48;
        for (; cur != end && res == 1; cur += 0x48) {
            res = BSScript_PropertyTypeCheck_call(a2, cur, cur + 8);
        }
        if (a3 == 2) {
            Node* p = a1->parent;
            if (p && res == 1) {
                return sub_1414e1fb0(p, a2, a3);
            }
        }
    }
    return res;
}
