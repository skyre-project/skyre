// name: bnet::Messages::ConvertEntryImageFileDetails  // src: GUESS (confidence: high) (ConvertEntryImageFileDetails width/height field check via ReadJsonInt)
// sub_1414115e0: ConvertEntryImageFileDetails width/height field check via sub_1414481a0
#include <windows.h>

namespace {
// Struct_1414115e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414115e0_a2 {
    unsigned char _pad_0[0x968];
    unsigned char unk968[0x4];          // 968  src: SHAPE (embedded object: address only)
    unsigned char unk96C[0x4];          // 96C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414115e0_a2) == 0x970, "Struct_1414115e0_a2 layout");
}

extern "C" bool ReadJsonInt(void* ctx, const char* name, void* dst, int zero, bool flag);  // 1414481a0

extern "C" bool sub_1414115e0(void* a1, Struct_1414115e0_a2* object /* src: GUESS (low) */, void* a3, void* a4) {
    void* v[4];
    v[0] = "ConvertEntryImageFileDetails";
    v[1] = a1;
    v[2] = a3;
    v[3] = a4;
    return ReadJsonInt(v, "width", &object->unk968, 0, false) && ReadJsonInt(v, "height", &object->unk96C, 0, false);
}
