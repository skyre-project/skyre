// name: DeferredFormUpdate_RemoveSink  // src: GUESS (confidence: low) (takes a listener out of the event source of sub_140398820)
// sub_1403958d0: v = sub_140398820(); return sub_140398b50(v, listener);

// Opaque_1403958d0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403958d0_a1;
extern "C" char* GetSingleton_98820(void);  // 140398820
extern "C" void* BSTEventSource_RemoveListener_98b50(void* a, Opaque_1403958d0_a1* b);  // 140398b50

extern "C" void* sub_1403958d0(Opaque_1403958d0_a1* listener /* src: GUESS (low) */) {
    char* base = GetSingleton_98820();  // src: GUESS (low)
    return BSTEventSource_RemoveListener_98b50(base, listener);
}
