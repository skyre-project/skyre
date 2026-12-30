// name: GASGlobalObject::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.646; declared bool GASGlobalObject::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// sub_140d27d00: type-compare dispatch; tail-jumps to sub_140d12990 on mismatch, else sets result tag at a4.
#include "types/GASValue.h"
#include "types/GASGlobalObject.h"

namespace {
// Struct_140d27d00_stringContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d27d00_stringContext {
    unsigned char _pad_0[0x248];
    long long gfxExtensionsName;  // 248  src: GUESS (low)
};
}

namespace {
// Struct_140d27d00_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d27d00_unk48 {
    unsigned char _pad_0[0x558];
    unsigned char gfxExtensions;  // 558  src: GUESS (low)
};
static_assert(sizeof(Struct_140d27d00_unk48) == 0x559, "Struct_140d27d00_unk48 layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASObject_GetMemberRaw(long long objectInterface, long long* strings, long long* name, void* value);  // 140d12990

extern "C" char sub_140d27d00(GASGlobalObject* self, void* stringContext, long long* nameKey /* src: GUESS (high) */, GASValue* out /* src: GUESS (medium) */) {
    if (*nameKey != ((Struct_140d27d00_stringContext*)(*(char**)stringContext))->gfxExtensionsName)
        return GASObject_GetMemberRaw((long long)self, (long long*)stringContext, nameKey, out);
    unsigned char unk558 = ((Struct_140d27d00_unk48*)self->unk48)->gfxExtensions;
    GASValue_DropRefs((unsigned char*)out);
    if (unk558) {
        out->T = 2;
        *(unsigned char*)&out->payload = (unk558 == 1);
        return 1;
    } else {
        out->T = 0;
        return 0;
    }
}
