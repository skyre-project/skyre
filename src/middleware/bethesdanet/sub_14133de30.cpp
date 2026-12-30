// name: bnet::Base64::Encode  // src: GUESS (confidence: medium) (string assign (length, NUL-terminate/memset tail, copy via base64_encode_bhvr); returns 1)
// sub_14133de30: string assign (length, NUL-terminate/memset tail, copy via sub_1413da400); returns 1

namespace {
// Struct_14133de30_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133de30_a3 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133de30_a3) == 0x28, "Struct_14133de30_a3 layout");
}
extern "C" void* bnet_Base64EncodedLength(void*);  // 1413da690
extern "C" void base64_encode_bhvr(void*, void*, void*, int);  // 1413da400
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void crt_memcpy_s_3e350(unsigned long long, unsigned long long, void*, unsigned long long);  // 14133e350
extern "C" void FixedString_resize_68070(unsigned long long* p, unsigned long long n);  // 141268070

extern "C" char sub_14133de30(void* out /* src: GUESS (medium) */, void* object /* src: GUESS (low) */, Struct_14133de30_a3* textOut /* src: GUESS (medium) */) {
    unsigned long long len = (unsigned long long)bnet_Base64EncodedLength(object);
    if (((unsigned long long*)textOut)[2] == ((unsigned long long*)textOut)[0]) {
        if (len <= 0x40) {
            unsigned long long n = ((unsigned long long*)textOut)[3];
            if (len <= n)
                ((char*)textOut)[len + 0x20] = 0;
            else
                crt_memset((char*)textOut + n + 0x20, 0, len - n + 1);
        } else {
            FixedString_resize_68070((unsigned long long*)textOut, len + 1);
            crt_memcpy_s_3e350(((unsigned long long*)textOut)[0], ((unsigned long long*)textOut)[2] - ((unsigned long long*)textOut)[0], &textOut->inlineBuffer, ((unsigned long long*)textOut)[3] + 1);
        }
    } else {
        FixedString_resize_68070((unsigned long long*)textOut, len + 1);
    }
    ((unsigned long long*)textOut)[3] = len;
    unsigned long long unk20 = ((unsigned long long*)textOut)[0];
    if (((unsigned long long*)textOut)[2] == ((unsigned long long*)textOut)[0])
        unk20 = (unsigned long long)&textOut->inlineBuffer;
    base64_encode_bhvr(out, (void*)unk20, object, 0);
    return 1;
}
