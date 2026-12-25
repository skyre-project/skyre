// name: bnet::Thread::ThreadProc  // src: GUESS (confidence: high) (loads *p, calls vtable slot +8 on that object, returns 0)
// sub_141385d30: loads *p, calls vtable slot +8 on that object, returns 0.
extern "C" long long sub_141385d30(void** lpThreadParameter) {
    void* obj = *lpThreadParameter;
    (*(void (**)(void*))(*(char**)obj + 8))(obj);
    return 0;
}
