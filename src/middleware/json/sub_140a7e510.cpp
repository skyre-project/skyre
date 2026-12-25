// name: std::_Tree<std::string,Json::Value>::_Buyheadnode  // src: GUESS (confidence: high) (allocate 0x40-byte self-linked node (three self-pointers + word 0x101 at +0x18))
// sub_140a7e510: allocate 0x40-byte self-linked node (three self-pointers + word 0x101 at +0x18)

namespace {
// Struct_140a7e510_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7e510_r {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140a7e510_r) == 0x20, "Struct_140a7e510_r layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0

extern "C" void* sub_140a7e510() {
    try {
        Struct_140a7e510_r* r = (Struct_140a7e510_r*)MemoryManager_Allocate_0b9f0(0x40);
        r->unk00 = r;
        r->unk08 = r;
        r->unk10 = r;
        r->unk18 = 0x101;
        return r;
    } catch (...) {
        throw;
    }
}
