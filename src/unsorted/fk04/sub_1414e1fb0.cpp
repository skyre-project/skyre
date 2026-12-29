// name: BSScript::ObjectTypeInfo::ForEachProperty  // src: GUESS (confidence: high) (runs the property type check over all property records, with parents first or last by argument)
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

extern "C" long long BSScript_PropertyTypeCheck_call(void* self, const void* propName, void* prop);  // 1414e3890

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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_1414e1fb0(Node* entry /* src: GUESS (low) */, Struct_1414e1fb0_a2* context /* src: GUESS (low) */, int phase /* src: GUESS (low) */) {
    uint64_t nodeFlags = entry->flags20;
    unsigned int res = 1;
    if ((nodeFlags & 3) == 3) {
        if (phase == 0) {
            Node* p = entry->parent;
            if (p) {
                res = sub_1414e1fb0(p, context, 0);
                nodeFlags = entry->flags20;
            }
        }
        uint64_t entryFlags = entry->flags24;
        uint64_t off = ((nodeFlags >> 2) & 0x3F) + 2 * ((nodeFlags >> 8) & 0x3FF) + 3 * (entryFlags & 0x3FF);
        char* cur = entry->data30 + off * 8;
        char* end = cur + ((entryFlags >> 10) & 0x3FF) * 0x48;
        for (; cur != end && res == 1; cur += 0x48) {
            res = BSScript_PropertyTypeCheck_call(context, cur, cur + 8);
        }
        if (phase == 2) {
            Node* p = entry->parent;
            if (p && res == 1) {
                return sub_1414e1fb0(p, context, phase);
            }
        }
    }
    return res;
}
