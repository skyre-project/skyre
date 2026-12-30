// name: bnet_std::Functional::CopyableCallable::Move_1413b45e0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b45e0: move 16-byte value out of sub_1413b32a0 result into *a2, then run its cleanup callback
extern "C" void* bnet_std_Functional_ctor_b32a0(void* loc, void* src, void* buffer, unsigned long long room);  // 1413b32a0

extern "C" unsigned long long* sub_1413b45e0(char* callbackOwner /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    struct Guard {
        long long v;
        void (*f)(long long);
        ~Guard() {
            if (f) f(v);
        }
    } g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_b32a0(&g, callbackOwner + 8, buffer, room);
    *out = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
