// name: TaskQueueInterface::SetThreadLocalTaskValue  // src: GUESS (confidence: low) (pure store to a thread-local int; only caller is MainLoop::SetupJobs)
// sub_1406e4b30: sets the thread-local int at TLS +0x688
extern "C" __declspec(thread) int tls_taskQueueThreadBit;

extern "C" void sub_1406e4b30(int val) {
    tls_taskQueueThreadBit = val;
}
