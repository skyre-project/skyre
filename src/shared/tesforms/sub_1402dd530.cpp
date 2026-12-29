// name: TESForm_RegisterWithDataHandler  // src: GUESS (confidence: low) (fetches a singleton via sub_1402fb8f0, then forwards the argument to sub_1402fba00; no callers or na)
// sub_1402dd530 -- r = sub_1402fb8f0(); sub_1402fba00(r, p).

// Opaque_1402dd530_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402dd530_p;

// Opaque_1402dd530_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402dd530_target;
extern "C" void* TESActivateEvent_GetEventSource(void);  // 1402fb8f0
extern "C" void SinkHolder_RegisterSink(void* r, void* p);  // 1402fba00

extern "C" void sub_1402dd530(Opaque_1402dd530_p* p /* src: GUESS (low) */) {
    Opaque_1402dd530_target* target = (Opaque_1402dd530_target*)TESActivateEvent_GetEventSource();  // src: GUESS (low)
    SinkHolder_RegisterSink(target, p);
}
