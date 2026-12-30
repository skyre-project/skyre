// name: bnet::Request::AddHeaders  // src: GUESS (confidence: medium) (walks 0x2040-byte records in a2's range, calling bnet::Request::AddHeader_WidePair on each; returns last result)
// sub_1413d3d60: walks 0x2040-byte records in a2's range, calling sub_1413d33e0 on each; returns last result.

namespace {
// Struct_1413d3d60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3d60_a2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d3d60_a2) == 0x28, "Struct_1413d3d60_a2 layout");
}
extern "C" void* bnet_Request_AddHeader_WidePair(void* self, void* rec, void* sub);  // 1413d33e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413d3d60(void* self /* src: GUESS (medium) */, Struct_1413d3d60_a2* a2) {
    char** hdr = (char**)a2;
    char* result = hdr[0];
    char* r8 = hdr[1];
    char* rbx = result;
    if (result == r8)
        rbx = (char*)&a2->inlineBuffer;
    long long cnt = ((long long*)a2)[3];
    long long byteSize = cnt * 0x2040;
    char* rdi;
    if (result == r8)
        rdi = (char*)&a2->inlineBuffer + byteSize;
    else
        rdi = result + byteSize;
    while (rbx != rdi) {
        result = (char*)bnet_Request_AddHeader_WidePair(self, rbx, rbx + 0x80);
        rbx += 0x2040;
    }
    return result;
}
