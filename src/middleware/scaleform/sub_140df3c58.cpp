// name: GFxLoaderImpl::FromSubobject  // src: GUESS (confidence: low) (a tail-jump thunk that steps from a subobject at +0x20 back to the GFxLoaderImpl that holds it)
// sub_140df3c58: subtracts 0x20 from the first argument and tail-jumps to sub_140df3e20, passing the second argument through unchanged.

struct GFxLoaderImpl;

extern "C" GFxLoaderImpl* GFxLoaderImpl_delete(GFxLoaderImpl* self, unsigned int flags);  // 140df3e20

extern "C" GFxLoaderImpl* sub_140df3c58(char* subobject /* src: GUESS (confidence: medium) (the pointer to the +0x20 subobject) */,
                                        unsigned int flags /* src: GUESS (confidence: low) (forwarded unchanged; the tail jump leaves rdx as the caller set it) */) {
    return GFxLoaderImpl_delete(reinterpret_cast<GFxLoaderImpl*>(subobject - 0x20), flags);
}
