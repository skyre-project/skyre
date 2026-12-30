// name: BSPlatform::BSBethesdaPlatform::Mods_GetCuratedList  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_GetCuratedList; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141256610: conditional fetch via a3->+0x38 vfunc, call sub_14129be00, release a3->+0x38 via vfunc+0x20, clear slot.

namespace {
// Struct_141256610_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256610_a1 {
    unsigned char _pad_0[0xD0];
    void* categoryManager;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_141256610_a1) == 0xD8, "Struct_141256610_a1 layout");
}

namespace {
// Struct_141256610_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256610_a3 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141256610_a3) == 0x40, "Struct_141256610_a3 layout");
}
extern "C" long long BSPlatform_Mods_GetCuratedList_9be00(void*, void*, void*);  // 14129be00

extern "C" long long sub_141256610(Struct_141256610_a1* self /* src: GUESS (medium) */, void* listId /* src: GUESS (medium) */, Struct_141256610_a3* object /* src: GUESS (low) */) {
    long long result = -1;
    if (((char*)self)[9]) {
        if (self->categoryManager) {
            // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v11) +0x0, v12 +0x38} as ONE object (were separate locals)
            alignas(16) unsigned char slf_buf[0x8 + 0x40];
            using slf_buf_t0 = char[0x38];
            slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
            static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
            using slf_buf_t1 = long long;
            slf_buf_t1& copy = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
            static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
            copy = 0;
            void** unk38 = (void**)object->function;
            if (unk38) {
                copy = ((long long (*)(void*, void*))((*(void***)unk38)[0]))(unk38, buf);
                (void)copy;
            }
            result = BSPlatform_Mods_GetCuratedList_9be00(self->categoryManager, listId, buf);
        }
    }
    void* function = object->function;
    if (function) {
        bool nz = (char*)function != (char*)object;
        (*(void (**)(void*, bool))((*(char**)function) + 0x20))(function, nz);
        object->function = 0;
    }
    return result;
}
