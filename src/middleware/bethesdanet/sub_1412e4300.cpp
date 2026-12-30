// name: bnet::Mods::StartMediaImageDownload  // src: GUESS (confidence: medium) (if bnet::Library::IsRunning(a1) then build into a4 via bnet::(unknown)::StartImageRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412e4300: if sub_1412fce70(a1) then build into a4 via sub_1413726b0, else query a3 vfunc+0x18 and pass result to sub_1412db1b0; returns a1.
extern "C" bool bnet_Library_IsRunning(__int64 a1);  // 1412fce70
extern "C" void sub_1413726b0(__int64 out, __int64 self, __int64 image, __int64 callback);
extern "C" void bnet_MakeOperation_AndQueueCallback_db1b0(__int64 self, __int64 error, __int64 a3);  // 1412db1b0

namespace {
struct Pend {
    __int64 a;
    void (*f)(__int64);
    ~Pend() {
        if (f) f(a);
    }
};
}

extern "C" __int64 sub_1412e4300(__int64 self /* src: GUESS (low) */, __int64 image /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */, __int64 out /* src: GUESS (low) */) {
    if (bnet_Library_IsRunning(self)) {
        sub_1413726b0((__int64)&out, self, image, callback);
        return self;
    }
    Pend g;
    __int64 copy = (*(__int64 (**)(__int64, Pend*))(*(char**)callback + 0x18))(callback, &g);
    bnet_MakeOperation_AndQueueCallback_db1b0(self, 0x1000000000006LL, copy);
    return self;
}
