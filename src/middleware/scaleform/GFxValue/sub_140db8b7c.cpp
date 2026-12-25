// name: [thunk]:GASAsBroadcasterProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASAsBroadcasterProto's vtable 141a348f0 in the GFx 3.3.94 library)
// sub_140db8b7c: takes a pointer to the sub-object at +0x20 of a GVClass and calls the worker on the enclosing object; the flags byte is passed through unchanged.

namespace {
// Opaque_140db8b7c_view: the sub-object this thunk is given; src: SHAPE (opaque placeholder, only offset-adjusted and passed on)
}

struct Opaque_140db8b7c_view;

// GVClass_141a348a8: the enclosing object, only passed to the worker; src: SHAPE (opaque placeholder, no class identity here)
struct GVClass_141a348a8;

extern "C" GVClass_141a348a8* GASAsBroadcasterProto_delete(GVClass_141a348a8* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140db8cf0

extern "C" GVClass_141a348a8* sub_140db8b7c(Opaque_140db8b7c_view* view /* src: GUESS (high) */, char flags /* src: GUESS (high) (dl is not touched, the worker receives it) */) {
    GVClass_141a348a8* self = reinterpret_cast<GVClass_141a348a8*>(reinterpret_cast<char*>(view) - 0x20);
    return GASAsBroadcasterProto_delete(self, flags);
}
