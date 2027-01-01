// name: bnet::OwnedValue::Release_141479980  // src: GUESS (confidence: low) (calls the function at +0 with the value at +8 when there is one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141479980: if (this->f8) return (*(void*(**)(void*))this)(this->f8); else return this;
extern "C" void* sub_141479980(void* self /* src: GUESS (high) */) noexcept {
    void** p = (void**)self;
    {
        void* value = p[1];
        if (value)
            return (*(void* (**)(void*))p)(value);
    }
    return self;
}
