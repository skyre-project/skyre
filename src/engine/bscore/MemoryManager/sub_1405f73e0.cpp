// name: MemoryManager::SetNodeValueByKey  // src: GUESS (confidence: low) (locks embedded critical section, walks linked list matching key at +0x30, writes value at +0x1c)
#include <stdint.h>

namespace {
// Struct_1405f73e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f73e0_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f73e0_owner) == 0x18, "Struct_1405f73e0_owner layout");
}

namespace {
struct Struct_1405f73e0_node;
}

// Opaque_1405f73e0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f73e0_key;

namespace {
// Struct_1405f73e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f73e0_node {
    unsigned char _pad_0[0x1C];
    int unk1C;  // 1C
    unsigned char _pad_20[0x10];
    void* unk30;  // 30
    unsigned char _pad_38[0x10];
    Struct_1405f73e0_node* unk48;  // 48
};
static_assert(sizeof(Struct_1405f73e0_node) == 0x50, "Struct_1405f73e0_node layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

extern "C" void sub_1405f73e0(Struct_1405f73e0_owner* owner /* src: GUESS (low) */, Opaque_1405f73e0_key* key /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    char* cs = (char*)&owner->unk10;  // src: GUESS (medium) critical section embedded at +0x10
    EnterCriticalSection(cs);
    Struct_1405f73e0_node* node = (Struct_1405f73e0_node*)owner->unk00;  // src: GUESS (medium) head of a singly linked list
    if (node) {
        while (node->unk30 != key) {  // match on the key stored at +0x30
            node = node->unk48;  // next pointer
            if (!node)
                goto leave;
        }
        node->unk1C = value;
    }
leave:
    if (cs)
        LeaveCriticalSection(cs);
}
