// BGSPackageDataTargetSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataTargetSelector.h
#include "types/Struct_14044e470.h"
#include "types/Struct_1404a5840.h"
#include "types/TESFile.h"
#include "types/BGSPackageDataTargetSelector.h"
#include <intrin.h>
struct BGSPackageDataPointerTemplate;
extern "C" void PackageTarget_dtor();  // 1404a5a20
extern "C" void PACK_TARG_FILE_Endian(void* p);  // 1404a57e0
extern "C" void ByteSwapWordPair(void* p);  // 1404a5800
extern "C" void* PackageTarget_ctor_a5930(void* out, void* in);  // 1404a5930
extern "C" void* TESPackage_CopyPackageTarget(void* out, void* in);  // 1404a5840
namespace {
// (fix 2026-10-27 split-local: retail buf @rsp+0x20 size 0x10 as ONE object; sub_1401cdd10 fills 0xc / 0x10 bytes of it)
struct Buf16 {
    unsigned long long v7;
    unsigned long long v8;
};
}
static_assert(sizeof(Buf16) == 0x10, "");
extern "C" void* BGSPackageDataPointerTemplate_dtor_50620(BGSPackageDataPointerTemplate*);  // 140450620
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14044e470  name: BGSPackageDataTargetSelector::InternalLoad  // src: LE_MAP (?InternalLoad@BGSPackageDataTargetSelector@@EAEXPAVTESFile@@@Z, matched by vtable slot 0xd of BGSPackageDataTargetSelector)
void BGSPackageDataTargetSelector::InternalLoad(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(14044e470);
    unsigned subRecordType = apFile->GetCurrentSubRecordType();  // src: GUESS (medium) (callee is GetCurrentSubRecordType)
    Struct_1404a5840* src;  // src: GUESS (low)
    char scratch[40];  // src: GUESS (low)
    if (subRecordType == 0x41445450) {
        Buf16 buf;  // src: GUESS (medium)
        buf.v7 = 0;
        buf.v8 = 0;
        if (apFile->isBigEndian && apFile->actualChunkSize < 0xc)
            ByteSwapWordPair(&buf);
        apFile->ReadData(&buf, 0xc);
        if (apFile->isBigEndian)
            ByteSwapWordPair(&buf);
        apFile->NextChunk();
        src = (Struct_1404a5840*)PackageTarget_ctor_a5930(scratch, &buf);
    } else {
        if (subRecordType != 0x54445450)
            return;
        Buf16 buf;  // src: GUESS (medium)
        buf.v7 = 0;
        buf.v8 = 0;
        if (apFile->isBigEndian && apFile->actualChunkSize < 0x10)
            PACK_TARG_FILE_Endian(&buf);
        apFile->ReadData(&buf, 0x10);
        if (apFile->isBigEndian)
            PACK_TARG_FILE_Endian(&buf);
        apFile->NextChunk();
        src = (Struct_1404a5840*)TESPackage_CopyPackageTarget(scratch, &buf);
    }
    Struct_14044e470* dst = (Struct_14044e470*)this->target;  // src: GUESS (medium) (target is the destination pointer)
    __m128i chunk = _mm_loadu_si128((__m128i*)src);  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)dst, chunk);
    dst->unk10 = *(double*)&src->unk10;
    PackageTarget_dtor();
}

// sub_14044f850  name: BGSPackageDataTargetSelector::`scalar deleting destructor'  // src: LE_MAP (??_GBGSPackageDataTargetSelector@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSPackageDataTargetSelector)
// sub_14044f850: calls sub_140450620; if (a2 & 1) calls sub_1415a743c(a1, 0x18); returns a1.
BGSPackageDataTargetSelector* BGSPackageDataTargetSelector::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14044f850);
    BGSPackageDataPointerTemplate_dtor_50620(this);
    // bit 0 of flags selects the extra call with size 0x18
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
