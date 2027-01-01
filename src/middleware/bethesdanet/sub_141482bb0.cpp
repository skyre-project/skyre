// name: bnet::SSPIChannelHandler::`scalar deleting destructor'  // src: GUESS (confidence: medium) (teardown helper; calls bnet::SSPIChannelHandler::~SSPIChannelHandler(this), then if (flags&1) sub_1415a743c(this, 0x1270); returns this)
// sub_141482bb0: teardown helper; calls sub_141481dc0(this), then if (flags&1) sub_1415a743c(this, 0x1270); returns this.
extern "C" void bnet_SSPIChannelHandler_dtor(void* p);  // 141481dc0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141482bb0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SSPIChannelHandler_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x1270);
    return self;
}
