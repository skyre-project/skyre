// name: bnet::CallbackParams<bnet::UniquePtr<>,bnet::Legal::AcceptDocumentsStatus>::CallbackParams  // src: GUESS (confidence: high) (sets up the empty answer and six document states inside the AcceptDocumentsStatus callbacks, class from RTTI)
// sub_1412ab870: init object header/tail fields, call sub-object init at +0x20, return this

namespace {
// Struct_1412ab870_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ab870_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char documentStatus[0x1950];        // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk1970;                  // 1970
    unsigned char _pad_1978[0x8];
    long long unk1980;                  // 1980
    unsigned char unk1988;              // 1988
    unsigned char _pad_1989[0x207];
    long long unk1B90;                  // 1B90
    unsigned char unk1B98;              // 1B98
    unsigned char _pad_1B99[0x1FF];
    long long unk1D98;  // 1D98
};
static_assert(sizeof(Struct_1412ab870_p) == 0x1DA0, "Struct_1412ab870_p layout");
}
extern "C" void bnet_DocumentStatus_ctor_abc90(void* a1, void* a2, void* a3, void* a4);  // 1412abc90

extern "C" void* sub_1412ab870(void* self, void* documentId /* src: GUESS (medium) */, void* versionText /* src: GUESS (medium) */, void* languageText /* src: GUESS (medium) */) {
    Struct_1412ab870_p* p = (Struct_1412ab870_p*)self;
    p->unk00 = -1;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    bnet_DocumentStatus_ctor_abc90(&p->documentStatus, documentId, versionText, languageText);
    p->unk1970 = -1;
    p->unk1980 = 0;
    p->unk1988 = 0;
    p->unk1B90 = 0;
    p->unk1B98 = 0;
    p->unk1D98 = 0;
    return self;
}
