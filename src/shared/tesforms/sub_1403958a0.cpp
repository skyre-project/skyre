// name: DeferredFormUpdate_AddSink  // src: GUESS (confidence: low) (registers a listener with the event source of sub_140398820)
// Calls sub_140398820() and tail-jumps to sub_140398910(result, a1).

// Opaque_1403958a0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403958a0_context;
extern "C" char* GetSingleton_98820(void);  // 140398820
extern "C" void* BSTEventSource_AddEventSink_98910(void*, void*);  // 140398910

extern "C" void* sub_1403958a0(Opaque_1403958a0_context* context /* src: GUESS (low) */) {
    return BSTEventSource_AddEventSink_98910(GetSingleton_98820(), context);
}
