// name: bnet::Request::Request_1413d3800  // src: GUESS (confidence: medium) (constructor: sets the vtable 141aed450 and stores the arguments; class from the base of all request classes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d3800: constructs the object at rcx (vtable 141aed450), initialises its member blocks, returns this.

namespace {
// Struct_1413d3800_unk1A70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413d3800_unk1A70 {
    unsigned char _pad_0[0xB488];
    char* unkB488;  // B488
};
static_assert(sizeof(Struct_1413d3800_unk1A70) == 0xB490, "Struct_1413d3800_unk1A70 layout");
}

namespace {
// Struct_1413d3800_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3800_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char host[0xA8];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    short port;                        // B8  src: GUESS (low)
    unsigned char _pad_BA[0xA6];
    unsigned char unk160[0x8];          // 160  src: SHAPE (embedded object: address only)
    void* unk168;                       // 168
    unsigned char _pad_170[0x8];
    unsigned char requestBuffers[0x238];        // 178  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int method;                         // 3B0  src: GUESS (low)
    unsigned char _pad_3B4[0x4];
    void* path;                       // 3B8  src: GUESS (medium)
    void* pathEnd;                       // 3C0  src: GUESS (low)
    void* pathCapacity;                       // 3C8  src: GUESS (low)
    void* pathLength;                       // 3D0  src: GUESS (low)
    short pathInline;                       // 3D8  src: GUESS (low)
    unsigned char _pad_3DA[0xF9E];
    void* headersBegin;                      // 1378  src: GUESS (medium)
    void* headersEnd;                      // 1380  src: GUESS (medium)
    void* headersCapacity;                      // 1388  src: GUESS (low)
    void* headerCount;                      // 1390  src: GUESS (medium)
    unsigned char _pad_1398[0x20400];
    unsigned char hasInfiniteTimeout[0x10];       // 21798  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasTimeout[0x8];        // 217A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char retryDelay[0x10];       // 217B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasLogTexts[0x10];       // 217C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk217D0;                     // 217D0
    unsigned char unk217D8[0x20];       // 217D8  src: SHAPE (embedded object: address only)
    void* unk217F8;                     // 217F8
    unsigned char _pad_21800[0x1E0];
    void* unk219E0;  // 219E0
    unsigned char _pad_219E8[0x1E0];
    void* unk21BC8;  // 21BC8
    unsigned char _pad_21BD0[0x1E0];
    void* unk21DB0;  // 21DB0
    unsigned char _pad_21DB8[0x1E0];
    unsigned char skipsClientCert[0x8];        // 21F98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk21FA0;                     // 21FA0
};
static_assert(sizeof(Struct_1413d3800_a1) == 0x21FA8, "Struct_1413d3800_a1 layout");
}

namespace {
// Struct_1413d3800_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3800_r {
    unsigned char _pad_0[0x1A70];
    Struct_1413d3800_unk1A70* unk1A70;  // 1A70
};
static_assert(sizeof(Struct_1413d3800_r) == 0x1A78, "Struct_1413d3800_r layout");
}

namespace {
// Struct_1413d3800_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3800_v11 {
    void* heapBegin;                        // 00  src: GUESS (low)
    void* heapEnd;                        // 08  src: GUESS (low)
    void* heapCapacity;                        // 10  src: GUESS (low)
    void* length;                        // 18  src: GUESS (low)
    unsigned char inlineChars[0x80];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413d3800_v11) == 0xA8, "Struct_1413d3800_v11 layout");
}
extern "C" char DAT_141aed450[];
extern "C" void FixedString_Assign_OrWarn_d4f30(void* self, void* text);  // 1413d4f30
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_RequestBuffers_ctor(void* self);  // 1413d2cc0
extern "C" unsigned long long bnet_StringLength(void* a);  // 14128eb90
extern "C" void FixedStringW_Assign_Utf8_d6de0(void* self, void* a, unsigned long long n);  // 1413d6de0
extern "C" void bnet_RetryDelay_ctor(void* self);  // 14143c3f0

namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

extern "C" void* sub_1413d3800(Struct_1413d3800_a1* self, void* host /* src: GUESS (low) */, short port /* src: GUESS (low) */, void* path /* src: GUESS (medium) */, int method /* src: GUESS (low) */, char a6, char hasLogTexts /* src: GUESS (low) */, char a8) {
    EhGuard g;
    self->vtbl = DAT_141aed450;
    *(char*)&self->unk0C = 0;
    Struct_1413d3800_v11* unk10 = (Struct_1413d3800_v11*)&self->host;
    *(char*)&unk10->unkA0 = 1;
    unk10->heapBegin = 0;
    unk10->heapEnd = 0;
    unk10->heapCapacity = 0;
    unk10->length = 0;
    *(char*)&unk10->inlineChars = 0;
    unk10->heapEnd = unk10->heapBegin;
    FixedString_Assign_OrWarn_d4f30(unk10, host);
    self->port = port;
    *(char*)&self->unk160 = 0;
    self->unk168 = 0;
    Struct_1413d3800_r* r = (Struct_1413d3800_r*)bnet_GetGlobalContext();
    char* userAgentSource = r->unk1A70->unkB488 + 0x180;
    (*(void (**)(void*))(*(char**)userAgentSource + 0x10))(userAgentSource);
    bnet_RequestBuffers_ctor(&self->requestBuffers);
    self->method = method;
    self->path = 0;
    self->pathEnd = 0;
    self->pathCapacity = 0;
    self->pathLength = 0;
    self->pathInline = 0;
    self->pathEnd = self->path;
    unsigned long long n = bnet_StringLength(path);
    FixedStringW_Assign_Utf8_d6de0(&self->path, path, n + 1);
    self->headersBegin = 0;
    self->headersEnd = 0;
    self->headersCapacity = 0;
    self->headerCount = 0;
    *(char*)&self->hasInfiniteTimeout = a6;
    *(char*)&self->hasTimeout = 0;
    bnet_RetryDelay_ctor(&self->retryDelay);
    *(char*)&self->hasLogTexts = hasLogTexts;
    self->unk217D0 = 0;
    *(char*)&self->unk217D8 = 0;
    self->unk217F8 = 0;
    self->unk219E0 = 0;
    self->unk21BC8 = 0;
    self->unk21DB0 = 0;
    *(char*)&self->skipsClientCert = a8;
    self->unk21FA0 = 0;
    return self;
}
