// name: GVClass_Thunk_140db0330  // src: GUESS (confidence: low) (a thunk that enters sub_140db0490 with the object's GVClass sub-object at offset 0x68)
// sub_140db0330: adjusts the given object pointer back by 0x68 to reach its GVClass sub-object, then forwards that pointer and the second argument unchanged to sub_140db0490.

#include <cstddef>

namespace {
// kGVClassSubobjectOffset: where the GVClass sub-object sits inside the object; src: SHAPE (offset taken from the sub_140db0330 thunk)
constexpr std::ptrdiff_t kGVClassSubobjectOffset = 0x68;
}

// Opaque_140db0330_owner: the object that holds the GVClass sub-object at 0x68; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140db0330_owner;

// GVClass_141a32e88: the GFxValue class the callee works on; src: SHAPE (forward declaration matching the callee's declaration)
struct GVClass_141a32e88;

extern "C" GVClass_141a32e88* GASStageProto_delete(GVClass_141a32e88* a1 /* src: GUESS (high) */, unsigned int a2 /* src: GUESS (high) */);  // 140db0490

extern "C" GVClass_141a32e88* sub_140db0330(Opaque_140db0330_owner* owner /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */) {
    GVClass_141a32e88* sub = reinterpret_cast<GVClass_141a32e88*>(
        reinterpret_cast<char*>(owner) - kGVClassSubobjectOffset);
    return GASStageProto_delete(sub, index);
}
