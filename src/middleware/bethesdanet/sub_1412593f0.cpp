// name: std::function::~function_1412593f0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412593f0: destroys the callable that the function object holds: in its own buffer it stays where it is, else it is freed.
namespace {

struct Callable {
    virtual void Copy();
    virtual void Move();
    virtual void Call();
    virtual void TargetType();
    virtual void Delete(bool freeMemory);  // slot 4
};

struct Function {
    unsigned char buffer[0x38];  // 00  room for a small callable
    Callable* callable;          // 38
};

}  // namespace

extern "C" void sub_1412593f0(Function* self) {
    Callable* callable = self->callable;
    if (callable) {
        callable->Delete(callable != (Callable*)self);
        self->callable = nullptr;
    }
}
