// name: BSPlatform::BSTitleStorage::ParseMessageLines  // src: GUESS (confidence: low) (Scans 0x38-byte entries (gated by IsSameKind) and emits BSTFormattedValue::Init for each new running-max 0x108-byte record)
// Scans 0x38-byte entries (gated by sub_1412b4de0) and emits sub_140ce7e10 for each new running-max 0x108-byte record.

namespace {
// Struct_14127d2a0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14127d2a0_e {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;                        // 18
    char* unk20;                        // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_14127d2a0_e) == 0x38, "Struct_14127d2a0_e layout");
}

namespace {
// Struct_14127d2a0_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14127d2a0_rec {
    unsigned char _pad_0[0x68];
    long long unk68;  // 68
    unsigned char _pad_70[0x98];
};
static_assert(sizeof(Struct_14127d2a0_rec) == 0x108, "Struct_14127d2a0_rec layout");
}

namespace {
// Struct_14127d2a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127d2a0_a1 {
    char* unk00;                        // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14127d2a0_a1) == 0x10, "Struct_14127d2a0_a1 layout");
}
extern "C" bool BSPlatform_IsForCurrentPlatform(void* p);  // 1412b4de0
extern "C" void SetContentVersion(void* a, long long q, void* p);  // 140ce7e10

extern "C" void sub_14127d2a0(Struct_14127d2a0_a1* self /* src: GUESS (medium) */, void* versionOut /* src: GUESS (medium) */) {
    Struct_14127d2a0_e* e = (Struct_14127d2a0_e*)self->unk00;
    char* end = (char*)e + 0x38 * self->unk08;
    long long mx = 0;
    if ((char*)e != end) {
        do {
            if (BSPlatform_IsForCurrentPlatform(e->unk30)) {
                char* begin = *(char**)e;
                long long n = (e->unk08 - begin) / 0x108;
                if (n == 0) {
                    begin = e->unk18;
                    n = (e->unk20 - begin) / 0x108;
                }
                char* stop = begin + 0x108 * n;
                if (begin != stop) {
                    Struct_14127d2a0_rec* rec = (Struct_14127d2a0_rec*)(begin + 0x50);
                    do {
                        long long v = rec->unk68;
                        if (mx < v) {
                            mx = v;
                            char* ptr = (char*)rec;
                            if (*(long long*)((char*)rec - 0x10) != *(long long*)((char*)rec - 0x20))
                                ptr = *(char**)((char*)rec - 0x20);
                            SetContentVersion(versionOut, v / 10000000, ptr);
                        }
                        ++rec;
                    } while ((char*)rec - 0x50 != stop);
                }
            }
            ++e;
        } while ((char*)e != end);
    }
}
