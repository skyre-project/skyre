// name: bnet::WinHttpFileTransport::OnTimeout  // src: GUESS (confidence: medium) (if flag at +0x104 is clear, set it to 0x2ef1 and call bnet::WinHttpFileTransport::CloseRequestHandle; then tail-dispatch vtbl+0x28)
// sub_1413751f0: if flag at +0x104 is clear, set it to 0x2ef1 and call sub_141375120; then tail-dispatch vtbl+0x28.

namespace {
// Struct_1413751f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413751f0_a1 {
    unsigned char _pad_0[0x104];
    unsigned int unk104;  // 104
};
static_assert(sizeof(Struct_1413751f0_a1) == 0x108, "Struct_1413751f0_a1 layout");
}

namespace {
// Struct_1413751f0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413751f0_v1 {
    unsigned char _pad_0[0x224];
    unsigned int unk224;  // 224
};
static_assert(sizeof(Struct_1413751f0_v1) == 0x228, "Struct_1413751f0_v1 layout");
}
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(void* p);  // 141375120

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1413751f0(Struct_1413751f0_a1* a1) {
    Struct_1413751f0_v1* transport = (Struct_1413751f0_v1*)((char*)a1 - 0x120);
    if (a1->unk104 == 0) {
        transport->unk224 = 0x2ef1;
        bnet_WinHttpFileTransport_CloseRequestHandle(transport);
    }
    return (*(long long (**)(void*, long long))(*(char**)transport + 0x28))(transport, 0x200000000000bLL);
}
