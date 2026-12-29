// name: bnet::Hash::HashFile  // src: GUESS (confidence: low) (builds a stack context, runs the 4-step sequence into the output object a1, then tears the context down)
// sub_14133e940: builds a stack context, runs the 4-step sequence into the output object a1, then tears the context down.
extern "C" void* bnet_Md5_ctor(void* dest);  // 14133df30
extern "C" void md5_process_Thunk();  // 14133e170
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void bnet_Md5_Finish(void* self, unsigned int format);  // 14133dff0
extern "C" void FixedString_ctor_3e780(void* self, void* text);  // 14133e780
extern "C" void bnet_Md5_dtor(void* self);  // 14133df90

namespace {
struct Ctx {
    long long v10[52];
    char* v11;
    char pad[8];
    char* v12;
    char v13[0x50];
};
}

extern "C" __int64 sub_14133e940(__int64 a1, __int64 a2, __int64 a3, int format /* src: GUESS (medium) */) {
    Ctx c;
    bnet_Md5_ctor(&c);
    ((void (*)(void*, __int64, __int64))md5_process_Thunk)(&c, a2, a3);
    bnet_Md5_Finish(&c, format);
    char* v8 = c.v13;
    if (c.v12 != c.v11)
        v8 = c.v11;
    FixedString_ctor_3e780((void*)a1, v8);
    bnet_Md5_dtor(&c);
    return a1;
}
