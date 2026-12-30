// name: BSResource::`anonymous namespace'::LooseFileStreamBase::GetFileInfo  // src: LE_MAP (?GetFileInfo@LooseFileStreamBase@?A0xc2bf04fe@BSResource@@QAE?AW4ErrorCode@3@AAUInfo@3@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ed6540 -- resolve an archive-prefix object to a resource ID. If the cached ID (+0x20) equals the
// "unset" sentinel ID, build "<+8><+0x10><+0x18>" (three optional NUL-terminated parts, 260 chars max) and
// parse it into the cached ID; otherwise just re-classify the cached ID. sub_140ec08f0's code maps
// (0 -> 0, 1 -> 3, 2 -> 1, 4 -> 2, else 3). On success the 3 result qwords are copied to *out.
#include <string.h>

namespace {
// Struct_140ed6540_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed6540_out {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140ed6540_out) == 0x18, "Struct_140ed6540_out layout");
}

namespace {
// Struct_140ed6540_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed6540_self {
    unsigned char _pad_0[0x8];
    void* pathPrefix;                        // 08  src: GUESS (medium)
    void* pathMiddle;                        // 10  src: GUESS (medium)
    void* pathSuffix;                        // 18  src: GUESS (medium)
    unsigned int file;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ed6540_self) == 0x28, "Struct_140ed6540_self layout");
}
extern "C" char* BSSystemFile_ctor_c0190(void*);  // 140ec0190
extern "C" bool sub_140ec0230(void*, void*);
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void*, const void*, void*, void*, bool, void*);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void*);  // 140ebfdc0
extern "C" int BSSystemFile_DoGetInfo(void*, void*);  // 140ec08f0

namespace {
struct ResId {
    unsigned v[4];
    ResId() {}
    ~ResId() { BSSystemFile_dtor(v); }
};
struct Res {
    unsigned long long x;
    long long a, b, c;
};
}

extern "C" unsigned sub_140ed6540(Struct_140ed6540_self* self, Struct_140ed6540_out* out /* src: GUESS (medium) */) {
    unsigned status;  // src: GUESS (medium)
    Res parsed;  // src: GUESS (medium)
    bool cacheUnset;  // src: GUESS (high)
    {
        ResId probe;  // src: GUESS (low)
        char* probeOut = BSSystemFile_ctor_c0190(probe.v);  // src: GUESS (low)
        cacheUnset = sub_140ec0230(&self->file, probeOut);
    }
    if (cacheUnset) {
        const char* prefix3 = (const char*)self->pathSuffix;  // src: GUESS (medium)
        const char* prefix2 = (const char*)self->pathMiddle;  // src: GUESS (medium)
        const char* prefix1 = (const char*)self->pathPrefix;  // src: GUESS (medium)
        char path[272];  // src: GUESS (medium)
        path[0] = 0;
        if (prefix1) strcat_s(path, 0x103, prefix1);
        if (prefix2) strcat_s(path, 0x103, prefix2);
        if (prefix3) strcat_s(path, 0x103, prefix3);
        status = 0;
        ResId newId;  // src: GUESS (medium)
        unsigned* idPtr = BSSystemFile_ctor_bfd70(newId.v, path, 0, 0, false, 0);  // src: GUESS (medium)
        int classified = BSSystemFile_DoGetInfo(idPtr, &parsed);  // src: GUESS (medium)
        *idPtr &= 0xA0000000u;
        *idPtr |= (unsigned)classified;
        if (classified) {
            int rMinus1 = classified - 1;  // src: GUESS (low)
            if (rMinus1) {
                int rMinus2 = rMinus1 - 1;  // src: GUESS (low)
                if (!rMinus2) {
                    status = 1;
                } else if (rMinus2 == 2) {
                    status = 2;
                } else {
                    status = 3;
                }
            } else {
                status = 3;
            }
        }
    } else {
        int classified = BSSystemFile_DoGetInfo(&self->file, &parsed);  // src: GUESS (medium)
        self->file &= 0xA0000000u;
        self->file |= (unsigned)classified;
        if (classified) {
            int rMinus1 = classified - 1;  // src: GUESS (low)
            if (!rMinus1) {
                status = 3;
            } else {
                int rMinus2 = rMinus1 - 1;  // src: GUESS (low)
                if (rMinus2) {
                    if (rMinus2 != 2)
                        status = 3;
                    else
                        status = 2;  // src: GUESS (low)
                } else {
                    status = 1;
                }
            }
        } else {
            status = 0;
        }
    }
    if (!status) {
        out->unk00 = parsed.a;
        out->unk08 = parsed.b;
        out->unk10 = parsed.c;
    }
    return status;  // src: GUESS (low)
}
