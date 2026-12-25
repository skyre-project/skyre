// name: StartRequest  // src: GUESS (confidence: low) (a virtual call makes the operation, then the error goes into its base object)
// Has an object make an operation, and notes an error in the callback that the operation belongs to.
struct Callback {
    char unk000[0x4C0];                 // 000
    long long error;                    // 4C0
};
struct Operation {
    Callback* callback;  // 00
};
struct Factory {
    struct Vtbl {
        void* slots00[3];                                // 00
        void (*Make)(Factory* self, Operation* result);  // 18
    };
    const Vtbl* vtbl;  // 00
};

extern "C" Operation* sub_1413d7fb0(Operation* result, long long error, Factory* factory) {
    factory->vtbl->Make(factory, result);
    result->callback->error = error;
    return result;
}
