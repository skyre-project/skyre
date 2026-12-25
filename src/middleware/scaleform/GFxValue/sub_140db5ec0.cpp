// name: [thunk]:GASBooleanProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBooleanProto's vtable 141a33e70 in the GFx 3.3.94 library)
// sub_140db5ec0: steps back from the base sub-object at +0x20 to the start of the whole object, then tail-jumps to
// sub_140db6030 with the second argument unchanged.

// GVClass_141a33e28: the object sub_140db6030 works on; only passed through here, never accessed; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a33e28;

extern "C" GVClass_141a33e28* GASBooleanProto_delete(GVClass_141a33e28* self, char deleteFlags);  // 140db6030

namespace {
// where the sub-object this thunk is called through sits inside the whole object; src: GUESS (confidence: high) (sub rcx, 0x20 before the jmp)
constexpr long long kSubObjectOffset = 0x20;
}

extern "C" GVClass_141a33e28* sub_140db5ec0(char* subObject /* src: GUESS (high) (this pointer of the base at +0x20) */,
                                            char deleteFlags /* src: GUESS (low) (rdx passed through unchanged) */) {
    GVClass_141a33e28* whole = reinterpret_cast<GVClass_141a33e28*>(subObject - kSubObjectOffset);
    return GASBooleanProto_delete(whole, deleteFlags);
}
