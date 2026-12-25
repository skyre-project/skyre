// name: NamedRecord0x38::operator=  // src: GUESS (confidence: low) (copies the BSFixedString at +0x10 and the 0x38 bytes at +0x18)
// sub_140449e30: copy 0x38-byte record at +0x18 (zero it if src null, EINVAL if dst null) after sub_140eb11e0 on +0x10 subobjects
#include <intrin.h>

namespace {
// Struct_140449e30_srcRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140449e30_srcRecord {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    double unk30;  // 30
};
static_assert(sizeof(Struct_140449e30_srcRecord) == 0x38, "Struct_140449e30_srcRecord layout");
}

namespace {
// Struct_140449e30_dstRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140449e30_dstRecord {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_140449e30_dstRecord) == 0x38, "Struct_140449e30_dstRecord layout");
}

extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" void sub_140449e30(char* dst /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */) {
    // BSFixedString::operator= on the +0x10 subobject
    BSFixedString_assign_b11e0(dst + 0x10, src + 0x10);
    Struct_140449e30_srcRecord* srcRecord = (Struct_140449e30_srcRecord*)(src + 0x18);  // src: GUESS (medium)
    Struct_140449e30_dstRecord* dstRecord = (Struct_140449e30_dstRecord*)(dst + 0x18);  // src: GUESS (medium)
    if (dstRecord) {
        if (srcRecord) {
            _mm_storeu_ps((float*)dstRecord, _mm_loadu_ps((float*)srcRecord));
            _mm_storeu_ps((float*)&dstRecord->unk10, _mm_loadu_ps(&srcRecord->unk10));
            _mm_storeu_ps((float*)&dstRecord->unk20, _mm_loadu_ps(&srcRecord->unk20));
            _mm_store_sd((double*)&dstRecord->unk30, _mm_load_sd(&srcRecord->unk30));
            return;
        }
        // null source record: zero the destination
        dstRecord->unk00 = 0;
        dstRecord->unk08 = 0;
        dstRecord->unk10 = 0;
        dstRecord->unk18 = 0;
        dstRecord->unk20 = 0;
        dstRecord->unk28 = 0;
        dstRecord->unk30 = 0;
    }
    // null destination: report EINVAL
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}
