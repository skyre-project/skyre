// name: GFxLoaderImpl::ThunkFromSubobject  // src: GUESS (confidence: low) (a thunk that enters the loader through the subobject at +0x10; the name is not in any source)
// sub_140df3c4c: adjusts the object pointer back by 0x10 and tail-jumps to sub_140df3e20 with the other arguments unchanged.

// GFxLoaderImpl: the loader type that sub_140df3e20 is declared with; src: GUESS (confidence: medium) (name taken from the callee's declaration, body not known here)
struct GFxLoaderImpl;

extern "C" GFxLoaderImpl* GFxLoaderImpl_delete(GFxLoaderImpl* self /* src: GUESS (high) */, unsigned int a2 /* src: GUESS (high) */);  // 140df3e20

extern "C" GFxLoaderImpl* sub_140df3c4c(char* subobject /* src: GUESS (high) (the base-class view the caller holds, 0x10 past the loader) */, unsigned int flags /* src: GUESS (high) (passed through unchanged) */) {
    return GFxLoaderImpl_delete(reinterpret_cast<GFxLoaderImpl*>(subobject - 0x10), flags);
}
