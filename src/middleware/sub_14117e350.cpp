// name: GSystem::Destroy  // src: GUESS (confidence: high) (finishes all threads, shuts the global heap engine 1433406c0 down and clears the pointer)
extern "C" void* DAT_1433406c0;
extern "C" void GThreadList_FinishAllThreads();  // 140e13fd0

extern "C" long long sub_14117e350() {
    long long result;
    if (DAT_1433406c0) {
        GThreadList_FinishAllThreads();
        result = (*(long long (**)(void*))(*(char**)DAT_1433406c0 + 0x10))(DAT_1433406c0);
        DAT_1433406c0 = 0;
    }
    return result;
}
