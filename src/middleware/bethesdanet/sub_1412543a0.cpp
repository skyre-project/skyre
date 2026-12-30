// name: BSPlatform::BSBethesdaPlatform::Mods_StartMultipartUpload  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_StartMultipartUpload; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412543a0: flag-gated call into sub_1412ceef0 with a vtable-built temp, then release of a7->+0x38.

namespace {
// Struct_1412543a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412543a0_a1 {
    unsigned char _pad_0[0xD8];
    void* platform;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412543a0_a1) == 0xE0, "Struct_1412543a0_a1 layout");
}

namespace {
// Struct_1412543a0_a7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412543a0_a7 {
    unsigned char _pad_0[0x38];
    char* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412543a0_a7) == 0x40, "Struct_1412543a0_a7 layout");
}
extern "C" __int64 BSPlatform_Mods_StartMultipartUpload(void*, long long, void*, void*, void*, void*, void*);  // 1412ceef0

extern "C" __int64 sub_1412543a0(Struct_1412543a0_a1* self /* src: GUESS (medium) */, long long contentId /* src: GUESS (medium) */, long long uploadOffset /* src: GUESS (low) */, long long fileName /* src: GUESS (medium) */, void* overridePath /* src: GUESS (medium) */, void* platforms /* src: GUESS (medium) */, Struct_1412543a0_a7* object /* src: GUESS (low) */) {
    __int64 r = -1;
    if (((char*)self)[9]) {
        if (((char*)self)[10]) {
            void* p = self->platform;
            if (p) {
                // splitlocal_fix: retail stack record rsp+0x48..0x88 {buf (retail v16) +0x0, v17 +0x38} as ONE object (were separate locals)
                alignas(16) unsigned char slf_buf[0x8 + 0x40];
                using slf_buf_t0 = char[56];
                slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
                static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
                using slf_buf_t1 = __int64;
                slf_buf_t1& copy = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
                static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v17 overruns its retail slot");
                copy = 0;
                char* unk38 = object->callback;
                if (unk38) {
                    copy = (*(__int64 (**)(void*, void*))(*(char**)unk38))(unk38, buf);
                    p = self->platform;
                }
                r = BSPlatform_Mods_StartMultipartUpload(p, contentId, (void*)uploadOffset, (void*)fileName, overridePath, platforms, buf);
            }
        }
    }
    char* obj = object->callback;
    if (obj) {
        bool f = (obj != (char*)object);
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, f);
        object->callback = 0;
    }
    return r;
}
