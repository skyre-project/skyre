// name: BSPlatform::ContentVersion::SetFromRecord  // src: GUESS (confidence: medium) (copies string/timestamp/flag fields from a2 record into a1 object (calls 1412985c0, 1412b4880, 14010d710))
// sub_1412978e0: copies string/timestamp/flag fields from a2 record into a1 object (calls 1412985c0, 1412b4880, 14010d710)

namespace {
// Struct_1412978e0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412978e0_rec {
    char* firstTextBegin;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    char* firstTextLimit;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char firstTextBuffer[0x28];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* secondTextBegin;                        // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    char* secondTextLimit;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x8];
    unsigned char secondTextBuffer[0x100];         // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* thirdTextBegin;                       // 168  src: GUESS (low)
    unsigned char _pad_170[0x8];
    char* thirdTextLimit;  // 178  src: GUESS (low)
    unsigned char _pad_180[0x8];
    unsigned char thirdTextBuffer[0x20];         // 188  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk1A8;               // 1A8
    unsigned char _pad_1A9[0x7];
    unsigned long long firstTimestamp;          // 1B0  src: GUESS (low)
    unsigned long long secondTimestamp;          // 1B8  src: GUESS (low)
    unsigned int unk1C0;                // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_1412978e0_rec) == 0x1C8, "Struct_1412978e0_rec layout");
}

namespace {
// Struct_1412978e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412978e0_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48;                // 48
    unsigned char _pad_49[0x7];
    unsigned char secondTimeText[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstTimeText[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    long long firstTimeSeconds;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x18];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412978e0_self) == 0xA0, "Struct_1412978e0_self layout");
}
struct BSStr;
extern "C" void ContentRecord_Clear(void* self);  // 1412985c0
extern "C" void FormatTime_b4880(void* out, void* dst);  // 1412b4880
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" long long sub_1412978e0(void* version /* src: GUESS (medium) */, Struct_1412978e0_rec* rec) {
    Struct_1412978e0_self* self = (Struct_1412978e0_self*)version;
    char* unk48;
    char* unk00;
    char* unk168;
    unsigned long long unk1B0;
    long long result;

    ContentRecord_Clear(version);
    unk48 = rec->secondTextBegin;
    if (rec->secondTextLimit == unk48)
        unk48 = (char*)&rec->secondTextBuffer;
    BSString_Set_0d710((BSStr*)&self->unk28, unk48, 0);
    unk1B0 = rec->firstTimestamp;
    FormatTime_b4880(&unk1B0, &self->firstTimeText);
    unk1B0 = rec->secondTimestamp;
    FormatTime_b4880(&unk1B0, &self->secondTimeText);
    self->unk70 = rec->unk1C0;
    self->firstTimeSeconds = (long long)rec->firstTimestamp / 0x989680LL;
    unk00 = rec->firstTextBegin;
    if (rec->firstTextLimit == unk00)
        unk00 = (char*)&rec->firstTextBuffer;
    BSString_Set_0d710((BSStr*)&self->unk98, unk00, 0);
    unk168 = rec->thirdTextBegin;
    if (rec->thirdTextLimit == unk168)
        unk168 = (char*)&rec->thirdTextBuffer;
    BSString_Set_0d710((BSStr*)&self->unk38, unk168, 0);
    result = rec->unk1A8;
    self->unk48 = result;
    return result;
}
