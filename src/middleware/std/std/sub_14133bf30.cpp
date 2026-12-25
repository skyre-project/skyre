// name: std::_Ref_count_obj::_Destroy_14133bf30  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BSPlatform::pagedPlayerContentSearch>)
// sub_14133bf30: release member at this+0x50 via vtable slot 4, clear it, then tail-call sub_140eb1100(this+0x10).

namespace {
// Struct_14133bf30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bf30_p {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133bf30_p) == 0x18, "Struct_14133bf30_p layout");
}

namespace {
// Struct_14133bf30_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bf30_rbx {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x38];          // 08  src: SHAPE (embedded object: address only)
    char* unk40;                        // 40
    unsigned char unk48[0x680];         // 48  src: SHAPE (embedded object: address only)
    unsigned char unk6C8[0x8];          // 6C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133bf30_rbx) == 0x6D0, "Struct_14133bf30_rbx layout");
}
extern "C" void BSTArray_dtor_85690(void*);  // 140585690
extern "C" void bnet_SearchParams_dtor(void*);  // 141282420
extern "C" void BSFixedString_Release(void);  // 140eb1100

extern "C" void sub_14133bf30(Struct_14133bf30_p* p) {
    Struct_14133bf30_rbx* rbx = (Struct_14133bf30_rbx*)&p->unk10;
    BSTArray_dtor_85690(&rbx->unk6C8);
    bnet_SearchParams_dtor(&rbx->unk48);
    char* v3 = rbx->unk40;
    if (v3) {
        (*(void (**)(void*, bool))(*(char**)v3 + 0x20))(v3, v3 != (char*)&rbx->unk08);
        rbx->unk40 = 0;
    }
    ((void (*)(void*))BSFixedString_Release)(rbx);
}
