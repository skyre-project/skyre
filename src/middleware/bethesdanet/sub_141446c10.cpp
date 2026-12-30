// name: bnet::WinHttpDownloadRequest::GetProgress  // src: GUESS (confidence: medium) (ratio of two 64-bit counters (a1+0x2fe0 / vcall(a1+0x28)), clamped to 0.99f; 1.0f or 0.0f fallbacks via vcalls)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141446c10: ratio of two 64-bit counters (a1+0x2fe0 / vcall(a1+0x28)), clamped to 0.99f; 1.0f or 0.0f fallbacks via vcalls.

namespace {
// Struct_141446c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446c10_a1 {
    unsigned char _pad_0[0x28];
    void* request;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x2FB0];
    long long bytesTransferred;  // 2FE0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141446c10_a1) == 0x2FE8, "Struct_141446c10_a1 layout");
}
extern "C" float sub_141446c10(Struct_141446c10_a1* self);

extern "C" float sub_141446c10(Struct_141446c10_a1* self /* src: GUESS (medium) */) {
    char* o = (char*)self - 0x18;
    if ((*(unsigned char (**)(void*))(*(char**)o + 0x30))(o)) {
        return 1.0f;
    }
    if ((*(long long (**)(void*))(*(char**)self->request + 0x50))(self->request)) {
        unsigned tb = 0x5F800000u;
        float two64 = *(float*)&tb;
        unsigned cb = 0x3F7D70A4u;
        float clamp = *(float*)&cb;
        long long unk2FE0 = self->bytesTransferred;
        float result = unk2FE0;
        if (unk2FE0 < 0) result = result + two64;
        long long totalBytes = (*(long long (**)(void*))(*(char**)self->request + 0x50))(self->request);
        float totalBytesF = totalBytes;
        if (totalBytes < 0) totalBytesF = totalBytesF + two64;
        result = result / totalBytesF;
        if (result > clamp) return clamp;
        return result;
    }
    return 0.0f;
}
