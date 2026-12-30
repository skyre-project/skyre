// name: BSPlatform::BSBethesdaPlatform::Mods_ReportContent  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_ReportContent; -1 otherwise)
// sub_141255450: guarded dispatch via self+0xe0, then release of a5->+0x38 via vtable slot +0x20.

namespace {
// Struct_141255450_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255450_a5 {
    unsigned char _pad_0[0x38];
    char* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255450_a5) == 0x40, "Struct_141255450_a5 layout");
}

namespace {
// Struct_141255450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255450_self {
    unsigned char _pad_0[0xE0];
    void* platform;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141255450_self) == 0xE8, "Struct_141255450_self layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" __int64 BSPlatform_Mods_ReportContent(char* obj, Rec* rec, int a, __int64 b, char* c);  // 1412c4c60

namespace {
struct Frame {
    char v15[0x38];
    __int64 v16;
    char v17[0x58];
};
}

extern "C" __int64 sub_141255450(Struct_141255450_self* self, Rec* object /* src: GUESS (low) */, int kind /* src: GUESS (medium) */, __int64 reportReason /* src: GUESS (medium) */, Struct_141255450_a5* callbackHolder /* src: GUESS (medium) */) {
    __int64 r = -1;
    if (((char*)self)[9] && self->platform) {
        Frame f;
        f.v16 = 0;
        char* o = callbackHolder->callback;
        if (o)
            f.v16 = (*(__int64 (**)(void*, void*))(*(char**)o))(o, f.v15);
        Rec* p = BSPlatform_ContentId_ContentId_Copy((Rec*)f.v17, object);
        r = BSPlatform_Mods_ReportContent((char*)self->platform, p, kind, reportReason, f.v15);
    }
    BSPlatform_ContentId_dtor((char*)object);
    char* unk38 = callbackHolder->callback;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)callbackHolder);
        callbackHolder->callback = 0;
    }
    return r;
}
