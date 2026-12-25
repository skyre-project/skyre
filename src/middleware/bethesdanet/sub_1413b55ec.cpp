// name: [thunk]:bnet::LogUserEvent::`scalar deleting destructor'`adjustor{24}'  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::LogUserEvent::`scalar deleting destructor')
// sub_1413b55ec: adjusts `this` from a secondary base subobject (offset 0x18) to the primary base and forwards the call with the flags unchanged.

extern "C" void* sub_1413b56c0(void* self, char flags);

extern "C" void* sub_1413b55ec(char* self /* src: GUESS (medium) (object pointer of the secondary base, 0x18 past the primary) */,
                               char flags /* src: GUESS (high) (second argument, passed through unchanged) */) {
    return sub_1413b56c0(self - 0x18, flags);
}
