// name: bnet::Task::GetProgress_DoneOnly_141467720  // src: GUESS (confidence: medium) (1.0 when the task's slot 6 says that it is finished, else 0.0)
// Virtual bool probe on the -0x18 base subobject: returns 1.0f if the call is true, else 0.0f.
extern "C" float sub_141467720(void* self /* src: GUESS (high) */) {
    void* obj = (char*)self - 0x18;
    if (!(*(unsigned char (**)(void*))(*(char**)obj + 0x30))(obj))
        return 0.0f;
    return 1.0f;
}
