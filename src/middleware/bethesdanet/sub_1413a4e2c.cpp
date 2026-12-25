// name: [thunk]:bnet::Legal::ListUnacceptedLegalDocumentsRequest::`scalar deleting destructor'`adjustor{288}'  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::Legal::ListUnacceptedLegalDocumentsRequest::`scalar deleting destructor')
// sub_1413a4e2c: adjusts the object pointer back by 0x120 to reach its enclosing object and forwards the call to sub_1413a4f70.

// Struct_1413a4f70_self: the object sub_1413a4f70 works on; src: SHAPE (opaque placeholder, class not known)
struct Struct_1413a4f70_self;

extern "C" char* bnet_Legal_ListUnacceptedLegalDocumentsRequest_delete(Struct_1413a4f70_self* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);

extern "C" char* sub_1413a4e2c(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Legal_ListUnacceptedLegalDocumentsRequest_delete((Struct_1413a4f70_self*)(self - 0x120), flags);
}
