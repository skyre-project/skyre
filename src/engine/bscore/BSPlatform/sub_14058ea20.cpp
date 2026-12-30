// name: CopyConstructStringsFromList  // src: GUESS (confidence: low) (uninitialized copy of a range of linked-list nodes holding BSStrings into a flat array of BSStrings, used by sub_14058e7e0's insert)
// sub_14058ea20: walks the list nodes from firstNode up to lastNode and copy-constructs each node's string into consecutive
// 16-byte string slots starting at dest; returns the slot after the last one written.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// a BSString as constructed in place here; src: SHAPE (unk<offset>)
struct Struct_14058ea20_string {
    char* chars;                        // 00  // data pointer  src: GUESS (medium)
    unsigned int lengthAndCapacity;                 // 08  // length/capacity, cleared as one dword  src: GUESS (medium)
    unsigned char _pad_0C[0x4];
};
static_assert(sizeof(Struct_14058ea20_string) == 0x10, "Struct_14058ea20_string layout");
static_assert(offsetof(Struct_14058ea20_string, lengthAndCapacity) == 0x8, "Struct_14058ea20_string unk08");

// a list node holding a string; src: SHAPE (unk<offset>)
struct Struct_14058ea20_node {
    Struct_14058ea20_node* next;  // 00  // next node  src: GUESS (medium)
    unsigned char _pad_08[0x8];
    const char* text;  // 10  // the node's string data  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058ea20_node) == 0x18, "Struct_14058ea20_node layout");
static_assert(offsetof(Struct_14058ea20_node, text) == 0x10, "Struct_14058ea20_node unk10");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set  // src: GUESS (confidence: high)

extern "C" char DAT_141b58020;  // the empty string

extern "C" void* sub_14058ea20(void* self /* src: GUESS (low) */, void* firstNode /* src: GUESS (high) */,
                               void* lastNode /* src: GUESS (high) */, Struct_14058ea20_string* out /* src: GUESS (high) */) {
    (void)self;
    for (Struct_14058ea20_node* node = static_cast<Struct_14058ea20_node*>(firstNode);
         node != static_cast<Struct_14058ea20_node*>(lastNode); node = node->next) {
        out->chars = nullptr;
        out->lengthAndCapacity = 0;
        const char* text = node->text ? node->text : &str_Empty_19;
        BSString_Set_0d710(out, text, 0);
        ++out;
    }
    return out;
}
