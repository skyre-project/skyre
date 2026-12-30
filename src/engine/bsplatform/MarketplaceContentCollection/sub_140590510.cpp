// name: MarketplaceContentCollection::GetContentPath  // src: GUESS (confidence: low) (reads string at self+0x20 with default fallback, builds a buffer, outputs into a2, dispatches event )
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140590510: default-or-self string init, container fill, optional free with size check, buffer dtor.
#include "global_names.h"  // global names
struct MarketplaceContentCollection;

namespace {
// Struct_140590510_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140590510_self {
    unsigned char _pad_0[0x20];
    void* contentIdText;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140590510_self) == 0x28, "Struct_140590510_self layout");
}

namespace {
// Struct_140590510_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140590510_a2 {
    unsigned char _pad_0[0xB0];
    unsigned int unkB0;                 // B0
    unsigned int unkB4;                 // B4
    void* unkB8;                        // B8
    unsigned char _pad_C0[0x8];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_140590510_a2) == 0xD0, "Struct_140590510_a2 layout");
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void MarketplaceContentCollection_dtor_bfad0(void* self) noexcept;  // 1415bfad0
extern "C" void BSPlatform_BSUserContentCollection_FillRecord(void* a, void* b);  // 14058bd60
extern "C" char* MarketplaceContentCollection_ctor(void* a, void* b);  // 1415bfca0
extern "C" bool MarketplaceContentCollection_TryActivateContent(MarketplaceContentCollection* a);  // 1415be1d0
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b58020[];

namespace {
struct Buf264 {
    char d[264];
    ~Buf264() { MarketplaceContentCollection_dtor_bfad0(d); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140590510(Struct_140590510_self* self, Struct_140590510_a2* object /* src: GUESS (low) */) {
    Buf264 record;
    struct {
        long long a;
        long long b;
        long long c;
    } contentList;
    void* content;
    const char* unk20 = str_Empty_19;
    if (self->contentIdText)
        unk20 = (const char*)self->contentIdText;
    (*(void (**)(void*))(*(char**)self + 0x38))(self);
    content = &contentList;
    contentList.a = 0;
    *(unsigned*)&contentList.b = 0;
    BSString_Set_0d710(&contentList, unk20, 0);
    MarketplaceContentCollection_ctor(record.d, &contentList);
    if (MarketplaceContentCollection_TryActivateContent((MarketplaceContentCollection*)record.d)) {
        BSPlatform_BSUserContentCollection_FillRecord(object, record.d);
        contentList.a = 0;
        contentList.b = 0;
        contentList.c = 0;
        content = record.d;
        vector_void_ptr_Emplace_reallocate(&contentList, nullptr, &content);
        BSPlatform_DispatchListenerEvent(0x3B, &contentList, 0);
        long long buffer = contentList.a;
        if (contentList.a) {
            if ((unsigned long long)(8 * ((contentList.c - contentList.a) >> 3)) >= 0x1000) {
                buffer = *(long long*)(contentList.a - 8);
                if ((unsigned long long)(contentList.a - buffer - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(long long))operator_delete_sized)(buffer);
        }
    }
}
