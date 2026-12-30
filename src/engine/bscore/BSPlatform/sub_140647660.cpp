// name: BSPlatform::SubmitRecordPair  // src: GUESS (confidence: low) (copies two records from this+0x98 and this+0xD0, then forwards them to sub_140647570)
// sub_140647660: build two Rec temps from this+0x98/+0xD0 and forward to sub_140647570.
#include "global_names.h"  // global names

namespace {
// Struct_140647660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140647660_self {
    unsigned char _pad_0[0x98];
    unsigned char version[0x38];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140647660_self) == 0xD8, "Struct_140647660_self layout");
}
struct Rec;
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" long long BuildManifestPath(void* a, void* b, void* c, long long d);  // 140647570
extern "C" void* DAT_1420b4ce8;

extern "C" long long sub_140647660(Struct_140647660_self* self /* src: GUESS (high) */, long long extraArg /* src: GUESS (low) */) {
    try {
        int copyA[6];  // src: GUESS (low) copy of the record at +0x98
        char copyB[56];  // src: GUESS (low) copy of the record at +0xD0
        Rec_ctor_e7ac0(copyA, &self->version);
        BSPlatform_ContentId_ContentId_Copy(copyB, &self->contentId);
        return BuildManifestPath(copyB, copyA, g_pszCreations, extraArg);
    } catch (...) {
        throw;
    }
}
