// name: BSPlatform::EntitlementMapping_FromBNet  // src: GUESS (confidence: medium) (copies an entitlement mapping of the library into the game's record)
// Constructs an object at a1 from the source record a2 (fields at +0x5A0, +0x658, +0x758) and returns a1.

namespace {
// Struct_1413137d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413137d0_p {
    unsigned long long unk00;           // 00
    unsigned long long chars;           // 08  src: GUESS (low)
    unsigned int length;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned int entitlementStatus;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413137d0_p) == 0x30, "Struct_1413137d0_p layout");
}

namespace {
// Struct_1413137d0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413137d0_s {
    unsigned int status;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x59C];
    unsigned long long unk5A0;  // 5A0
    unsigned char _pad_5A8[0xB0];
    unsigned char unk658[0x100];        // 658  src: SHAPE (embedded object: address only)
    unsigned long long unk758;          // 758
};
static_assert(sizeof(Struct_1413137d0_s) == 0x760, "Struct_1413137d0_s layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSPlatform_ToEntitlementStatus(unsigned v);  // 1412b4b00
extern "C" void sub_141326780(void* dst, void* src);

extern "C" void* sub_1413137d0(void* self, Struct_1413137d0_s* s) {
    Struct_1413137d0_p* p = (Struct_1413137d0_p*)self;
    try {
        p->unk00 = s->unk5A0;
        p->chars = 0;
        p->length = 0;
        BSString_Set_0d710((BSStr*)&p->chars, (const char*)&s->unk658, 0);
        p->unk18 = s->unk758;
        p->entitlementStatus = BSPlatform_ToEntitlementStatus(s->status);
        sub_141326780(&p->unk28, s);
    } catch (...) {
        throw;
    }
    return self;
}
