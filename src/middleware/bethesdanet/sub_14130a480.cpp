// name: [thunk]:bnet::StepsOperation::`scalar deleting destructor'`adjustor{24}'  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::StepsOperation::`scalar deleting destructor')
// sub_14130a480: a thunk for a second base subobject. It moves the object pointer back by 0x18 and passes the call on to sub_14130a6e0 with the second argument unchanged.

extern "C" char* bnet_StepsOperation_delete(void* self /* src: SHAPE (object pointer of sub_14130a6e0, typed as its own struct) */, char a2 /* src: EXE (passed through unchanged) */);

extern "C" char* sub_14130a480(char* self /* src: GUESS (high) (the object pointer as this thunk gets it) */, char flags /* src: EXE (passed through unchanged) */) {
    return bnet_StepsOperation_delete(self - 0x18, flags);
}
