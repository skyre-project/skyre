// name: bnet_std::Functional::CopyableCallable::Copy_1414834b0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1414834b0: move-assign a 2-qword pair from sub_14147ef20 result into *out, release holder fn
extern "C" void* bnet_std_Functional_ctor_7ef20(void*, void*, void*, unsigned long long);  // 14147ef20

namespace {
struct Holder {
    long long obj;
    void (*fn)(long long);
    ~Holder() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_1414834b0(unsigned long long* source /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    unsigned long long tmp = source[1];
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_7ef20(&h, &tmp, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
