// name: bnet::Task::GetProgress_DoneOnly_141435dc0  // src: GUESS (confidence: medium) (1.0 when the task's slot 6 says that it is finished, else 0.0)
// sub_141435dc0: calls vfunc+0x30 on the (this-0x18) subobject; returns 1.0f if true, else 0.0f.
extern "C" float sub_141435dc0(void* self) {
    char* obj = (char*)self - 0x18;
    if (!(*(bool (**)(void*))(*(char**)obj + 0x30))(obj))
        return 0.0f;
    return 1.0f;
}
