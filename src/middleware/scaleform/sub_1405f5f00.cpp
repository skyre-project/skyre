// name: BNETRequester::SetRequestUserValue  // src: GUESS (confidence: low) (under the lock finds a request by its handle and stores a number in it)
#include <windows.h>

namespace {
// Struct_1405f5f00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f5f00_self {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f5f00_self) == 0x20, "Struct_1405f5f00_self layout");
}

namespace {
// Struct_1405f5f00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f5f00_node {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x14];
    void* unk30;  // 30
    unsigned char _pad_38[0x10];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_1405f5f00_node) == 0x50, "Struct_1405f5f00_node layout");
}

extern "C" void sub_1405f5f00(Struct_1405f5f00_self* self, void* key, int val) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->unk18;
    EnterCriticalSection(cs);
    Struct_1405f5f00_node* node = (Struct_1405f5f00_node*)self->unk08;
    if (node) {
        while (node->unk30 != key) {
            node = (Struct_1405f5f00_node*)node->unk48;
            if (!node)
                goto done;
        }
        node->unk18 = val;
    }
done:
    if (cs)
        LeaveCriticalSection(cs);
}
