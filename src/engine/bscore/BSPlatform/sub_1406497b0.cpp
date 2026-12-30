// name: StdFunction_InvokeCopy  // src: GUESS (confidence: low) (what the code does; see the comment below)

namespace {
// Struct_1406497b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406497b0_self {
    unsigned char _pad_0[0x8];
    unsigned char callbackStorage[0x38];          // 08  src: GUESS (medium)
    void* orig;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x80];
    long long unkC8;  // C8
};
static_assert(sizeof(Struct_1406497b0_self) == 0xD0, "Struct_1406497b0_self layout");
}
extern "C" void std_Xbad_function_call();  // 1415a6bb3

// std::function-style invoke: clone stored functor to stack buffer, destroy original, call clone(&a2,&a3), destroy clone.
namespace {
struct StateGuard {
    char* p;
    ~StateGuard() { *(long long*)(p + 0xC8) = -1; }
};
}

extern "C" void sub_1406497b0(Struct_1406497b0_self* self /* src: GUESS (low) */, int code /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    StateGuard g{(char*)self};
    void** obj = (void**)self->orig;
    if (obj) {
        self->unkC8 = -1;
        char buffer[56];  // src: GUESS (medium) (stack buffer for the cloned functor)
        void* clone = 0;  // src: GUESS (medium) (copy made by the virtual clone call)
        void* invoker = (*(void* (**)(void*, void*))(*(char**)obj + 0))(obj, buffer);  // src: GUESS (medium) (result of clone call)
        clone = invoker;
        void** orig = (void**)self->orig;  // src: GUESS (medium) (original functor still stored in self)
        if (orig) {
            (*(void (**)(void*, bool))(*(char**)orig + 0x20))(orig, orig != (void**)(&self->callbackStorage));
            self->orig = 0;
            invoker = clone;
        }
        int arg3Copy = flags;  // src: GUESS (low) (copy of flags passed by address)
        int arg2Copy = code;  // src: GUESS (low) (copy of code passed by address)
        if (!invoker) {
            std_Xbad_function_call();
        }
        (*(void (**)(void*, int*, int*))(*(char**)invoker + 0x10))(invoker, &arg2Copy, &arg3Copy);
        if (clone) {
            (*(void (**)(void*, bool))(*(char**)clone + 0x20))(clone, clone != (void*)buffer);
        }
    }
}
