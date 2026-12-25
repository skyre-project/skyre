// name: ProcessResolvedArg  // src: GUESS (confidence: low) (thin wrapper; passes arg through one call, then feeds result and arg into a second call)
// sub_140900320: calls sub_140905840(a1), then tail-jumps to sub_140905d30(result, a1).

// Opaque_140900320_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140900320_arg;

// Opaque_140900320_step1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140900320_step1;
extern "C" void* InventoryMenuEventSource_GetSingleton(void*);  // 140905840
extern "C" void* BSTEventSource_UnregisterSink_05d30(void*, Opaque_140900320_arg*);  // 140905d30

extern "C" void* sub_140900320(Opaque_140900320_arg* arg /* src: GUESS (low) */) {
    Opaque_140900320_step1* step1 = (Opaque_140900320_step1*)InventoryMenuEventSource_GetSingleton(arg);  // src: GUESS (low) intermediate result of first call
    return BSTEventSource_UnregisterSink_05d30(step1, arg);
}
