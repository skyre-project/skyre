// name: BGSStoryEventManager_CopyRecordOrZero  // src: GUESS (confidence: low) (copies an 8-byte header then a 0x30-byte body, zeroes body if source null, errno EINVAL on bad dest)
// sub_140532970: copy a 0x30-byte record header/body into a1 (or zero it), returns a1, sets errno=EINVAL on bad dest
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>

namespace {
// Struct_140532970_srcBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140532970_srcBody {
    unsigned char _pad_0[0x10];
    float secondRow;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    float thirdRow;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140532970_srcBody) == 0x24, "Struct_140532970_srcBody layout");
}

namespace {
// Struct_140532970_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140532970_src {
    unsigned char _pad_0[0x8];
    unsigned char rows[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140532970_src) == 0x10, "Struct_140532970_src layout");
}

namespace {
// Struct_140532970_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140532970_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned char rows[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140532970_dst) == 0x10, "Struct_140532970_dst layout");
}

namespace {
// Struct_140532970_dstBody: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140532970_dstBody {
    unsigned long long firstRow;           // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned long long secondRow;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long thirdRow;           // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140532970_dstBody) == 0x30, "Struct_140532970_dstBody layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" __int64 sub_140532970(Struct_140532970_dst* dst /* src: GUESS (medium) */, Struct_140532970_src* src /* src: GUESS (medium) */) {
    dst->unk00 = ((unsigned int*)src)[0];
    unsigned int hdr1 = ((unsigned int*)src)[1];  // src: GUESS (low)
    Struct_140532970_srcBody* srcBody = (Struct_140532970_srcBody*)src->rows;  // src: GUESS (medium)
    dst->unk04 = hdr1;
    Struct_140532970_dstBody* dstBody = (Struct_140532970_dstBody*)&dst->rows;  // src: GUESS (medium)
    if (dstBody) {
        if (srcBody) {
            _mm_storeu_ps((float*)dstBody, _mm_loadu_ps((const float*)srcBody));
            _mm_storeu_ps((float*)&dstBody->secondRow, _mm_loadu_ps(&srcBody->secondRow));
            _mm_storeu_ps((float*)&dstBody->thirdRow, _mm_loadu_ps(&srcBody->thirdRow));
            return (__int64)dst;  // src: GUESS (low)
        }
        // null source: zero the 0x30-byte body
        dstBody->firstRow = 0;
        dstBody->unk08 = 0;
        dstBody->secondRow = 0;
        dstBody->unk18 = 0;
        dstBody->thirdRow = 0;
        dstBody->unk28 = 0;
    }
    // bad destination: set errno = EINVAL and invoke the invalid-parameter handler
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return (__int64)dst;  // src: GUESS (low)
}
