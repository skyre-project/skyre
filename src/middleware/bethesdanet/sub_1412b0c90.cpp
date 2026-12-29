// name: bnet_std::Functional::CopyableCallable::Move_1412b0c90  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b0c90: move-out 16-byte value from sub_1412a95e0 result into out, zero source, run temp callback.
extern "C" void* bnet_std_Functional_ctor_a95e0(void* tmp, void* self8, void* buffer, unsigned long long room);  // 1412a95e0

extern "C" void* sub_1412b0c90(char* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    struct Guard {
        unsigned long long v;
        void (*fn)(unsigned long long);
        ~Guard() {
            if (fn) fn(v);
        }
    };
    Guard g;
    unsigned long long* p = (unsigned long long*)bnet_std_Functional_ctor_a95e0(&g, self + 8, buffer, room);
    out[0] = p[0];
    out[1] = p[1];
    p[0] = 0;
    p[1] = 0;
    return out;
}
