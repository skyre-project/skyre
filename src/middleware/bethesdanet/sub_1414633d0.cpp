// name: bnet::WebSocketJob::`scalar deleting destructor'  // src: GUESS (confidence: medium) (init helper; calls bnet::WebSocketJob::~WebSocketJob(this), optionally sub_1415a743c(this, 0xff8) when flag bit0 set, returns this)
// sub_1414633d0: init helper; calls sub_1414621c0(this), optionally sub_1415a743c(this, 0xff8) when flag bit0 set, returns this.
extern "C" void bnet_WebSocketJob_dtor(void*);  // 1414621c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414633d0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_WebSocketJob_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0xff8u);
    return self;
}
