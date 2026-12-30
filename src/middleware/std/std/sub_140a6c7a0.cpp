// name: std::_Func_impl_no_alloc::_Do_call_140a6c7a0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_140a6c7a0: if !*a2, for each entry in a4 (stride 0x2A8) copy a byte into the lookup result; then return sub_140a6a940(a1->+8).

namespace {
// Struct_140a6c7a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6c7a0_a1 {
    unsigned char _pad_0[0x8];
    void* contentManager;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a6c7a0_a1) == 0x10, "Struct_140a6c7a0_a1 layout");
}

namespace {
// Struct_140a6c7a0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6c7a0_a4 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6c7a0_a4) == 0x14, "Struct_140a6c7a0_a4 layout");
}

namespace {
// Struct_140a6c7a0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6c7a0_v {
    unsigned char _pad_0[0xAC];
    unsigned char isActive[0x4];  // AC  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a6c7a0_v) == 0xB0, "Struct_140a6c7a0_v layout");
}
namespace {
struct Rec {
    char d[48];
};
}

extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* FindInstalledContent(void* a, void* b);  // 140a6b3e0
extern "C" long long RefreshActivePlugins(void* a);  // 140a6a940

extern "C" void sub_140a6c7a0(Struct_140a6c7a0_a1* owner /* src: GUESS (low) */, int* keyId /* src: GUESS (low) */, void* a3, Struct_140a6c7a0_a4* recordSet /* src: GUESS (low) */) {
    if (!*keyId) {
        for (unsigned i = 0; i < recordSet->count; ++i) {
            unsigned long long off = 0x2A8ULL * i;
            Rec tmp;
            BSPlatform_ContentId_ContentId_Copy(&tmp, (const Rec*)(*(char**)recordSet + off + 0xD0));
            Struct_140a6c7a0_v* v = (Struct_140a6c7a0_v*)FindInstalledContent(owner->contentManager, &tmp);
            if (v)
                *(char*)&v->isActive = *(char*)(*(char**)recordSet + off + 0x112);
        }
    }
    RefreshActivePlugins(owner->contentManager);
}
