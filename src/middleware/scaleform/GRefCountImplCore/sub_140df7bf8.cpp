// name: GFxLoadProcess::ThunkAdjustBy20  // src: GUESS (confidence: low) (a thunk into the secondary base subobject at +0x20 of the same class; the name is a placeholder)
// sub_140df7bf8: steps the this pointer back by 0x20 bytes and tail-jumps to sub_140df7e40, returning its result.

struct GFxLoadProcess;

extern "C" GFxLoadProcess* GFxLoadProcess_delete(GFxLoadProcess* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140df7e40

extern "C" GFxLoadProcess* sub_140df7bf8(GFxLoadProcess* self /* src: GUESS (high) */, char flags /* src: GUESS (low) (rdx is passed through unchanged) */) {
    return GFxLoadProcess_delete(reinterpret_cast<GFxLoadProcess*>(reinterpret_cast<char*>(self) - 0x20), flags);
}
