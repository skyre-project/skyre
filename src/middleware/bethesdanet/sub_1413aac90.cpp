// name: bnet::User::OnCheckDone_Callback  // src: GUESS (confidence: medium) (copies header fields of a2 into a local record, runs bnet::DownloadParams::DownloadParams_Move on a2+0x18, then forwards to bnet::User::OnCheckDone)
// sub_1413aac90: copies header fields of a2 into a local record, runs sub_1412eea70 on a2+0x18, then forwards to sub_1413ab5b0.

namespace {
// Struct_1413aac90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aac90_a1 {
    unsigned char _pad_0[0x8];
    char* queue;                        // 08  src: GUESS (low)
    unsigned int index;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1413aac90_a1) == 0x18, "Struct_1413aac90_a1 layout");
}

namespace {
// Struct_1413aac90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aac90_a2 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    unsigned char params[0x428];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk440;                   // 440
};
static_assert(sizeof(Struct_1413aac90_a2) == 0x448, "Struct_1413aac90_a2 layout");
}
extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" long long sub_1413ab5b0(char* self, void* rec, unsigned n);

namespace {
struct Rec {
    long long a;
    char b;
    long long c;
    char buf[0x428];
    long long v11;
};
}

extern "C" long long sub_1413aac90(Struct_1413aac90_a1* recordQueue /* src: GUESS (medium) */, Struct_1413aac90_a2* source /* src: GUESS (medium) */) {
    Rec r;
    r.a = source->unk00;
    r.b = ((char*)source)[8];
    r.c = source->unk10;
    bnet_DownloadParams_DownloadParams_Move(r.buf, (char*)&source->params);
    r.v11 = source->unk440;
    unsigned n = recordQueue->index;
    char* self = recordQueue->queue;
    return sub_1413ab5b0(self, &r, n);
}
