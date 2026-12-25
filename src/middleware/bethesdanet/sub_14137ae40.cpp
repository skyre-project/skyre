// name: bnet::BaseFileDownloader::CancelAll  // src: GUESS (confidence: medium) (asks its slot 14 whether it may stop and cancels all tasks when so)
extern "C" bool bnet_TaskList_CancelAll(void* self);  // 141382c70

extern "C" bool sub_14137ae40(void* self) {
    bool r = (*(bool (**)(void*))(*(char**)self + 0x70))(self);
    if (r)
        return bnet_TaskList_CancelAll(self);
    return r;
}
