// name: FreeBuffer  // src: GUESS (confidence: low) (calls CRT free on its only argument, returns 0; no callers or named context)
// Frees its argument via the CRT free import and returns 0.

// Opaque_1415b8460_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b8460_buffer;
extern "C" __declspec(dllimport) void free(void*);
extern "C" long long sub_1415b8460(Opaque_1415b8460_buffer* buffer /* src: GUESS (medium) */) {
    free(buffer);
    return 0;
}
