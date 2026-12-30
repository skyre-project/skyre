// name: I_detailsPage::RefreshIfStale  // src: GUESS (confidence: low) (resolves a name string, compares two 64-bit fields as floats, then calls a refresh helper and clears)
// sub_1415c9a40: if !a4, resolve string via sub_14010d710/sub_1401189f0; compare 64-bit fields (as float) and call sub_1415c6540, clear +0x20b.
#include "types/Struct_1415c6540.h"
#include "global_names.h"  // global names

// Opaque_1415c9a40_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c9a40_ctx;
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" bool MarketplaceItem_HasID(const void* lhs /* src: GUESS (low) */, void* rhs /* src: GUESS (low) */);  // 1401189f0: CompareNameAndReleaseString
extern "C" void I_detailsPage_StartDownload(void* self);  // 1415c6540
extern "C" char DAT_141b58020[];

extern "C" void sub_1415c9a40(Struct_1415c6540* self /* src: GUESS (medium) */, Opaque_1415c9a40_ctx* ctx /* src: GUESS (low) */, char**** resolver /* src: GUESS (low) */, int force /* src: GUESS (low) */) {
    if (!force) {
        struct {
            const char* a;
            int b;
        } nameBuf = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb) // src: GUESS (medium)
        const char*& nameRef = nameBuf.a;  // src: GUESS (medium)
        int& nameLen = nameBuf.b;  // src: GUESS (medium)
        const char* srcStr = str_Empty_19;  // src: GUESS (medium)
        if (***resolver)
            srcStr = ***resolver;
        BSString_Set_0d710(&nameBuf, srcStr, 0);
        if (MarketplaceItem_HasID(self->marketplaceItem, &nameRef)) {
            long long scaled = *(long long*)((char*)self->marketplaceItem + 0xb0) * 2;  // src: GUESS (low)
            float scaledF = scaled;  // src: GUESS (low)
            if (scaled < 0)
                scaledF = scaledF + 1.8446744e19f;
            long long otherVal = *(long long*)((char*)self->unk180 + 0x90);  // src: GUESS (low)
            float otherF = otherVal;  // src: GUESS (low)
            if (otherVal < 0)
                otherF = otherF + 1.8446744e19f;
            if (scaledF < otherF) {
                I_detailsPage_StartDownload(self);
                self->unk20B = 0;
            }
        }
    }
}
