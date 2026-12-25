// name: bnet::WebSocketJob::`scalar deleting destructor'  // src: GUESS (confidence: medium) (init helper; calls bnet::WebSocketJob::~WebSocketJob(this), optionally sub_1415a743c(this, 0xff8) when flag bit0 set, returns this)
// sub_1414633d0: init helper; calls sub_1414621c0(this), optionally sub_1415a743c(this, 0xff8) when flag bit0 set, returns this.
extern "C" void bnet_WebSocketJob_dtor(void*);  // 1414621c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414633d0(void* a1, char a2) {
    bnet_WebSocketJob_dtor(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0xff8u);
    return a1;
}
