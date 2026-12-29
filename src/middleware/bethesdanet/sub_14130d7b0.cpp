// name: [thunk]:bnet::Telemetry::EventOperation::`scalar deleting destructor'`adjustor{24}'  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::Telemetry::EventOperation::`scalar deleting destructor')
// sub_14130d7b0: steps the object pointer back by 0x18 and tail-calls sub_14130dca0 with the second argument unchanged.

extern "C" void* bnet_Telemetry_EventOperation_delete(void* self /* src: SHAPE */, unsigned long long a2 /* src: SHAPE (passed through in rdx, not touched here) */);  // 14130dca0

extern "C" void* sub_14130d7b0(char* self /* src: SHAPE (object whose base sits 0x18 bytes before this pointer) */, unsigned long long flags /* src: SHAPE (passed through in rdx) */) {
    return bnet_Telemetry_EventOperation_delete(self - 0x18, flags);
}
