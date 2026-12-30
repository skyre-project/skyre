// name: std::vector<bnet::Messages::Message>::emplace_back  // src: GUESS (confidence: high) (constructs an empty message at the end, or makes the block larger first)
#include <string.h>

namespace {
// Struct_141410420_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141410420_self {
    unsigned char _pad_0[0x8];
    char* entriesEnd;                        // 08  src: GUESS (medium)
    char* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141410420_self) == 0x18, "Struct_141410420_self layout");
}
extern "C" long long bnet_Messages_Message_InitMembers(void* p);  // 14137cbe0
extern "C" long long fk11_VectorEmplaceReallocate(void* self, void* p);  // 14140f700
extern "C" void* memset(void*, int, size_t);
extern "C" long long sub_141410420(void* list);
// Reserve 0x18C0 bytes from the buffer at list+8 (retire-after-use), tail-calling sub_14140f700 when exhausted.
extern "C" long long sub_141410420(void* list /* src: GUESS (medium) */) {
    Struct_141410420_self* self = (Struct_141410420_self*)list;
    char* unk08 = self->entriesEnd;
    if (self->capacityEnd == unk08)
        return fk11_VectorEmplaceReallocate(list, unk08);
    memset(unk08, 0, 0x18C0);
    long long result = bnet_Messages_Message_InitMembers(unk08);
    *(long long*)&self->entriesEnd += 0x18C0;
    return result;
}
