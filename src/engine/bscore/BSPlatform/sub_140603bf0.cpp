// name: MakeContentIdWithVersion  // src: GUESS (confidence: medium) (builds a 0x40-byte pair: a ContentId from a content number and the copied version; fills the static content tables)
// sub_140603bf0: init a1 from a temp (sub_14125b4f0), copy into a1 via sub_14058ef50, finish with sub_140ce7b10, return a1.
#include <windows.h>
#include "skd_ints.h"

// Opaque_140603bf0_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140603bf0_other;

// Opaque_140603bf0_tempData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140603bf0_tempData;
struct Rec;
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* other /* src: GUESS (low) */);  // 140ce7b10
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* BSPlatform_ContentId_ContentId_Type2(void* self, void* n);  // 14125b4f0
namespace {
struct Tmp {
    char d[48];
    ~Tmp() { BSPlatform_ContentId_dtor(d); }
};
}
extern "C" int* sub_140603bf0(int* self /* src: GUESS (medium) */, int count /* src: GUESS (low) */, Opaque_140603bf0_other* other /* src: GUESS (low) */) {
    s64 n = count;  // src: GUESS (low) element count widened for the temp init call (never a pointer)
    BSPlatform_ContentId_ctor_5ac80(self);
    // sub-record at self + 0x28 bytes (index 0xA of int)
    Rec_ctor_e7ac0(self + 0xA, other);
    {
        Tmp buf;  // src: GUESS (medium) 48-byte scratch, destroyed on scope exit
        Opaque_140603bf0_tempData* tempData = (Opaque_140603bf0_tempData*)BSPlatform_ContentId_ContentId_Type2(buf.d, (void*)n);  // src: GUESS (medium)
        BSPlatform_ContentId_assign(self, tempData);
    }
    FreeBlockAndNull_Member08(other);
    return self;
}
