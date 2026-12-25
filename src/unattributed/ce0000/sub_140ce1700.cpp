// name: LazySingletonEvent_AddSink  // src: GUESS (confidence: low) (registers its argument with the event source of sub_140ce1dc0)
// sub_140ce1700: forwards a1 through sub_140ce1dc0 and tail-calls sub_140ce1eb0(result, a1).
struct Opaque_140ce1700_transformed;

// Opaque_140ce1700_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce1700_arg;
extern "C" void* GetSingleton_Lazy(void* a1);  // 140ce1dc0
extern "C" long long BSTEventSource_AddEventSink_e1eb0(void* a, void* b);  // 140ce1eb0

extern "C" long long sub_140ce1700(Opaque_140ce1700_arg* arg /* src: GUESS (low) */) {
    Opaque_140ce1700_transformed* transformed = (Opaque_140ce1700_transformed*)(GetSingleton_Lazy(arg));  // src: GUESS (low)
    return BSTEventSource_AddEventSink_e1eb0(transformed, arg);
}
