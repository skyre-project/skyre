// name: bnet::HttpWorker::FinishTask  // src: GUESS (confidence: low) (flag-dependent holder release (optional move-out through [thunk]:bnet::Task::PostToDispatcher`adjustor{24}', then call stored fn on stored ptr and clear))
// sub_1413e4b50: flag-dependent holder release (optional move-out through sub_141382d60, then call stored fn on stored ptr and clear)
struct Holder {
    void* p;
    void* f;
};
extern "C" void bnet_TaskList_AddTask(char* thisAdj, Holder* h);  // 141382d60
extern "C" void* sub_1413e4b50(char* object /* src: GUESS (low) */, Holder* a2) {
    void* result;
    try {
        if (*(object - 7)) {
            result = a2->f;
            if (result) result = ((void* (*)(void*))result)(a2->p);
            a2->p = 0;
        } else {
            Holder v4;
            v4.p = a2->p;
            v4.f = a2->f;
            a2->p = 0;
            a2->f = 0;
            bnet_TaskList_AddTask(object, &v4);
            result = a2->f;
            if (result) result = ((void* (*)(void*))result)(a2->p);
            a2->p = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
