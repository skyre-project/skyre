// name: NetThunk::AdjustThisAndForward  // src: GUESS (confidence: low) (a one-instruction thunk that moves this back by 0x18 and jumps to the real function; the name describes that)
// sub_1413a4e38: subtracts 0x18 from the first argument and tail-jumps to sub_1413a4f70, passing the second argument through unchanged.

namespace {
// Struct_1413a4f70_self: the object sub_1413a4f70 works on; only its address is passed here; src: SHAPE (class not known)
struct Struct_1413a4f70_self;
}

extern "C" char* bnet_Legal_ListUnacceptedLegalDocumentsRequest_delete(Struct_1413a4f70_self* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);

extern "C" char* sub_1413a4e38(char* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) (passed through to sub_1413a4f70 in dl) */) {
    return bnet_Legal_ListUnacceptedLegalDocumentsRequest_delete(reinterpret_cast<Struct_1413a4f70_self*>(self - 0x18), flags);
}
