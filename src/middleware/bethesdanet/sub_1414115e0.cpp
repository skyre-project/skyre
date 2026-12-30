// name: bnet::Messages::ConvertEntryImageFileDetails  // src: GUESS (confidence: high) (ConvertEntryImageFileDetails width/height field check via ReadJsonInt)
// sub_1414115e0: ConvertEntryImageFileDetails width/height field check via sub_1414481a0
#include <windows.h>

namespace {
// Struct_1414115e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414115e0_a2 {
    unsigned char _pad_0[0x968];
    unsigned char width[0x4];          // 968  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char height[0x4];          // 96C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414115e0_a2) == 0x970, "Struct_1414115e0_a2 layout");
}

extern "C" bool ReadJsonInt(void* ctx, const char* name, void* dst, int zero, bool flag);  // 1414481a0

extern "C" bool sub_1414115e0(void* json /* src: GUESS (low) */, Struct_1414115e0_a2* object /* src: GUESS (low) */, void* error /* src: GUESS (low) */, void* request /* src: GUESS (low) */) {
    void* v[4];
    v[0] = "ConvertEntryImageFileDetails";
    v[1] = json;
    v[2] = error;
    v[3] = request;
    return ReadJsonInt(v, "width", &object->width, 0, false) && ReadJsonInt(v, "height", &object->height, 0, false);
}
