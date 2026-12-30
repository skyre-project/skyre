// name: bnet::HttpWorker::FinishTask  // src: GUESS (confidence: low) (flag-dependent holder release (optional move-out through [thunk]:bnet::Task::PostToDispatcher`adjustor{24}', then call stored fn on stored ptr and clear))
// sub_1413e4b50: flag-dependent holder release (optional move-out through sub_141382d60, then call stored fn on stored ptr and clear)
struct Holder {
    void* p;
    void* f;
};
extern "C" void bnet_TaskList_AddTask(char* thisAdj, Holder* h);  // 141382d60
extern "C" void* sub_1413e4b50(char* object /* src: GUESS (low) */, Holder* source /* src: GUESS (medium) */) {
    void* result;
    try {
        if (*(object - 7)) {
            result = source->f;
            if (result) result = ((void* (*)(void*))result)(source->p);
            source->p = 0;
        } else {
            Holder v4;
            v4.p = source->p;
            v4.f = source->f;
            source->p = 0;
            source->f = 0;
            bnet_TaskList_AddTask(object, &v4);
            result = source->f;
            if (result) result = ((void* (*)(void*))result)(source->p);
            source->p = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
