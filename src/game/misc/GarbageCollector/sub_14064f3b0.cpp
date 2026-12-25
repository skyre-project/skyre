// name: GarbageCollector::ProcessDeferredDeletes  // src: GUESS (confidence: low) (thin wrapper forwarding collector pointer to one callee, returns 1)
// sub_14064f3b0: forwards its pointer arg to sub_1403df5c0 and returns 1.

// Opaque_14064f3b0_collector: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14064f3b0_collector;
extern "C" void BSPointerHandleManagerInterface_Destroy(void* p);  // 1403df5c0

extern "C" long long sub_14064f3b0(Opaque_14064f3b0_collector* collector /* src: GUESS (low) (file lives under GarbageCollector) */) {
    BSPointerHandleManagerInterface_Destroy(collector);
    return 1;
}
